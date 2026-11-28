/*
 * XREFs of ?_SortDPA@CSFToolbar@@IEAAXPEAU_DPA@@@Z @ 0x1805175C8
 * Callers:
 *     ?_AddPidl@CSFToolbar@@MEAAHPEAU_ITEMID_CHILD@@KH@Z @ 0x1805142D0 (-_AddPidl@CSFToolbar@@MEAAHPEAU_ITEMID_CHILD@@KH@Z.c)
 *     ?_FillToolbar@CSFToolbar@@MEAAXXZ @ 0x180515470 (-_FillToolbar@CSFToolbar@@MEAAXXZ.c)
 *     ?_FilterAndMergeDPA@CSFToolbar@@IEAAXPEAU_DPA@@0@Z @ 0x1805155A0 (-_FilterAndMergeDPA@CSFToolbar@@IEAAXPEAU_DPA@@0@Z.c)
 *     ?_RememberOrder@CSFToolbar@@IEAAXXZ @ 0x1805174DC (-_RememberOrder@CSFToolbar@@IEAAXXZ.c)
 *     ?_OnDefaultContextCommand@CMenuSFToolbar@@MEAAXH@Z @ 0x180523EB0 (-_OnDefaultContextCommand@CMenuSFToolbar@@MEAAXH@Z.c)
 * Callees:
 *     DPA_Sort @ 0x180030590 (DPA_Sort.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CSFToolbar::_SortDPA(CSFToolbar *this, struct _DPA *a2)
{
  __int64 v2; // rdi
  unsigned int v5; // edx
  __int64 v6; // rax
  LPARAM lParam; // [rsp+20h] [rbp-48h] BYREF
  __int64 v8; // [rsp+28h] [rbp-40h]
  __int64 v9; // [rsp+40h] [rbp-28h]

  v2 = *((_QWORD *)this + 27);
  if ( v2 && a2 && *(_DWORD *)a2 )
  {
    memset_0(&lParam, 0, 0x38uLL);
    v8 = v2;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
    v5 = *((_DWORD *)this + 92);
    LODWORD(lParam) = (v5 >> 11) & 1;
    v6 = v9;
    if ( (v5 & 0x2000000) != 0 )
      v6 = 0x10000000LL;
    v9 = v6;
    g_pfn_DPA_Sort(a2, (PFNDACOMPARE)OrderItem_Compare, (LPARAM)&lParam);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
}
