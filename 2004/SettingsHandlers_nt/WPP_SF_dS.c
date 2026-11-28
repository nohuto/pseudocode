/*
 * XREFs of WPP_SF_dS @ 0x1801F32E0
 * Callers:
 *     ?_ParseApnDatabase@COperator@@AEAAJAEBU_GUID@@@Z @ 0x1801F492C (-_ParseApnDatabase@COperator@@AEAAJAEBU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall WPP_SF_dS(TRACEHANDLE LoggerHandle, __int64 a2, __int64 a3, int a4, const WCHAR *a5)
{
  __int64 v6; // rax
  __int64 v7; // rcx
  const WCHAR *v8; // rax
  int v10; // [rsp+78h] [rbp+20h] BYREF

  v10 = a4;
  if ( a5 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( a5[v6] );
    v7 = 2 * v6 + 2;
  }
  else
  {
    v7 = 10LL;
  }
  v8 = L"NULL";
  if ( a5 )
    v8 = a5;
  return TraceMessage(
           LoggerHandle,
           0x2Bu,
           &WPP_d73731b7d4dd34ced1bb106f11bc2645_Traceguids,
           0x43u,
           &v10,
           4LL,
           v8,
           v7,
           0LL);
}
