/*
 * XREFs of WPP_SF_SS @ 0x1801E4CC0
 * Callers:
 *     ?GenerateInternal@DecadeDecompositionMbaeHardwareIdGenerator@@UEAAJPEAG0@Z @ 0x18020A7A4 (-GenerateInternal@DecadeDecompositionMbaeHardwareIdGenerator@@UEAAJPEAG0@Z.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall WPP_SF_SS(TRACEHANDLE a1, __int64 a2, __int64 a3, const HSTRING__ *a4, const HSTRING__ *a5)
{
  const HSTRING__ *v5; // r8
  __int64 v6; // rax
  __int64 v7; // r10
  __int64 v8; // rdx
  __int64 v9; // rdx
  bool v10; // zf

  v5 = a5;
  v6 = -1LL;
  v7 = 10LL;
  if ( a5 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( *((_WORD *)a5 + v8) );
    v9 = 2 * v8 + 2;
  }
  else
  {
    v9 = 10LL;
  }
  if ( !a5 )
    v5 = &stru_1802985F0;
  v10 = a4 == 0LL;
  if ( a4 )
  {
    do
      ++v6;
    while ( *((_WORD *)a4 + v6) );
    v7 = 2 * v6 + 2;
    v10 = a4 == 0LL;
  }
  if ( v10 )
    a4 = &stru_1802985F0;
  return TraceMessage(a1, 0x2Bu, &WPP_ac92ba1cddde3e494156cf957ad61c98_Traceguids, 0x10u, a4, v7, v5, v9, 0LL);
}
