/*
 * XREFs of sub_1804838DC @ 0x1804838DC
 * Callers:
 *     sub_180483070 @ 0x180483070 (sub_180483070.c)
 * Callees:
 *     sub_18001BEA0 @ 0x18001BEA0 (sub_18001BEA0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180482F8C @ 0x180482F8C (sub_180482F8C.c)
 *     sub_180483CC8 @ 0x180483CC8 (sub_180483CC8.c)
 */

__int64 __fastcall sub_1804838DC(__int64 a1)
{
  int Element; // edi
  int v3; // eax
  DirectUI::Element *v4; // rcx
  HLOCAL hMem; // [rsp+30h] [rbp-18h] BYREF

  Element = sub_18001BEA0((__int64)&_ImageBase, 35208LL, (__int64)&hMem, *(_QWORD *)(a1 + 64));
  if ( Element >= 0 )
  {
    Element = (*(__int64 (__fastcall **)(_QWORD, HLOCAL))(**(_QWORD **)(a1 + 72) + 32LL))(*(_QWORD *)(a1 + 72), hMem);
    if ( Element >= 0 )
    {
      Element = sub_180483CC8(a1, 35210LL);
      if ( Element >= 0 )
      {
        Element = DirectUI::DUIXmlParser::CreateElement(
                    *(DirectUI::DUIXmlParser **)(a1 + 40),
                    L"main",
                    0LL,
                    0LL,
                    0LL,
                    (struct DirectUI::Element **)(a1 + 48));
        if ( Element >= 0 )
        {
          v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 72) + 344LL))(
                 *(_QWORD *)(a1 + 72),
                 *(_QWORD *)(a1 + 48));
          v4 = *(DirectUI::Element **)(a1 + 48);
          Element = v3;
          if ( v3 < 0 )
          {
            if ( v4 )
            {
              DirectUI::Element::Destroy(v4, 1);
              *(_QWORD *)(a1 + 48) = 0LL;
            }
          }
          else
          {
            Element = sub_180482F8C(v4, a1, *(_QWORD *)(a1 + 24));
          }
        }
      }
    }
    LocalFree(hMem);
  }
  return (unsigned int)Element;
}
