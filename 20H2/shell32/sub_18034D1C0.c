/*
 * XREFs of sub_18034D1C0 @ 0x18034D1C0
 * Callers:
 *     sub_180349910 @ 0x180349910 (sub_180349910.c)
 *     sub_18034CA50 @ 0x18034CA50 (sub_18034CA50.c)
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180346B44 @ 0x180346B44 (sub_180346B44.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18034D1C0(__int64 a1, __int64 a2, _FILETIME *a3)
{
  __int64 v6; // rcx
  signed int v7; // ebx
  LSTATUS InfoKeyW; // eax
  HKEY hKey; // [rsp+60h] [rbp-20h] BYREF
  __int64 v11; // [rsp+68h] [rbp-18h] BYREF

  v6 = 0LL;
  v11 = 0LL;
  if ( a1 )
  {
    (**(void (__fastcall ***)(__int64, void *, __int64 *))a1)(a1, &unk_1805F3E60, &v11);
    v6 = v11;
  }
  if ( !v6 )
  {
    v7 = -2147467262;
    goto LABEL_15;
  }
  if ( a2 )
  {
    hKey = 0LL;
    v7 = (*(__int64 (__fastcall **)(__int64, __int64, HKEY *))(*(_QWORD *)a1 + 80LL))(a1, a2, &hKey);
    if ( v7 >= 0 )
    {
      sub_180346B44(&v11, hKey, (__int64)&unk_1805F3E60);
      v7 = v11 == 0 ? 0x80004002 : 0;
    }
    sub_1800E2310((__int64 *)&hKey);
    if ( v7 < 0 )
      goto LABEL_14;
    v6 = v11;
  }
  v7 = (*(__int64 (__fastcall **)(__int64, __int64, HKEY *))(*(_QWORD *)v6 + 32LL))(v6, 1LL, &hKey);
  if ( v7 >= 0 )
  {
    InfoKeyW = RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, a3);
    v7 = InfoKeyW;
    if ( InfoKeyW > 0 )
      v7 = (unsigned __int16)InfoKeyW | 0x80070000;
    RegCloseKey(hKey);
  }
LABEL_14:
  v6 = v11;
LABEL_15:
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  return (unsigned int)v7;
}
