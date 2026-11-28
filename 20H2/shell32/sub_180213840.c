/*
 * XREFs of sub_180213840 @ 0x180213840
 * Callers:
 *     SHELL32_711 @ 0x180218920 (SHELL32_711.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_18007B840 @ 0x18007B840 (sub_18007B840.c)
 *     sub_1800B0A1C @ 0x1800B0A1C (sub_1800B0A1C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18021B350 @ 0x18021B350 (sub_18021B350.c)
 */

__int64 __fastcall sub_180213840(const WCHAR *a1, WCHAR *a2, __int64 a3, WCHAR *a4, __int64 a5, const WCHAR *a6)
{
  WCHAR *v9; // rcx
  WCHAR *v10; // r8
  __int64 v12; // rcx
  WCHAR *v13; // rax
  __int64 v14; // rax
  WCHAR *v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  char *v18; // r9
  WCHAR v19; // ax
  WCHAR *v20; // rax
  LPWSTR ArgsW; // rax
  __int64 v22; // rcx
  __int64 v23; // rax
  WCHAR *v24; // r8
  WCHAR pszPath[264]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR v26[264]; // [rsp+240h] [rbp+140h] BYREF

  if ( a4 )
    *a4 = 0;
  if ( sub_1800B0A1C(HKEY_CLASSES_ROOT, a1, 0LL, 2u, pszPath, 0x104u) < 0 )
    return 0LL;
  v9 = v26;
  if ( !pszPath[0] )
  {
    v10 = (WCHAR *)a1;
LABEL_8:
    if ( (int)sub_180055790(v9, 260LL, (__int64)v10) < 0 )
      return 0LL;
    goto LABEL_11;
  }
  if ( (int)sub_180055790(v26, 260LL, (__int64)pszPath) < 0 )
    return 0LL;
  if ( a4 )
  {
    v10 = pszPath;
    v9 = a4;
    goto LABEL_8;
  }
LABEL_11:
  v12 = 260LL;
  v13 = v26;
  do
  {
    if ( !*v13 )
      break;
    ++v13;
    --v12;
  }
  while ( v12 );
  if ( v12 )
    v14 = 260 - v12;
  else
    v14 = 0LL;
  if ( !v12 )
    return 0LL;
  v15 = &v26[v14];
  v16 = 260 - v14;
  if ( v14 != 260 )
  {
    v17 = 2147483646LL;
    v18 = (char *)((char *)L"\\shell\\open\\command" - (char *)v15);
    do
    {
      if ( !v17 )
        break;
      v19 = *(WCHAR *)((char *)v15 + (_QWORD)v18);
      if ( !v19 )
        break;
      *v15 = v19;
      --v17;
      ++v15;
      --v16;
    }
    while ( v16 );
  }
  v20 = v15 - 1;
  if ( v16 )
    v20 = v15;
  *v20 = 0;
  if ( !v16 || sub_1800B0A1C(HKEY_CLASSES_ROOT, v26, 0LL, 2u, pszPath, 0x104u) < 0 )
    return 0LL;
  ArgsW = PathGetArgsW(pszPath);
  if ( ArgsW )
    *(ArgsW - 1) = 0;
  PathUnquoteSpacesW(pszPath);
  PathRemoveBlanksW(pszPath);
  PathRemoveBlanksW(a2);
  if ( !PathIsRelativeW(a2) )
  {
    v24 = pszPath;
LABEL_36:
    if ( CompareStringW(0x7Fu, 1u, v24, -1, a2, -1) == 2 )
      return 1LL;
    return (int)sub_18007B840(a2, 260LL, (__int64)&word_1805F68C8) >= 0
        && (unsigned int)sub_18021B350(
                           -2147483646,
                           (unsigned int)L"Software\\Microsoft\\Windows\\CurrentVersion\\Extensions",
                           (_DWORD)a1,
                           (unsigned int)pszPath,
                           260)
        && CompareStringW(0x7Fu, 1u, pszPath, -1, a6, -1) == 2;
  }
  v22 = -1LL;
  do
    ++v22;
  while ( pszPath[v22] );
  v23 = -1LL;
  do
    ++v23;
  while ( a2[v23] );
  if ( (int)v22 > (int)v23 )
  {
    v24 = &pszPath[(int)v22 - (__int64)(int)v23];
    goto LABEL_36;
  }
  return (int)sub_18007B840(a2, 260LL, (__int64)&word_1805F68C8) >= 0
      && (unsigned int)sub_18021B350(
                         -2147483646,
                         (unsigned int)L"Software\\Microsoft\\Windows\\CurrentVersion\\Extensions",
                         (_DWORD)a1,
                         (unsigned int)pszPath,
                         260)
      && CompareStringW(0x7Fu, 1u, pszPath, -1, a6, -1) == 2;
}
