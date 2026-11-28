/*
 * XREFs of sub_180418868 @ 0x180418868
 * Callers:
 *     sub_18002B840 @ 0x18002B840 (sub_18002B840.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180418868(__int64 a1, IUnknown *a2)
{
  unsigned int v4; // edi
  __int64 v5; // rcx
  struct HGADGET__ *DisplayNode; // rax

  v4 = 0;
  IUnknown_Set((IUnknown **)(a1 + 208), a2);
  v5 = *(_QWORD *)(a1 + 224);
  if ( v5 )
    v4 = (*(__int64 (__fastcall **)(__int64, IUnknown *))(*(_QWORD *)v5 + 88LL))(v5, a2);
  DisplayNode = DirectUI::Element::GetDisplayNode((DirectUI::Element *)a1);
  InvalidateGadget(DisplayNode);
  return v4;
}
