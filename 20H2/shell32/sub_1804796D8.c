/*
 * XREFs of sub_1804796D8 @ 0x1804796D8
 * Callers:
 *     sub_180472BD4 @ 0x180472BD4 (sub_180472BD4.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     PathYetAnotherMakeUniqueName @ 0x18023B3F0 (PathYetAnotherMakeUniqueName.c)
 *     sub_180474CE8 @ 0x180474CE8 (sub_180474CE8.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1804796D8(PCWSTR *a1, const WCHAR *a2, _WORD *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // r9d
  int v9; // edx
  const WCHAR *FileNameW; // rax
  HRESULT v11; // eax
  __int64 v13; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v14; // [rsp+28h] [rbp-D8h]
  __int64 v15; // [rsp+30h] [rbp-D0h]
  WCHAR pszPath[264]; // [rsp+40h] [rbp-C0h] BYREF
  _UNKNOWN *retaddr; // [rsp+278h] [rbp+178h]

  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  sub_1800B14A0((__int64)&v13);
  v14 = -1LL;
  v15 = -1LL;
  v6 = sub_180474CE8(a1, (LPWSTR *)&v13);
  v7 = v6;
  if ( v6 >= 0 )
  {
    sub_180055790(pszPath, 260LL, v13);
    FileNameW = PathFindFileNameW(a2);
    v11 = PathCchAppend(pszPath, 0x104uLL, FileNameW);
    v7 = v11;
    if ( v11 >= 0 )
    {
      if ( PathYetAnotherMakeUniqueName(pszPath, pszPath, 0LL, 0LL) )
      {
        sub_180055790(a3, 261LL, (__int64)pszPath);
        v7 = 0;
        goto LABEL_9;
      }
      v7 = -2147467259;
      v8 = -2147467259;
      v9 = 2636;
    }
    else
    {
      v8 = v11;
      v9 = 2634;
    }
  }
  else
  {
    v8 = v6;
    v9 = 2631;
  }
  sub_18006CA9C((int)retaddr, v9, (int)"shell\\shell32\\pinnedlist.cpp", v8);
LABEL_9:
  sub_1800B14A0((__int64)&v13);
  return v7;
}
