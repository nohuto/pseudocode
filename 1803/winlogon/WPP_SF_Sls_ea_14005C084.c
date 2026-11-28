/*
 * XREFs of WPP_SF_Sls @ 0x14005C084
 * Callers:
 *     NotifyLoadConfiguration @ 0x14005A96C (NotifyLoadConfiguration.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_Sls(__int64 a1, __int64 a2, __int64 a3, const wchar_t *a4, char a5, __int64 a6)
{
  __int64 v6; // rax
  __int64 v7; // rdx

  v6 = -1LL;
  if ( a6 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( *(_BYTE *)(a6 + v7) );
  }
  if ( a4 )
  {
    do
      ++v6;
    while ( a4[v6] );
  }
  if ( !a4 )
    a4 = L"NULL";
  return EtwTraceMessage(a1, 43LL, &WPP_1ef36a78667131dc70d91177d32aebf8_Traceguids, 32LL, a4);
}
