/*
 * XREFs of NtfsCaseSensitiveInfoAccessCheck @ 0x1C020AFF0
 * Callers:
 *     NtfsSetCaseSensitiveInfo @ 0x1C01D598C (NtfsSetCaseSensitiveInfo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsEffectiveMode @ 0x1C00CBEC0 (NtfsEffectiveMode.c)
 *     TxfAccessCheck @ 0x1C00FB940 (TxfAccessCheck.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C012DE30 (NtfsLoadSecurityDescriptor.c)
 */

__int64 __fastcall NtfsCaseSensitiveInfoAccessCheck(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  KPROCESSOR_MODE v7; // si
  PGENERIC_MAPPING FileObjectGenericMapping; // rax
  char v10; // [rsp+80h] [rbp-18h]
  int v11; // [rsp+84h] [rbp-14h] BYREF
  _BYTE v12[8]; // [rsp+88h] [rbp-10h] BYREF

  v10 = 0;
  v11 = -1073741790;
  v7 = NtfsEffectiveMode(a2);
  if ( !v7 || (*(_WORD *)(a4 + 104) & 0x100) != 0 )
  {
    if ( !*(_QWORD *)(a3 + 208) )
      NtfsLoadSecurityDescriptor(a1, a3);
    SeLockSubjectContext(*(PSECURITY_SUBJECT_CONTEXT *)(a1 + 168));
    v10 = 1;
    FileObjectGenericMapping = IoGetFileObjectGenericMapping();
    if ( (unsigned __int8)TxfAccessCheck(
                            a1,
                            0LL,
                            a3,
                            *(_QWORD *)(a1 + 168),
                            1u,
                            0,
                            70,
                            0,
                            0LL,
                            (__int64)FileObjectGenericMapping,
                            v7,
                            (__int64)v12,
                            0LL,
                            (unsigned int *)&v11,
                            0LL) )
    {
      if ( v11 < 0 )
        v11 = 0;
    }
    else
    {
      if ( NtfsStatusDebugFlags && v11 )
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v11, 2034304LL);
      if ( v11 >= 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 2034310LL);
        v11 = -1073741790;
      }
    }
  }
  else if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v11, 2034252LL);
  }
  if ( v10 )
    SeUnlockSubjectContext(*(PSECURITY_SUBJECT_CONTEXT *)(a1 + 168));
  return (unsigned int)v11;
}
