/*
 * XREFs of WPP_SF_ssq_guid_s @ 0x1C004EDF0
 * Callers:
 *     TxfShutdownRm @ 0x1C01288E0 (TxfShutdownRm.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C002CFF0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_ssq_guid_s(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        const char *a5,
        char a6,
        __int64 a7,
        const char *a8)
{
  const char *v8; // r9
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r8
  const char *v12; // r10
  __int64 v13; // rdx

  v8 = a8;
  v9 = -1LL;
  if ( a8 )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( a8[v10] );
    v11 = v10 + 1;
  }
  else
  {
    v11 = 5LL;
  }
  v12 = a5;
  if ( !a8 )
    v8 = "NULL";
  if ( a5 )
  {
    do
      ++v9;
    while ( a5[v9] );
    v13 = v9 + 1;
  }
  else
  {
    v13 = 5LL;
  }
  if ( !a5 )
    v12 = "NULL";
  return pfnWppTraceMessage(
           a1,
           43LL,
           &WPP_7b7048e2e12530e9e58ee7f810a7f106_Traceguids,
           44LL,
           "TxfShutdownRm",
           14LL,
           v12,
           v13,
           &a6,
           8LL,
           a7,
           16LL,
           v8,
           v11,
           0LL);
}
