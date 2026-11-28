/*
 * XREFs of NtfsAssignSecurity @ 0x1C0143B6C
 * Callers:
 *     NtfsCreateNewFile @ 0x1C010C600 (NtfsCreateNewFile.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsWriteLog @ 0x1C00EA410 (NtfsWriteLog.c)
 *     NtfsEffectiveMode @ 0x1C00F8EA0 (NtfsEffectiveMode.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C014A684 (NtfsLoadSecurityDescriptor.c)
 *     NtfsSetFcbSecurityFromDescriptor @ 0x1C017A0B0 (NtfsSetFcbSecurityFromDescriptor.c)
 *     NtfsStoreSecurityDescriptor @ 0x1C0218850 (NtfsStoreSecurityDescriptor.c)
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
  __int64 v22; // r8
  __int64 v23; // rdx
  LARGE_INTEGER *v24; // rbx
  PSECURITY_DESCRIPTOR NewDescriptor; // [rsp+B8h] [rbp+20h] BYREF

  if ( !*(_QWORD *)(a4 + 208) )
  {
    v12 = *(_QWORD *)(a3 + 184);
    IsDirectoryObject = *(_BYTE *)(v12 + 16) & 1;
    v14 = *(struct _SECURITY_SUBJECT_CONTEXT **)(*(_QWORD *)(v12 + 8) + 8LL);
    v15 = *(_QWORD *)(a2 + 208);
    if ( !v15 )
    {
      NtfsLoadSecurityDescriptor(a1, a2);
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
        NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v18, 2032444LL);
      NtfsRaiseStatusInternal(a1, v19, 0, 0, 2032444LL);
    }
    v20 = RtlLengthSecurityDescriptor(NewDescriptor);
    if ( !v20 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 2032461LL);
      NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 2032461LL);
    }
    NtfsSetFcbSecurityFromDescriptor(a1, a4, (_DWORD)NewDescriptor, v20, 1);
    SeDeassignSecurity(&NewDescriptor);
    v21 = a8;
    LOBYTE(v22) = *a8;
    if ( !*a8 )
    {
      v23 = *(_QWORD *)(a4 + 96);
      LOBYTE(v22) = 0;
      if ( v20 > 128 << *(_DWORD *)(v23 + 488) )
      {
        v24 = a5;
        v24[1] = NtfsWriteLog(
                   a1,
                   *(_QWORD *)(v23 + 48),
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
                   *(_DWORD *)(v23 + 360));
        *v21 = 1;
        LOBYTE(v22) = 1;
      }
    }
    NtfsStoreSecurityDescriptor(a1, a4, v22);
  }
}
