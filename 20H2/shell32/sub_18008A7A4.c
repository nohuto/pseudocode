/*
 * XREFs of sub_18008A7A4 @ 0x18008A7A4
 * Callers:
 *     sub_1800162DC @ 0x1800162DC (sub_1800162DC.c)
 *     sub_18001F1D0 @ 0x18001F1D0 (sub_18001F1D0.c)
 *     sub_1800D9010 @ 0x1800D9010 (sub_1800D9010.c)
 *     sub_180109B5C @ 0x180109B5C (sub_180109B5C.c)
 *     sub_18010BD10 @ 0x18010BD10 (sub_18010BD10.c)
 *     sub_180324E88 @ 0x180324E88 (sub_180324E88.c)
 *     sub_18043BC70 @ 0x18043BC70 (sub_18043BC70.c)
 *     sub_1804A2F50 @ 0x1804A2F50 (sub_1804A2F50.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_18008A7A4(unsigned int a1)
{
  LPVOID ppv; // [rsp+30h] [rbp-18h] BYREF

  if ( a1 )
  {
    if ( CoCreateInstance(&stru_1805F7700, 0LL, 1u, &stru_1805F7710, &ppv) >= 0 )
    {
      (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 32LL))(ppv, a1);
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
}
