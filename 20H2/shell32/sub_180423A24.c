/*
 * XREFs of sub_180423A24 @ 0x180423A24
 * Callers:
 *     sub_180422CD0 @ 0x180422CD0 (sub_180422CD0.c)
 *     sub_1804237EC @ 0x1804237EC (sub_1804237EC.c)
 *     sub_1804238C0 @ 0x1804238C0 (sub_1804238C0.c)
 *     sub_180423994 @ 0x180423994 (sub_180423994.c)
 * Callees:
 *     sub_18001BEA0 @ 0x18001BEA0 (sub_18001BEA0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

HLOCAL __fastcall sub_180423A24(__int64 a1, DirectUI::Element *a2, unsigned int a3)
{
  HLOCAL result; // rax
  HLOCAL hMem; // [rsp+20h] [rbp-18h] BYREF

  result = (HLOCAL)sub_18001BEA0((__int64)hInstance, a3, (__int64)&hMem);
  if ( (int)result >= 0 )
  {
    DirectUI::Element::SetContentString(a2, (const unsigned __int16 *)hMem);
    return LocalFree(hMem);
  }
  return result;
}
