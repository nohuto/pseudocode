/*
 * XREFs of sub_1802ABF6C @ 0x1802ABF6C
 * Callers:
 *     sub_1802AC150 @ 0x1802AC150 (sub_1802AC150.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802ABB80 @ 0x1802ABB80 (sub_1802ABB80.c)
 */

char __fastcall sub_1802ABF6C(__int64 a1, signed int a2, const WCHAR *a3)
{
  char v6; // bl
  __int64 v7; // rdx
  __int64 v8; // rdx
  LPVOID ppv; // [rsp+30h] [rbp-248h] BYREF
  WCHAR v11[256]; // [rsp+40h] [rbp-238h] BYREF

  v6 = 0;
  if ( CoCreateInstance(&stru_180630020, 0LL, 1u, &stru_180630010, &ppv) >= 0 )
  {
    v7 = (unsigned int)a2;
    if ( a2 > 0 )
      v7 = (unsigned __int16)a2 | 0x80070000;
    if ( !(*(unsigned int (__fastcall **)(LPVOID, __int64, const WCHAR *))(*(_QWORD *)ppv + 32LL))(ppv, v7, a3)
      && (int)sub_1802ABB80(a3, v8, v11, 0x100u) >= 0 )
    {
      if ( a2 > 0 )
        a2 = (unsigned __int16)a2 | 0x80070000;
      (*(void (__fastcall **)(LPVOID, __int64, WCHAR *, const WCHAR *, signed int))(*(_QWORD *)ppv + 24LL))(
        ppv,
        a1,
        v11,
        a3,
        a2);
      v6 = 1;
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return v6;
}
