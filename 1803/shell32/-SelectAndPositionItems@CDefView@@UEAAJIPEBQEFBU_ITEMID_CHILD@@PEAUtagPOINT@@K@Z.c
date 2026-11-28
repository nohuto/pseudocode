/*
 * XREFs of ?SelectAndPositionItems@CDefView@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAUtagPOINT@@K@Z @ 0x180185CA0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x1800682CC (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     ??1BatchPositionChangesHelper@@QEAA@XZ @ 0x180081EE0 (--1BatchPositionChangesHelper@@QEAA@XZ.c)
 *     ?SetListViewHost@BatchPositionChangesHelper@@QEAAXPEAUIListViewHost@@_N@Z @ 0x180081F24 (-SetListViewHost@BatchPositionChangesHelper@@QEAAXPEAUIListViewHost@@_N@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z @ 0x180082BA0 (-IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z.c)
 *     ?SelectAndPositionItem@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@IPEAUtagPOINT@@@Z @ 0x1800B17F0 (-SelectAndPositionItem@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@IPEAUtagPOINT@@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?MoveObjects@CDefView@@UEAAJPEBQEFBU_ITEMID_CHILD@@IH@Z @ 0x180181870 (-MoveObjects@CDefView@@UEAAJPEBQEFBU_ITEMID_CHILD@@IH@Z.c)
 *     ?_DelaySelectAndPositionItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@IHPEAUtagPOINT@@@Z @ 0x18018C390 (-_DelaySelectAndPositionItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@IHPEAUtagPOINT@@@Z.c)
 *     ?_FindItemAndIndex@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAUtagLCITEM@@@Z @ 0x18018DC38 (-_FindItemAndIndex@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAUtagLCITEM@@@Z.c)
 *     ?_IsInsertMarkView@CDefView@@AEAAHXZ @ 0x1801918D4 (-_IsInsertMarkView@CDefView@@AEAAHXZ.c)
 */

__int64 __fastcall CDefView::SelectAndPositionItems(
        struct IItemCollection **this,
        unsigned int a2,
        const struct _ITEMID_CHILD **a3,
        struct tagPOINT *a4,
        unsigned int a5)
{
  const struct _ITEMID_CHILD **v6; // r13
  unsigned int v9; // r12d
  int ItemCountCached; // r14d
  struct IItemCollection *v11; // rcx
  struct IItemCollection *v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rdi
  CDefView *v15; // r14
  struct IItemCollection *v16; // rax
  int v17; // ecx
  struct tagPOINT *v18; // r9
  __int64 v19; // rax
  const struct _ITEMID_CHILD **v20; // rbx
  __int64 v21; // rdi
  struct tagPOINT *v22; // rsi
  int v24; // [rsp+30h] [rbp-48h]
  struct IListViewHost *v26; // [rsp+40h] [rbp-38h] BYREF
  int v27; // [rsp+48h] [rbp-30h]
  __int64 v28; // [rsp+50h] [rbp-28h] BYREF
  __int64 v29; // [rsp+58h] [rbp-20h]

  v6 = a3;
  if ( this[151] )
  {
    v9 = a5;
    ItemCountCached = IItemCollection_GetItemCountCached(this[153]);
    if ( (a5 & 0x20000000) == 0
      && a2
      && v6
      && a4
      && (unsigned int)CDefView::_IsInsertMarkView((CDefView *)(this - 1))
      && ItemCountCached > 1
      && (int)CDefView::_FindItemAndIndex((CDefView *)(this - 1), *v6, (struct tagLCITEM *)&v28) >= 0 )
    {
      if ( (_DWORD)v29 != -1 )
      {
        v11 = this[151];
        v26 = 0LL;
        v27 = -1;
        (*(void (__fastcall **)(struct IItemCollection *, struct tagPOINT *, struct IListViewHost **))(*(_QWORD *)v11 + 136LL))(
          v11,
          a4,
          &v26);
        if ( v26 && v27 != (_DWORD)v29 && v27 != -1 && v27 < ItemCountCached )
        {
          v9 = a5 | 0x20000000;
          CDefView::MoveObjects((CDefView *)(this + 3), v6, a2, v27);
        }
        SafeRelease<IShellFolder3>((__int64 *)&v26);
      }
      SafeRelease<IShellFolder3>(&v28);
    }
    v12 = this[106];
    if ( v12 )
      v24 = *(_DWORD *)v12;
    else
      v24 = 0;
    LOWORD(v28) = 0;
    v29 = 0LL;
    BatchPositionChangesHelper::SetListViewHost((BatchPositionChangesHelper *)&v28, 0LL, 0);
    if ( ((_DWORD)this[99] & 0x10000000) != 0 )
    {
      v26 = 0LL;
      if ( this[151] )
      {
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v26);
        if ( (**(int (__fastcall ***)(struct IItemCollection *, GUID *, struct IListViewHost **))this[151])(
               this[151],
               &GUID_4e91d91e_d2a0_47df_9345_428e9843b1ee,
               &v26) >= 0 )
          BatchPositionChangesHelper::SetListViewHost((BatchPositionChangesHelper *)&v28, v26, 0);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v26);
    }
    v14 = 0LL;
    if ( a2 )
    {
      v15 = (CDefView *)(this - 1);
      do
      {
        v16 = this[106];
        if ( v16 )
          v17 = *(_DWORD *)v16;
        else
          v17 = 0;
        if ( v24 != v17 )
          break;
        v18 = a4 ? &a4[v14] : 0LL;
        v15 = (CDefView *)(this - 1);
        CDefView::SelectAndPositionItem((CDefView *)(this - 1), *v6, v9, v18);
        v14 = (unsigned int)(v14 + 1);
        ++v6;
      }
      while ( (unsigned int)v14 < a2 );
      if ( (unsigned int)v14 < a2 )
      {
        v19 = (unsigned int)v14;
        v20 = &a3[v14];
        v21 = a2 - (unsigned int)v14;
        if ( a4 )
        {
          v22 = &a4[v19];
          do
          {
            CDefView::_DelaySelectAndPositionItem(v15, *v20++, v9, 0, v22++);
            --v21;
          }
          while ( v21 );
        }
        else
        {
          do
          {
            CDefView::_DelaySelectAndPositionItem(v15, *v20++, v9, 0, 0LL);
            --v21;
          }
          while ( v21 );
        }
      }
    }
    BatchPositionChangesHelper::~BatchPositionChangesHelper((BatchPositionChangesHelper *)&v28, v13);
  }
  return 0LL;
}
