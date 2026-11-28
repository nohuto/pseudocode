/*
 * XREFs of sub_180418560 @ 0x180418560
 * Callers:
 *     <none>
 * Callees:
 *     sub_180021BE4 @ 0x180021BE4 (sub_180021BE4.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_180418560(DirectUI::Element *a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 (__fastcall *v5)(char *); // [rsp+38h] [rbp+10h] BYREF

  if ( *(_DWORD *)(a2 + 20) == 4 )
  {
    v5 = (__int64 (__fastcall *)(char *))DirectUI::HWNDElement::WindowDpiChanged;
    if ( sub_180021BE4((_QWORD *)(a2 + 8), &v5) )
    {
      v4 = *((_QWORD *)a1 + 28);
      if ( v4 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 176LL))(v4);
      *(_BYTE *)(a2 + 16) = 0;
    }
  }
  DirectUI::Element::OnEvent(a1, (struct DirectUI::Event *)a2);
}
