/*
 * XREFs of NtfsCaseSensitiveInfoAccessCheck @ 0x1C00A3398
 * Callers:
 *     NtfsSetCaseSensitiveInfo @ 0x1C01B8D4C (NtfsSetCaseSensitiveInfo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsEffectiveMode @ 0x1C00DFD00 (NtfsEffectiveMode.c)
 *     TxfAccessCheck @ 0x1C00F47E0 (TxfAccessCheck.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C011BD4C (NtfsLoadSecurityDescriptor.c)
 */

__int64 __fastcall NtfsCaseSensitiveInfoAccessCheck(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // esi
  char v6; // bl
  PGENERIC_MAPPING FileObjectGenericMapping; // rax
  _BYTE v9[12]; // [rsp+84h] [rbp-14h] BYREF
  int v10; // [rsp+B8h] [rbp+20h] BYREF

  v3 = a3;
  v10 = -1073741790;
  if ( !*(_QWORD *)(a3 + 192) )
    NtfsLoadSecurityDescriptor(a1, a3);
  SeLockSubjectContext(*(PSECURITY_SUBJECT_CONTEXT *)(a1 + 168));
  v6 = NtfsEffectiveMode(a2);
  FileObjectGenericMapping = IoGetFileObjectGenericMapping();
  if ( (unsigned __int8)TxfAccessCheck(
                          a1,
                          0,
                          v3,
                          *(_QWORD *)(a1 + 168),
                          1,
                          0,
                          70,
                          0,
                          0LL,
                          (__int64)FileObjectGenericMapping,
                          v6,
                          (__int64)v9,
                          0LL,
                          (__int64)&v10,
                          0LL) )
  {
    if ( v10 < 0 )
      v10 = 0;
  }
  else
  {
    if ( NtfsStatusDebugFlags && v10 )
      NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v10, 2033982LL);
    if ( v10 >= 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 2033988LL);
      v10 = -1073741790;
    }
  }
  SeUnlockSubjectContext(*(PSECURITY_SUBJECT_CONTEXT *)(a1 + 168));
  return (unsigned int)v10;
}
