/*
 * XREFs of sub_18040F720 @ 0x18040F720
 * Callers:
 *     <none>
 * Callees:
 *     sub_180021BE4 @ 0x180021BE4 (sub_180021BE4.c)
 *     sub_18009CE10 @ 0x18009CE10 (sub_18009CE10.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_18040F720(DirectUI::Element *a1, __int64 a2)
{
  __int64 (__fastcall *v4)(char *); // [rsp+38h] [rbp+10h] BYREF

  if ( *(_DWORD *)(a2 + 20) == 4 )
  {
    sub_18009CE10(dword_1806DA808, 1u, 0);
    v4 = (__int64 (__fastcall *)(char *))DirectUI::HWNDElement::ImmersiveColorSchemeChange;
    if ( sub_180021BE4((_QWORD *)(a2 + 8), &v4) )
      (*(void (__fastcall **)(_QWORD *))(*((_QWORD *)a1 + 29) + 32LL))((_QWORD *)a1 + 29);
  }
  if ( !*(_BYTE *)(a2 + 16) )
    DirectUI::Element::OnEvent(a1, (struct DirectUI::Event *)a2);
}
