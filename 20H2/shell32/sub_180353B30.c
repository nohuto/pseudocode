/*
 * XREFs of sub_180353B30 @ 0x180353B30
 * Callers:
 *     <none>
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180276800 @ 0x180276800 (sub_180276800.c)
 */

__int64 __fastcall sub_180353B30(__int64 a1, WCHAR *a2, unsigned int a3)
{
  unsigned int v6; // edi
  WCHAR String1[40]; // [rsp+20h] [rbp-88h] BYREF

  *a2 = 0;
  v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 584LL))(a1);
  if ( v6 && (unsigned int)sub_180276800(a1, String1, 33) && String1[0] && !lstrcmpiW(String1, a2) )
    sub_180055790(a2, a3, (__int64)String1);
  return v6;
}
