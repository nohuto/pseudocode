/*
 * XREFs of sub_180408F58 @ 0x180408F58
 * Callers:
 *     sub_18002A870 @ 0x18002A870 (sub_18002A870.c)
 *     sub_180419410 @ 0x180419410 (sub_180419410.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_180408F58(__int64 a1, DirectUI::Element *a2)
{
  unsigned int v3; // edi
  int v4; // [rsp+20h] [rbp-18h] BYREF

  if ( a1 && a2 )
  {
    v4 = 0;
    v3 = 32 * (DirectUI::Element::GetFontStyle(a2) & 8);
    (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)a1 + 64LL))(a1, &v4);
    if ( (v4 & 0x100) != v3 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 72LL))(a1, v3);
  }
}
