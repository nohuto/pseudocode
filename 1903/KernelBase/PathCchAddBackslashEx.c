/*
 * XREFs of PathCchAddBackslashEx @ 0x18001F430
 * Callers:
 *     PathAddBackslashW @ 0x18001F3D0 (PathAddBackslashW.c)
 *     PathCchAddBackslash @ 0x18001F410 (PathCchAddBackslash.c)
 *     PathCchCombineEx @ 0x18002BB20 (PathCchCombineEx.c)
 * Callees:
 *     ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x18001F4F4 (-StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z.c)
 */

HRESULT __stdcall PathCchAddBackslashEx(PWSTR pszPath, size_t cchPath, PWSTR *ppszEnd, size_t *pcchRemaining)
{
  size_t v6; // rax
  unsigned __int64 v7; // rdx
  WCHAR *v8; // rcx
  HRESULT result; // eax
  unsigned int v10; // [rsp+28h] [rbp-10h]
  unsigned __int16 *v11; // [rsp+48h] [rbp+10h] BYREF
  unsigned __int64 v12; // [rsp+50h] [rbp+18h] BYREF

  if ( ppszEnd )
    *ppszEnd = 0LL;
  if ( pcchRemaining )
    *pcchRemaining = 0LL;
  v6 = -1LL;
  do
    ++v6;
  while ( pszPath[v6] );
  if ( v6 >= cchPath )
    return -2147024774;
  v7 = cchPath - v6;
  v8 = &pszPath[v6];
  v11 = v8;
  v12 = v7;
  if ( !v6 || *(v8 - 1) == 92 )
  {
    result = 1;
  }
  else
  {
    result = StringCchCopyExW(v8, v7, L"\\", &v11, &v12, v10);
    v8 = v11;
    v7 = v12;
  }
  if ( result >= 0 )
  {
    if ( ppszEnd )
      *ppszEnd = v8;
    if ( pcchRemaining )
      *pcchRemaining = v7;
  }
  return result;
}
