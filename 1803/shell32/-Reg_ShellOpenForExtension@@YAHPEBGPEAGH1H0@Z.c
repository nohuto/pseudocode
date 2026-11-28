/*
 * XREFs of ?Reg_ShellOpenForExtension@@YAHPEBGPEAGH1H0@Z @ 0x1801A6714
 * Callers:
 *     CheckWinIniForAssocs @ 0x1801AB270 (CheckWinIniForAssocs.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180053C50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180053FD8 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x180099188 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     RegGetValueString @ 0x1801ADD7C (RegGetValueString.c)
 */

_BOOL8 __fastcall Reg_ShellOpenForExtension(
        unsigned __int16 *a1,
        unsigned __int16 *a2,
        __int64 a3,
        char *a4,
        int a5,
        const unsigned __int16 *a6)
{
  __int64 v9; // rcx
  unsigned __int16 *v10; // rax
  unsigned __int16 *v11; // rdx
  __int64 v12; // rax
  char *v13; // r9
  unsigned __int16 v14; // r8
  unsigned __int16 *v15; // rax
  LPWSTR ArgsW; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  WCHAR *v19; // r8
  WCHAR pszPath[264]; // [rsp+30h] [rbp-458h] BYREF
  unsigned __int16 v22[264]; // [rsp+240h] [rbp-248h] BYREF

  if ( a4 )
    *(_WORD *)a4 = 0;
  if ( SHRegGetStringEx(HKEY_CLASSES_ROOT, a1, 0LL, 2u, pszPath, 0x104u) < 0 )
    return 0LL;
  if ( pszPath[0] )
  {
    if ( (int)StringCchCopyW((char *)v22, 260LL, (char *)pszPath) < 0
      || a4 && (int)StringCchCopyW(a4, 260LL, (char *)pszPath) < 0 )
    {
      return 0LL;
    }
  }
  else if ( (int)StringCchCopyW((char *)v22, 260LL, (char *)a1) < 0 )
  {
    return 0LL;
  }
  v9 = 260LL;
  v10 = v22;
  do
  {
    if ( !*v10 )
      break;
    ++v10;
    --v9;
  }
  while ( v9 );
  if ( !v9 )
    return 0LL;
  v11 = &v22[260 - v9];
  if ( v9 != 0 )
  {
    v12 = 2147483646LL;
    v13 = (char *)((char *)L"\\shell\\open\\command" - (char *)v11);
    do
    {
      if ( !v12 )
        break;
      v14 = *(unsigned __int16 *)((char *)v11 + (_QWORD)v13);
      if ( !v14 )
        break;
      *v11 = v14;
      --v12;
      ++v11;
      --v9;
    }
    while ( v9 );
  }
  v15 = v11 - 1;
  if ( v9 )
    v15 = v11;
  *v15 = 0;
  if ( !v9 || SHRegGetStringEx(HKEY_CLASSES_ROOT, v22, 0LL, 2u, pszPath, 0x104u) < 0 )
    return 0LL;
  ArgsW = PathGetArgsW(pszPath);
  if ( ArgsW )
    *(ArgsW - 1) = 0;
  PathUnquoteSpacesW(pszPath);
  PathRemoveBlanksW(pszPath);
  PathRemoveBlanksW(a2);
  if ( !PathIsRelativeW(a2) )
  {
    v19 = pszPath;
LABEL_32:
    if ( CompareStringW(0x7Fu, 1u, v19, -1, a2, -1) == 2 )
      return 1LL;
    return (int)StringCchCatW(a2, 260LL, (char *)L" ") >= 0
        && (unsigned int)RegGetValueString(
                           HKEY_LOCAL_MACHINE,
                           L"Software\\Microsoft\\Windows\\CurrentVersion\\Extensions",
                           a1,
                           pszPath,
                           0x104u)
        && CompareStringW(0x7Fu, 1u, pszPath, -1, a6, -1) == 2;
  }
  v17 = -1LL;
  do
    ++v17;
  while ( pszPath[v17] );
  v18 = -1LL;
  do
    ++v18;
  while ( a2[v18] );
  if ( (int)v17 > (int)v18 )
  {
    v19 = &pszPath[(int)v17 - (__int64)(int)v18];
    goto LABEL_32;
  }
  return (int)StringCchCatW(a2, 260LL, (char *)L" ") >= 0
      && (unsigned int)RegGetValueString(
                         HKEY_LOCAL_MACHINE,
                         L"Software\\Microsoft\\Windows\\CurrentVersion\\Extensions",
                         a1,
                         pszPath,
                         0x104u)
      && CompareStringW(0x7Fu, 1u, pszPath, -1, a6, -1) == 2;
}
