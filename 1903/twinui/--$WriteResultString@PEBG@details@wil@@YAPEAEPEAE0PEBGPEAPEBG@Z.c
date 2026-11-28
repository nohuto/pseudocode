/*
 * XREFs of ??$WriteResultString@PEBG@details@wil@@YAPEAEPEAE0PEBGPEAPEBG@Z @ 0x18001C81C
 * Callers:
 *     ?Set@ThreadLocalFailureInfo@details_abi@wil@@QEAAXAEBUFailureInfo@3@I@Z @ 0x18001C5F4 (-Set@ThreadLocalFailureInfo@details_abi@wil@@QEAAXAEBUFailureInfo@3@I@Z.c)
 *     ?SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z @ 0x180111120 (-SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int8 *__fastcall wil::details::WriteResultString<unsigned short const *>(
        unsigned __int8 *pStart,
        unsigned __int8 *pEnd,
        const wchar_t *pszString,
        const wchar_t **ppszBufferString)
{
  const wchar_t *v5; // rcx
  __int64 v7; // rax
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // rsi
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rbx
  __int64 v12; // r14
  const wchar_t *v13; // rax
  __int16 v15; // [rsp+40h] [rbp+8h] BYREF

  v15 = 0;
  v5 = (const wchar_t *)&v15;
  if ( pszString )
    v5 = pszString;
  if ( v5 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( v5[v7] );
    v8 = 2 * v7 + 2;
  }
  else
  {
    v8 = 2LL;
  }
  v9 = v8 >> 1;
  v10 = (unsigned __int64)(pEnd - pStart) >> 1;
  v11 = v9;
  if ( v9 >= v10 )
    v11 = v10;
  v12 = 2 * v11;
  memcpy_s(pStart, 2 * v10, v5, 2 * v11);
  if ( ppszBufferString )
  {
    v13 = (const wchar_t *)pStart;
    if ( v11 <= 1 )
      v13 = 0LL;
    *ppszBufferString = v13;
  }
  if ( v11 < v9 && v11 )
    *(_WORD *)&pStart[v12 - 2] = 0;
  return &pStart[v12];
}
