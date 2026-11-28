/*
 * XREFs of sub_180409AB0 @ 0x180409AB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180021BE4 @ 0x180021BE4 (sub_180021BE4.c)
 *     sub_1800281D8 @ 0x1800281D8 (sub_1800281D8.c)
 *     sub_180028FEC @ 0x180028FEC (sub_180028FEC.c)
 */

void __fastcall sub_180409AB0(DirectUI::Element *a1, __int64 a2)
{
  __int64 (__fastcall *v4)(char *); // [rsp+38h] [rbp+10h] BYREF

  if ( *(_DWORD *)(a2 + 20) == 4 )
  {
    v4 = (__int64 (__fastcall *)(char *))DirectUI::HWNDElement::WindowDpiChanged;
    if ( sub_180021BE4((_QWORD *)(a2 + 8), &v4) )
    {
      sub_180028FEC(a1);
      sub_1800281D8((__int64)a1, 0, 1);
      *(_BYTE *)(a2 + 16) = 0;
    }
  }
  if ( !*(_BYTE *)(a2 + 16) )
    DirectUI::Element::OnEvent(a1, (struct DirectUI::Event *)a2);
}
