/*
 * XREFs of sub_18002EC44 @ 0x18002EC44
 * Callers:
 *     sub_1800051D0 @ 0x1800051D0 (sub_1800051D0.c)
 *     sub_180023520 @ 0x180023520 (sub_180023520.c)
 *     sub_18002EBC4 @ 0x18002EBC4 (sub_18002EBC4.c)
 *     sub_18002F258 @ 0x18002F258 (sub_18002F258.c)
 *     sub_180434BBC @ 0x180434BBC (sub_180434BBC.c)
 *     sub_1804EFD9C @ 0x1804EFD9C (sub_1804EFD9C.c)
 *     sub_1804F7318 @ 0x1804F7318 (sub_1804F7318.c)
 *     sub_1804F7520 @ 0x1804F7520 (sub_1804F7520.c)
 * Callees:
 *     sub_18002347C @ 0x18002347C (sub_18002347C.c)
 *     sub_18002ED00 @ 0x18002ED00 (sub_18002ED00.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18002EC44(__int64 a1, IID *a2, __int64 a3)
{
  int v4; // ebx
  LPVOID pv; // [rsp+30h] [rbp-28h] BYREF
  __int64 v7; // [rsp+38h] [rbp-20h] BYREF

  *a2 = stru_180602260;
  v4 = sub_18002347C(a1, 0LL, a3, (__int64)&stru_1805F46A0, &v7);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v7 + 40LL))(v7, 2147647488LL, &pv);
    if ( v4 >= 0 )
    {
      v4 = sub_18002ED00(pv, a2);
      CoTaskMemFree(pv);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v4;
}
