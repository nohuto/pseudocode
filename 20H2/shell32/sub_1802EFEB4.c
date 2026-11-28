/*
 * XREFs of sub_1802EFEB4 @ 0x1802EFEB4
 * Callers:
 *     sub_18002BAB4 @ 0x18002BAB4 (sub_18002BAB4.c)
 * Callees:
 *     Shell_GetCachedImageIndexW @ 0x180039BE0 (Shell_GetCachedImageIndexW.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_18008B0F8 @ 0x18008B0F8 (sub_18008B0F8.c)
 *     sub_1800C440C @ 0x1800C440C (sub_1800C440C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802EE010 @ 0x1802EE010 (sub_1802EE010.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1802EFEB4(__int64 a1, __int64 a2, WCHAR *a3)
{
  int v6; // esi
  int v7; // eax
  unsigned int v8; // edi
  WCHAR *v9; // rbx
  unsigned int CachedImageIndexW; // esi
  __int64 (__fastcall *v11)(__int64, _QWORD, __int64, HICON *); // rdi
  int v12; // eax
  int v13; // r9d
  int v14; // edx
  HICON v15; // rcx
  _BYTE v17[8]; // [rsp+30h] [rbp-69h] BYREF
  _QWORD v18[14]; // [rsp+38h] [rbp-61h] BYREF
  WCHAR *v19; // [rsp+A8h] [rbp+Fh] BYREF
  HICON hIcon; // [rsp+B0h] [rbp+17h] BYREF
  LPCWSTR pszIconPath; // [rsp+B8h] [rbp+1Fh] BYREF
  _UNKNOWN *retaddr; // [rsp+F8h] [rbp+5Fh]

  v6 = PathParseIconLocationW(a3);
  pszIconPath = 0LL;
  v19 = a3;
  v18[0] = off_1805A7C68;
  v18[1] = &v19;
  v18[13] = v18;
  v7 = sub_1802EE010((void **)&pszIconPath, (__int64)v17);
  v8 = v7;
  v9 = (WCHAR *)pszIconPath;
  if ( v7 < 0 )
  {
    sub_18006CA9C((int)retaddr, 3446, (int)"shell\\shell32\\docpropcontrols.cpp", v7);
    goto LABEL_13;
  }
  CachedImageIndexW = Shell_GetCachedImageIndexW(pszIconPath, v6, 0);
  hIcon = 0LL;
  v11 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, HICON *))(*(_QWORD *)a2 + 80LL);
  sub_1800C440C(&hIcon, 0LL);
  v12 = v11(a2, CachedImageIndexW, 0x10000LL, &hIcon);
  v8 = v12;
  if ( v12 < 0 )
  {
    v13 = v12;
    v14 = 3450;
LABEL_8:
    sub_18006CA9C((int)retaddr, v14, (int)"shell\\shell32\\docpropcontrols.cpp", v13);
    v15 = hIcon;
    goto LABEL_11;
  }
  v15 = hIcon;
  if ( hIcon )
  {
    if ( (unsigned int)sub_18008B0F8(*(_QWORD *)(a1 + 344), 0xFFFFFFFF, (__int64)hIcon) == -1 )
    {
      v8 = -2147023728;
      v13 = -2147023728;
      v14 = 3454;
      goto LABEL_8;
    }
    v15 = hIcon;
  }
  v8 = 0;
LABEL_11:
  if ( v15 )
    DestroyIcon(v15);
LABEL_13:
  if ( v9 )
    LocalFree(v9);
  return v8;
}
