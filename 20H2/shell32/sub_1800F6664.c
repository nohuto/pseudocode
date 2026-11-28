/*
 * XREFs of sub_1800F6664 @ 0x1800F6664
 * Callers:
 *     sub_1800F63A4 @ 0x1800F63A4 (sub_1800F63A4.c)
 *     sub_180456B5C @ 0x180456B5C (sub_180456B5C.c)
 * Callees:
 *     sub_18006321C @ 0x18006321C (sub_18006321C.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800F672C @ 0x1800F672C (sub_1800F672C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18027A730 @ 0x18027A730 (sub_18027A730.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1800F6664(int a1, int a2, int a3, _BYTE *a4)
{
  int v8; // ecx
  int v9; // eax
  unsigned int v10; // ebx
  int v12; // edx
  HKEY hKey; // [rsp+30h] [rbp-48h] BYREF
  HKEY v14; // [rsp+38h] [rbp-40h] BYREF
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+0h]

  *a4 = 0;
  v14 = 0LL;
  hKey = 0LL;
  sub_18006321C(&hKey, 0LL);
  sub_18006321C(&v14, 0LL);
  v9 = sub_1800F672C(v8, a3, (_DWORD)a4, (unsigned int)&v14, (__int64)&hKey);
  v10 = v9;
  if ( v9 < 0 )
  {
    v12 = 420;
  }
  else
  {
    if ( *a4 || (v9 = sub_18027A730(a1, a2, (unsigned int)&v14, (unsigned int)&hKey, (__int64)a4), v10 = v9, v9 >= 0) )
    {
      v10 = 0;
      goto LABEL_4;
    }
    v12 = 425;
  }
  sub_18006CA9C((int)retaddr, v12, (int)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h", v9);
LABEL_4:
  if ( hKey )
    RegCloseKey(hKey);
  if ( v14 )
    RegCloseKey(v14);
  return v10;
}
