/*
 * XREFs of ?OnDestroy@CDisplayElement@@UEAAXXZ @ 0x180014D70
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z @ 0x1800533A4 (--$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D5BA8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CDisplayElement::OnDestroy(CDisplayElement *this)
{
  __int64 v2; // rdx
  __int64 v3; // rcx

  SafeRelease<IItemCollection>((char *)this + 208);
  v3 = *((_QWORD *)this + 28);
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 104LL))(v3);
  SafeRelease<IUpdatableItemSet>((char *)this + 224, v2);
  DirectUI::Element::OnDestroy(this);
}
