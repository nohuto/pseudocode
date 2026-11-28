/*
 * XREFs of ?Reg_ShellOpenForExtension@@YAHPEBGPEAGH1H0@Z @ 0x1801EC600
 * Callers:
 *     CheckWinIniForAssocs @ 0x1801F1870 (CheckWinIniForAssocs.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180039C40 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18004BCA0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x1800B3B90 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     RegGetValueString @ 0x1801F445C (RegGetValueString.c)
 */

_BOOL8 __fastcall Reg_ShellOpenForExtension(
        unsigned __int16 *a1,
        unsigned __int16 *a2,
        __int64 a3,
        char *a4,
        int a5,
        const unsigned __int16 *a6)
{
  __int64 v10; // rcx
  unsigned __int16 *v11; // rax
  unsigned __int16 *v12; // rdx
  __int64 v13; // rax
  char *v14; // r9
  unsigned __int16 v15; // r8
  unsigned __int16 *v16; // rax
  LPWSTR ArgsW; // rax
  __int64 v18; // rcx
  __int64 v19; // rax
  WCHAR pszPath[264]; // [rsp+30h] [rbp-458h] BYREF
  unsigned __int16 v21[264]; // [rsp+240h] [rbp-248h] BYREF

  if ( a4 )
    *(_WORD *)a4 = 0;
  if ( SHRegGetStringEx(HKEY_CLASSES_ROOT, a1, 0LL, 2u, pszPath, 0x104u) < 0 )
    return 0LL;
  if ( pszPath[0] )
  {
    if ( (int)StringCchCopyW((char *)v21, 260LL, (char *)pszPath) < 0
      || a4 && (int)StringCchCopyW(a4, 260LL, (char *)pszPath) < 0 )
    {
      return 0LL;
    }
  }
  else if ( (int)StringCchCopyW((char *)v21, 260LL, (char *)a1) < 0 )
  {
    return 0LL;
  }
  v10 = 260LL;
  v11 = v21;
  do
  {
    if ( !*v11 )
      break;
    ++v11;
    --v10;
  }
  while ( v10 );
  if ( !v10 )
    return 0LL;
  v12 = &v21[260 - v10];
  if ( v10 != 0 )
  {
    v13 = 2147483646LL;
    v14 = (char *)((char *)L"\\shell\\open\\command" - (char *)v12);
    do
    {
      if ( !v13 )
        break;
      v15 = *(unsigned __int16 *)((char *)v12 + (_QWORD)v14);
      if ( !v15 )
        break;
      *v12 = v15;
      --v13;
      ++v12;
      --v10;
    }
    while ( v10 );
  }
  v16 = v12 - 1;
  if ( v10 )
    v16 = v12;
  *v16 = 0;
  if ( !v10 || SHRegGetStringEx(HKEY_CLASSES_ROOT, v21, 0LL, 2u, pszPath, 0x104u) < 0 )
    return 0LL;
  ArgsW = PathGetArgsW(pszPath);
  if ( ArgsW )
    *(ArgsW - 1) = 0;
  PathUnquoteSpacesW(pszPath);
  PathRemoveBlanksW(pszPath);
  PathRemoveBlanksW(a2);
  if ( PathIsRelativeW(a2) )
  {
    v18 = -1LL;
    do
      ++v18;
    while ( pszPath[v18] );
    v19 = -1LL;
    do
      ++v19;
    while ( a2[v19] );
    if ( (int)v18 > (int)v19 && CompareStringW(0x7Fu, 1u, &pszPath[(int)v18 - (__int64)(int)v19], -1, a2, -1) == 2 )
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
  if ( CompareStringW(0x7Fu, 1u, pszPath, -1, a2, -1) != 2 )
    return (int)StringCchCatW(a2, 260LL, (char *)L" ") >= 0
        && (unsigned int)RegGetValueString(
                           HKEY_LOCAL_MACHINE,
                           L"Software\\Microsoft\\Windows\\CurrentVersion\\Extensions",
                           a1,
                           pszPath,
                           0x104u)
        && CompareStringW(0x7Fu, 1u, pszPath, -1, a6, -1) == 2;
  return 1LL;
}
