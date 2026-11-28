/*
 * XREFs of sub_18028B160 @ 0x18028B160
 * Callers:
 *     sub_1802898C4 @ 0x1802898C4 (sub_1802898C4.c)
 *     sub_18028B0F8 @ 0x18028B0F8 (sub_18028B0F8.c)
 * Callees:
 *     SHCreateItemFromParsingName @ 0x180043520 (SHCreateItemFromParsingName.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18028AC8C @ 0x18028AC8C (sub_18028AC8C.c)
 */

__int64 __fastcall sub_18028B160(__int64 a1, const WCHAR *a2)
{
  int v3; // ebx
  void *ppv; // [rsp+20h] [rbp-18h] BYREF

  v3 = SHCreateItemFromParsingName(a2, 0LL, &stru_1805F46A0, &ppv);
  if ( v3 >= 0 )
  {
    v3 = sub_18028AC8C(a1, (IUnknown *)ppv, 2);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v3;
}
