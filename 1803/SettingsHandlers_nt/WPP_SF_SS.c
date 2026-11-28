/*
 * XREFs of WPP_SF_SS @ 0x18020FC48
 * Callers:
 *     ?GenerateInternal@DecadeDecompositionMbaeHardwareIdGenerator@@UEAAJPEAG0@Z @ 0x180238350 (-GenerateInternal@DecadeDecompositionMbaeHardwareIdGenerator@@UEAAJPEAG0@Z.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall WPP_SF_SS(TRACEHANDLE LoggerHandle, __int64 a2, __int64 a3, const HSTRING__ *a4, const HSTRING__ *a5)
{
  const HSTRING__ *v5; // rdx
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rcx

  v5 = a5;
  v7 = -1LL;
  if ( a5 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( *((_WORD *)a5 + v8) );
    v9 = v8 + 1;
  }
  else
  {
    v9 = 5LL;
  }
  if ( !a5 )
    v5 = &stru_1802F6B60;
  if ( a4 )
  {
    do
      ++v7;
    while ( *((_WORD *)a4 + v7) );
    v10 = v7 + 1;
  }
  else
  {
    v10 = 5LL;
  }
  v11 = 2 * v10;
  if ( !a4 )
    a4 = &stru_1802F6B60;
  return TraceMessage(
           LoggerHandle,
           0x2Bu,
           &WPP_0c32bf6bb546347415ae548ee73efe8b_Traceguids,
           0x10u,
           a4,
           v11,
           v5,
           2 * v9,
           0LL);
}
