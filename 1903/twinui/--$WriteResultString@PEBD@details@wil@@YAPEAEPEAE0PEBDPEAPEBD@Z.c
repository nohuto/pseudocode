/*
 * XREFs of ??$WriteResultString@PEBD@details@wil@@YAPEAEPEAE0PEBDPEAPEBD@Z @ 0x18001C758
 * Callers:
 *     ?Set@ThreadLocalFailureInfo@details_abi@wil@@QEAAXAEBUFailureInfo@3@I@Z @ 0x18001C5F4 (-Set@ThreadLocalFailureInfo@details_abi@wil@@QEAAXAEBUFailureInfo@3@I@Z.c)
 *     ?SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z @ 0x180111120 (-SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int8 *__fastcall wil::details::WriteResultString<char const *>(
        unsigned __int8 *pStart,
        unsigned __int8 *pEnd,
        const char *pszString,
        const char **ppszBufferString)
{
  const char *v5; // rax
  __int64 v7; // rbx
  unsigned __int64 v8; // rbx
  rsize_t v9; // rdx
  rsize_t v10; // rdi
  const char *v11; // rax
  char v13; // [rsp+40h] [rbp+8h] BYREF

  v13 = 0;
  v5 = &v13;
  if ( pszString )
    v5 = pszString;
  if ( v5 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( v5[v7] );
    v8 = v7 + 1;
  }
  else
  {
    v8 = 1LL;
  }
  v9 = pEnd - pStart;
  v10 = v8;
  if ( v8 >= v9 )
    v10 = v9;
  memcpy_s(pStart, v9, v5, v10);
  if ( ppszBufferString )
  {
    v11 = (const char *)pStart;
    if ( v10 <= 1 )
      v11 = 0LL;
    *ppszBufferString = v11;
  }
  if ( v10 < v8 && v10 )
    pStart[v10 - 1] = 0;
  return &pStart[v10];
}
