/*
 * XREFs of NtfsAssignSecurity @ 0x1C011A510
 * Callers:
 *     NtfsCreateNewFile @ 0x1C011A610 (NtfsCreateNewFile.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsEffectiveMode @ 0x1C00CBEC0 (NtfsEffectiveMode.c)
 *     NtfsWriteLog @ 0x1C00D4FE0 (NtfsWriteLog.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C012DE30 (NtfsLoadSecurityDescriptor.c)
 *     NtfsSetFcbSecurityFromDescriptor @ 0x1C01739D8 (NtfsSetFcbSecurityFromDescriptor.c)
 *     NtfsStoreSecurityDescriptor @ 0x1C020BC44 (NtfsStoreSecurityDescriptor.c)
 */

void __fastcall NtfsAssignSecurity(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        LARGE_INTEGER *a5,
        void *a6,
        __int64 a7,
        _BYTE *a8)
{
  __int64 v12; // rax
  BOOLEAN IsDirectoryObject; // r15
  struct _SECURITY_SUBJECT_CONTEXT *v14; // r12
  __int64 v15; // r8
  ULONG AutoInheritFlags; // r14d
  GENERIC_MAPPING *GenericMapping; // rax
  NTSTATUS v18; // eax
  int v19; // ebx
  ULONG v20; // ebx
  _BYTE *v21; // r14
  __int64 v22; // rdx
  LARGE_INTEGER *v23; // rbx
  PSECURITY_DESCRIPTOR NewDescriptor; // [rsp+B8h] [rbp+20h] BYREF

  if ( !*(_QWORD *)(a4 + 208) )
  {
    v12 = *(_QWORD *)(a3 + 184);
    IsDirectoryObject = *(_BYTE *)(v12 + 16) & 1;
    v14 = *(struct _SECURITY_SUBJECT_CONTEXT **)(*(_QWORD *)(v12 + 8) + 8LL);
    v15 = *(_QWORD *)(a2 + 208);
    if ( !v15 )
    {
      NtfsLoadSecurityDescriptor(a1);
      v15 = *(_QWORD *)(a2 + 208);
    }
    AutoInheritFlags = SeComputeAutoInheritByObjectType(
                         IoFileObjectType,
                         v14[2].ClientToken,
                         (PSECURITY_DESCRIPTOR)(v15 + 28));
    if ( !NtfsEffectiveMode(a3) )
      AutoInheritFlags |= 0x18u;
    GenericMapping = IoGetFileObjectGenericMapping();
    v18 = SeAssignSecurityEx(
            (PSECURITY_DESCRIPTOR)(*(_QWORD *)(a2 + 208) + 28LL),
            v14[2].ClientToken,
            &NewDescriptor,
            0LL,
            IsDirectoryObject,
            AutoInheritFlags,
            v14 + 1,
            GenericMapping,
            PagedPool);
    v19 = v18;
    if ( v18 < 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v18, 2032458LL);
      NtfsRaiseStatusInternal(a1, v19, 0, 0, 2032458LL);
    }
    v20 = RtlLengthSecurityDescriptor(NewDescriptor);
    if ( !v20 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 2032475LL);
      NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 2032475LL);
    }
    NtfsSetFcbSecurityFromDescriptor(a1, a4, (_DWORD)NewDescriptor, v20, 1);
    SeDeassignSecurity(&NewDescriptor);
    v21 = a8;
    if ( !*a8 )
    {
      v22 = *(_QWORD *)(a4 + 96);
      if ( v20 > 128 << *(_DWORD *)(v22 + 480) )
      {
        v23 = a5;
        v23[1] = NtfsWriteLog(
                   a1,
                   *(_QWORD *)(v22 + 48),
                   a6,
                   2,
                   (__int64 *)a5,
                   a5[3].LowPart,
                   0,
                   0LL,
                   0,
                   a7,
                   0,
                   0,
                   *(_DWORD *)(v22 + 352));
        *v21 = 1;
      }
    }
    NtfsStoreSecurityDescriptor(a1);
  }
}
