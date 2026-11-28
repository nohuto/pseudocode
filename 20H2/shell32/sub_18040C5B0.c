/*
 * XREFs of sub_18040C5B0 @ 0x18040C5B0
 * Callers:
 *     sub_18040B300 @ 0x18040B300 (sub_18040B300.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18040B074 @ 0x18040B074 (sub_18040B074.c)
 *     sub_18040B9BC @ 0x18040B9BC (sub_18040B9BC.c)
 *     sub_18040C728 @ 0x18040C728 (sub_18040C728.c)
 */

__int64 __fastcall sub_18040C5B0(
        __int64 a1,
        int a2,
        unsigned int a3,
        const unsigned __int16 *a4,
        __int64 a5,
        DirectUI::DUIXmlParser *a6)
{
  int v6; // esi
  unsigned int v8; // edi
  BOOL v10; // eax
  struct DirectUI::Element *Parent; // rax
  DirectUI::Element *v12; // rax
  struct DirectUI::Element *v13; // r9
  struct DirectUI::Element *v15; // [rsp+40h] [rbp-40h] BYREF
  _BYTE v16[24]; // [rsp+48h] [rbp-38h] BYREF
  PROPVARIANT pvar; // [rsp+60h] [rbp-20h] BYREF

  v6 = 0;
  v8 = a3;
  if ( !a2
    || (*(int (__fastcall **)(_QWORD, _QWORD, _BYTE *))(**(_QWORD **)(a1 + 96) + 32LL))(*(_QWORD *)(a1 + 96), a3, v16) < 0 )
  {
    goto LABEL_12;
  }
  if ( (*(int (__fastcall **)(_QWORD, _BYTE *, PROPVARIANT *, struct DirectUI::Element **))(**(_QWORD **)(a1 + 80) + 72LL))(
         *(_QWORD *)(a1 + 80),
         v16,
         &pvar,
         &v15) >= 0 )
  {
    v10 = (_DWORD)v15 == 3 || *(_DWORD *)(a1 + 116) == 1;
    if ( (int)sub_18040C728(a1, v16, &pvar, a4, a5, v10, a6) >= 0 )
      v6 = 1;
    PropVariantClear(&pvar);
  }
  ++v8;
  if ( !v6 )
  {
LABEL_12:
    Parent = DirectUI::Element::GetParent(*(DirectUI::Element **)(a1 + 144));
    v12 = (DirectUI::Element *)sub_18040B074((__int64)Parent);
    if ( !sub_18040B9BC(v12) )
    {
      v13 = *(struct DirectUI::Element **)(a1 + 144);
      v15 = 0LL;
      if ( (int)DirectUI::DUIXmlParser::CreateElement(a6, a4, 0LL, v13, 0LL, &v15) >= 0 )
        DirectUI::Element::Add(*(DirectUI::Element **)(a1 + 144), v15);
    }
  }
  return v8;
}
