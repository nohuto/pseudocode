/*
 * XREFs of sub_180062C04 @ 0x180062C04
 * Callers:
 *     sub_180062BC4 @ 0x180062BC4 (sub_180062BC4.c)
 * Callees:
 *     sub_1800157FC @ 0x1800157FC (sub_1800157FC.c)
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_180062CC0 @ 0x180062CC0 (sub_180062CC0.c)
 *     sub_18006321C @ 0x18006321C (sub_18006321C.c)
 *     sub_180063380 @ 0x180063380 (sub_180063380.c)
 *     sub_1800AD8A4 @ 0x1800AD8A4 (sub_1800AD8A4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802842A8 @ 0x1802842A8 (sub_1802842A8.c)
 *     sub_180526B0C @ 0x180526B0C (sub_180526B0C.c)
 *     sub_180526C58 @ 0x180526C58 (sub_180526C58.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180062C04(int a1, HKEY a2, const void *a3)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  BOOL v8; // esi
  unsigned int v9; // r9d
  __int64 result; // rax
  LPVOID v11; // rbx
  __int64 v12; // rax
  LPVOID ppv; // [rsp+30h] [rbp-50h] BYREF
  HKEY hKey[3]; // [rsp+38h] [rbp-48h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-30h] BYREF

  hKey[2] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  hKey[1] = a2;
  v8 = sub_1800157FC(a2);
  if ( !a1 )
  {
    sub_1802842A8(v7, v6);
    goto LABEL_10;
  }
  if ( a1 != 2 )
    goto LABEL_10;
  if ( (unsigned __int8)sub_180063380(v7, v9) )
    return 0LL;
  result = sub_180062CC0((_DWORD)a2, a3);
  if ( (int)result >= 0 )
  {
LABEL_10:
    hKey[0] = 0LL;
    sub_18006321C(hKey, 0LL);
    if ( RegOpenKeyExW(HKEY_CLASSES_ROOT, (LPCWSTR)a2, 0, 0x20019u, hKey) )
    {
      if ( v8 )
        sub_180526B0C(a2);
      else
        sub_180526C58(a2);
    }
    if ( !v8 && a1 == 2 )
    {
      ppv = 0LL;
      sub_18001D3AC((__int64 *)&ppv);
      if ( CoCreateInstance(&stru_18064E188, 0LL, 1u, &stru_18062E710, &ppv) >= 0 )
      {
        v11 = ppv;
        v12 = sub_1800AD8A4(&hstringHeader);
        (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)v11 + 56LL))(v11, *(_QWORD *)(v12 + 24));
      }
      sub_18001D3AC((__int64 *)&ppv);
    }
    if ( hKey[0] )
      RegCloseKey(hKey[0]);
    return 0LL;
  }
  return result;
}
