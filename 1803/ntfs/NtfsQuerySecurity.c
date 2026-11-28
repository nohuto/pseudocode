/*
 * XREFs of NtfsQuerySecurity @ 0x1C00D0E6C
 * Callers:
 *     NtfsCommonQuerySecurityInfo @ 0x1C00D0B54 (NtfsCommonQuerySecurityInfo.c)
 * Callees:
 *     NtfsDereferenceSharedSecurity @ 0x1C0023704 (NtfsDereferenceSharedSecurity.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C011BD4C (NtfsLoadSecurityDescriptor.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1C011BDA4 (NtfsCacheSharedSecurityBySecurityId.c)
 */

__int64 __fastcall NtfsQuerySecurity(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        DWORD *a4,
        PSECURITY_DESCRIPTOR SecurityDescriptor,
        PULONG Length)
{
  __int64 v9; // rsi
  __int64 v10; // r8
  __int64 v11; // rax
  __int64 v12; // rax
  unsigned __int32 v13; // edi
  __int64 v15; // r8
  PSECURITY_DESCRIPTOR ObjectsSecurityDescriptor; // [rsp+28h] [rbp-20h] BYREF
  __int64 v17; // [rsp+58h] [rbp+10h] BYREF
  __int64 v18; // [rsp+60h] [rbp+18h]

  v18 = a3;
  ObjectsSecurityDescriptor = 0LL;
  v9 = 0LL;
  v17 = 0LL;
  v10 = *(_QWORD *)(a2 + 80);
  v11 = 0LL;
  if ( v10 )
  {
    if ( *(_DWORD *)(v10 + 36) )
    {
      v15 = *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(v10 + 8) + 104LL) + 72LL);
      v11 = 0LL;
      if ( (_DWORD)v15 )
      {
        v9 = NtfsCacheSharedSecurityBySecurityId(a1, *(_QWORD *)(a3 + 88), v15);
        v17 = v9;
        v11 = v9 + 28;
        ObjectsSecurityDescriptor = (PSECURITY_DESCRIPTOR)(v9 + 28);
      }
    }
  }
  if ( !v11 )
  {
    v12 = *(_QWORD *)(a3 + 192);
    if ( !v12 )
    {
      NtfsLoadSecurityDescriptor(a1, a3);
      v12 = *(_QWORD *)(a3 + 192);
    }
    ObjectsSecurityDescriptor = (PSECURITY_DESCRIPTOR)(v12 + 28);
  }
  v13 = SeQuerySecurityDescriptorInfo(a4, SecurityDescriptor, Length, &ObjectsSecurityDescriptor);
  if ( v9 )
    NtfsDereferenceSharedSecurity(*(_QWORD *)(a3 + 88), (__int64)&v17);
  return v13;
}
