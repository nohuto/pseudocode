/*
 * XREFs of ?_RestoreTruncatedCplString@@YAPEAGPEAUHINSTANCE__@@HPEAG1H@Z @ 0x180417B60
 * Callers:
 *     ?_InitializeControl@@YAHPEBUCPLMODULE@@PEAUCPLITEM@@@Z @ 0x180417934 (-_InitializeControl@@YAHPEBUCPLMODULE@@PEAUCPLITEM@@@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int16 *__fastcall _RestoreTruncatedCplString(
        HINSTANCE a1,
        UINT a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        int cchBufferMax)
{
  __int64 v5; // rbx
  const WCHAR *v7; // rdi

  v5 = -1LL;
  v7 = a3;
  do
    ++v5;
  while ( a3[v5] );
  LoadStringW(a1, a2, a4, cchBufferMax);
  if ( !StrCmpNCW(v7, a4, v5) )
    return a4;
  return (unsigned __int16 *)v7;
}
