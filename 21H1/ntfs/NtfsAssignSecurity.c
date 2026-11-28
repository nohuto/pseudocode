/*
 * XREFs of NtfsAssignSecurity @ 0x1C0119298
 * Callers:
 *     NtfsCreateNewFile @ 0x1C0119DC0 (NtfsCreateNewFile.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001C4B4 (NtfsRaiseStatusInternal.c)
 *     NtfsWriteLog @ 0x1C0105C80 (NtfsWriteLog.c)
 *     NtfsEffectiveMode @ 0x1C011E1D0 (NtfsEffectiveMode.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C015C228 (NtfsLoadSecurityDescriptor.c)
 *     NtfsSetFcbSecurityFromDescriptor @ 0x1C015CC68 (NtfsSetFcbSecurityFromDescriptor.c)
 *     NtfsStoreSecurityDescriptor @ 0x1C02423B0 (NtfsStoreSecurityDescriptor.c)
 */

_UNKNOWN **__fastcall NtfsAssignSecurity(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        LARGE_INTEGER *a5,
        void *a6,
        __int64 a7,
        _BYTE *a8)
{
  _UNKNOWN **result; // rax
  __int64 v13; // rax
  BOOLEAN IsDirectoryObject; // r15
  struct _SECURITY_SUBJECT_CONTEXT *v15; // r12
  __int64 v16; // r8
  ULONG AutoInheritFlags; // r14d
  GENERIC_MAPPING *GenericMapping; // rax
  NTSTATUS v19; // eax
  int v20; // ebx
  ULONG v21; // ebx
  _BYTE *v22; // r14
  __int64 v23; // rdx
  LARGE_INTEGER *v24; // rbx
  _UNKNOWN *retaddr; // [rsp+98h] [rbp+0h] BYREF
  PSECURITY_DESCRIPTOR NewDescriptor; // [rsp+B8h] [rbp+20h] BYREF

  result = &retaddr;
  NewDescriptor = 0LL;
  if ( !*(_QWORD *)(a4 + 208) )
  {
    v13 = *(_QWORD *)(a3 + 184);
    IsDirectoryObject = *(_BYTE *)(v13 + 16) & 1;
    v15 = *(struct _SECURITY_SUBJECT_CONTEXT **)(*(_QWORD *)(v13 + 8) + 8LL);
    v16 = *(_QWORD *)(a2 + 208);
    if ( !v16 )
    {
      NtfsLoadSecurityDescriptor(a1, a2);
      v16 = *(_QWORD *)(a2 + 208);
    }
    AutoInheritFlags = SeComputeAutoInheritByObjectType(
                         IoFileObjectType,
                         v15[2].ClientToken,
                         (PSECURITY_DESCRIPTOR)(v16 + 28));
    if ( !(unsigned __int8)NtfsEffectiveMode(a3) )
      AutoInheritFlags |= 0x18u;
    GenericMapping = IoGetFileObjectGenericMapping();
    v19 = SeAssignSecurityEx(
            (PSECURITY_DESCRIPTOR)(*(_QWORD *)(a2 + 208) + 28LL),
            v15[2].ClientToken,
            &NewDescriptor,
            0LL,
            IsDirectoryObject,
            AutoInheritFlags,
            v15 + 1,
            GenericMapping,
            PoolType);
    v20 = v19;
    if ( v19 < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)v19 < 0xFFFFFFED
        && v19 != -1073741802
        && (unsigned int)(v19 + 2147483643) > 1
        && v19 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v19, 2032434LL);
      }
      NtfsRaiseStatusInternal(a1, v20, 0, 0, 2032434LL);
    }
    v21 = RtlLengthSecurityDescriptor(NewDescriptor);
    if ( !v21 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 2032451LL);
      NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 2032451LL);
    }
    NtfsSetFcbSecurityFromDescriptor(a1, a4, (_DWORD)NewDescriptor, v21, 1);
    SeDeassignSecurity(&NewDescriptor);
    v22 = a8;
    if ( !*a8 )
    {
      v23 = *(_QWORD *)(a4 + 96);
      if ( v21 > 128 << *(_DWORD *)(v23 + 488) )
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
        *v22 = 1;
      }
    }
    return (_UNKNOWN **)NtfsStoreSecurityDescriptor(a1, a4);
  }
  return result;
}
