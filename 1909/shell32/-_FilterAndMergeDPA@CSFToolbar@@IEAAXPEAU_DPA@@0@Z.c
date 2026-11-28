/*
 * XREFs of ?_FilterAndMergeDPA@CSFToolbar@@IEAAXPEAU_DPA@@0@Z @ 0x1805155A0
 * Callers:
 *     ?OnQIUpdateEnumDone@CSFToolbar@@UEAAJPEAUMN_BKGDENUMDONEDATA@@@Z @ 0x180513510 (-OnQIUpdateEnumDone@CSFToolbar@@UEAAJPEAUMN_BKGDENUMDONEDATA@@@Z.c)
 *     ?_FillDPA@CSFToolbar@@MEAAXK@Z @ 0x180515240 (-_FillDPA@CSFToolbar@@MEAAXK@Z.c)
 * Callees:
 *     DPA_DeletePtr @ 0x1800341F0 (DPA_DeletePtr.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D5BA8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?OrderItem_Free@@YAXPEAUORDERITEM@@H@Z @ 0x180462D3C (-OrderItem_Free@@YAXPEAUORDERITEM@@H@Z.c)
 *     ?OrderList_Merge@@YAXPEAU_DPA@@0H_JP6AXPEAXPEFBU_ITEMID_CHILD@@@Z2@Z @ 0x180513B5C (-OrderList_Merge@@YAXPEAU_DPA@@0H_JP6AXPEAXPEFBU_ITEMID_CHILD@@@Z2@Z.c)
 *     ?_SortDPA@CSFToolbar@@IEAAXPEAU_DPA@@@Z @ 0x1805175C8 (-_SortDPA@CSFToolbar@@IEAAXPEAU_DPA@@@Z.c)
 */

void __fastcall CSFToolbar::_FilterAndMergeDPA(CSFToolbar *this, struct _DPA *a2, HDPA hdpaSrc)
{
  int v3; // esi
  int v4; // edi
  __int64 v8; // r14
  LPVOID *v9; // r12
  int v10; // edi
  int v11; // edx
  __int64 v12; // rax
  void (*v13)(void *, const struct _ITEMID_CHILD *); // [rsp+20h] [rbp-88h]
  __int64 v14; // [rsp+30h] [rbp-78h] BYREF
  __int64 v15[3]; // [rsp+38h] [rbp-70h] BYREF
  __int64 v16; // [rsp+50h] [rbp-58h]

  v3 = *(_DWORD *)a2;
  v4 = 0;
  if ( *(int *)a2 > 0 )
  {
    v8 = 0LL;
    do
    {
      v9 = *(LPVOID **)(v8 + *((_QWORD *)a2 + 1));
      if ( (*(unsigned int (__fastcall **)(CSFToolbar *, LPVOID))(*(_QWORD *)this + 344LL))(this, *v9) )
      {
        OrderItem_Free(v9, 1);
        g_pfn_DPA_DeletePtr(a2, v4);
        --v3;
      }
      else
      {
        ++v4;
        v8 += 8LL;
      }
    }
    while ( v4 < v3 );
  }
  memset_0(&v14, 0, 0x38uLL);
  v10 = *((_DWORD *)this + 65) + 1;
  if ( v10 >= (int)SendMessageW(*((HWND *)this + 30), 0x418u, 0LL, 0LL) )
    v10 = -1;
  v15[0] = *((_QWORD *)this + 27);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v15[0] + 8LL))(v15[0]);
  v11 = *((_DWORD *)this + 92);
  if ( (v11 & 0x800) != 0 )
    LODWORD(v14) = 1;
  else
    LODWORD(v14) = (v11 & 0x10200) == 0 ? 2 : 0;
  v12 = v16;
  if ( (v11 & 0x2000000) != 0 )
    v12 = 0x10000000LL;
  v16 = v12;
  if ( hdpaSrc )
  {
    CSFToolbar::_SortDPA(this, hdpaSrc);
    v11 = *((_DWORD *)this + 92);
  }
  if ( (v11 & 0x200) == 0 )
    v10 = (*(__int64 (__fastcall **)(CSFToolbar *))(*(_QWORD *)this + 352LL))(this);
  OrderList_Merge(a2, hdpaSrc, v10, (LPARAM)&v14, v13, this);
  SafeRelease<IUpdatableItemSet>(v15);
}
