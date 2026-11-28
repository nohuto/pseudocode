/*
 * XREFs of sub_1801C6480 @ 0x1801C6480
 * Callers:
 *     SHOpenWithDialog @ 0x1801C7BC0 (SHOpenWithDialog.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _alloca_probe @ 0x18012D820 (_alloca_probe.c)
 */

__int64 __fastcall sub_1801C6480(__int64 a1, _WORD *a2)
{
  const WCHAR *ExtensionW; // rax
  int v4; // ebx
  int v5; // edx
  LPWSTR v7; // rax
  DWORD pcchPath[4]; // [rsp+20h] [rbp-1078h] BYREF
  WCHAR pszPath[2088]; // [rsp+30h] [rbp-1068h] BYREF
  _UNKNOWN *retaddr; // [rsp+1098h] [rbp+0h]

  *a2 = 0;
  ExtensionW = *(const WCHAR **)a1;
  if ( *(_QWORD *)a1 )
  {
    if ( *(char *)(a1 + 16) >= 0 )
    {
      if ( (*(_BYTE *)(a1 + 16) & 0x40) == 0 )
        ExtensionW = PathFindExtensionW(*(LPCWSTR *)a1);
      v4 = sub_180055790(a2, 260LL, (__int64)ExtensionW);
      if ( v4 < 0 )
      {
        v5 = 88;
        goto LABEL_5;
      }
    }
    else
    {
      pcchPath[0] = 2084;
      v4 = PathCreateFromUrlW(ExtensionW, pszPath, pcchPath, 0);
      if ( v4 < 0 )
      {
        v5 = 82;
LABEL_5:
        sub_18006CA9C((int)retaddr, v5, (int)"shell\\shell32\\openwithdlg.cpp", v4);
        return (unsigned int)v4;
      }
      v7 = PathFindExtensionW(pszPath);
      v4 = sub_180055790(a2, 260LL, (__int64)v7);
      if ( v4 < 0 )
      {
        v5 = 83;
        goto LABEL_5;
      }
    }
  }
  return 0LL;
}
