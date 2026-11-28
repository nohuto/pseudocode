/*
 * XREFs of ?SelectAndPositionItems@CDefView@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAUtagPOINT@@K@Z @ 0x1801CD2D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z @ 0x180062F28 (-IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z.c)
 *     ?SetListViewHost@BatchPositionChangesHelper@@QEAAXPEAUIListViewHost@@_N@Z @ 0x180066CB8 (-SetListViewHost@BatchPositionChangesHelper@@QEAAXPEAUIListViewHost@@_N@Z.c)
 *     ??1BatchPositionChangesHelper@@QEAA@XZ @ 0x180066D34 (--1BatchPositionChangesHelper@@QEAA@XZ.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800D6C54 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?SelectAndPositionItem@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@IPEAUtagPOINT@@@Z @ 0x1800F5A90 (-SelectAndPositionItem@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@IPEAUtagPOINT@@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?MoveObjects@CDefView@@UEAAJPEBQEFBU_ITEMID_CHILD@@IH@Z @ 0x1801C8CC0 (-MoveObjects@CDefView@@UEAAJPEBQEFBU_ITEMID_CHILD@@IH@Z.c)
 *     ?_DelaySelectAndPositionItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@IHPEAUtagPOINT@@@Z @ 0x1801D4300 (-_DelaySelectAndPositionItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@IHPEAUtagPOINT@@@Z.c)
 *     ?_FindItemAndIndex@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAUtagLCITEM@@@Z @ 0x1801D5DBC (-_FindItemAndIndex@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAUtagLCITEM@@@Z.c)
 *     ?_IsInsertMarkView@CDefView@@AEAAHXZ @ 0x1801D9D04 (-_IsInsertMarkView@CDefView@@AEAAHXZ.c)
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
  __int64 v13; // rdi
  CDefView *v14; // r14
  struct IItemCollection *v15; // rax
  int v16; // ecx
  struct tagPOINT *v17; // r9
  __int64 v18; // rax
  const struct _ITEMID_CHILD **v19; // rbx
  __int64 v20; // rdi
  struct tagPOINT *v21; // rsi
  int v23; // [rsp+30h] [rbp-48h]
  struct IListViewHost *v25; // [rsp+40h] [rbp-38h] BYREF
  int v26; // [rsp+48h] [rbp-30h]
  __int64 v27; // [rsp+50h] [rbp-28h] BYREF
  __int64 v28; // [rsp+58h] [rbp-20h]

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
      && (int)CDefView::_FindItemAndIndex((CDefView *)(this - 1), *v6, (struct tagLCITEM *)&v27) >= 0 )
    {
      if ( (_DWORD)v28 != -1 )
      {
        v11 = this[151];
        v25 = 0LL;
        v26 = -1;
        (*(void (__fastcall **)(struct IItemCollection *, struct tagPOINT *, struct IListViewHost **))(*(_QWORD *)v11 + 136LL))(
          v11,
          a4,
          &v25);
        if ( v25 && v26 != (_DWORD)v28 && v26 != -1 && v26 < ItemCountCached )
        {
          v9 = a5 | 0x20000000;
          CDefView::MoveObjects((CDefView *)(this + 3), v6, a2, v26);
        }
        SafeRelease<IShellItemArray>((__int64 *)&v25);
      }
      SafeRelease<IShellItemArray>(&v27);
    }
    v12 = this[106];
    if ( v12 )
      v23 = *(_DWORD *)v12;
    else
      v23 = 0;
    LOWORD(v27) = 0;
    v28 = 0LL;
    BatchPositionChangesHelper::SetListViewHost((BatchPositionChangesHelper *)&v27, 0LL, 0);
    if ( ((_DWORD)this[99] & 0x10000000) != 0 )
    {
      v25 = 0LL;
      if ( this[151] )
      {
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v25);
        if ( (**(int (__fastcall ***)(struct IItemCollection *, GUID *, struct IListViewHost **))this[151])(
               this[151],
               &GUID_4e91d91e_d2a0_47df_9345_428e9843b1ee,
               &v25) >= 0 )
          BatchPositionChangesHelper::SetListViewHost((BatchPositionChangesHelper *)&v27, v25, 0);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v25);
    }
    v13 = 0LL;
    if ( a2 )
    {
      v14 = (CDefView *)(this - 1);
      do
      {
        v15 = this[106];
        if ( v15 )
          v16 = *(_DWORD *)v15;
        else
          v16 = 0;
        if ( v23 != v16 )
          break;
        v17 = a4 ? &a4[v13] : 0LL;
        v14 = (CDefView *)(this - 1);
        CDefView::SelectAndPositionItem((CDefView *)(this - 1), *v6, v9, v17);
        v13 = (unsigned int)(v13 + 1);
        ++v6;
      }
      while ( (unsigned int)v13 < a2 );
      if ( (unsigned int)v13 < a2 )
      {
        v18 = (unsigned int)v13;
        v19 = &a3[v13];
        v20 = a2 - (unsigned int)v13;
        if ( a4 )
        {
          v21 = &a4[v18];
          do
          {
            CDefView::_DelaySelectAndPositionItem(v14, *v19++, v9, 0, v21++);
            --v20;
          }
          while ( v20 );
        }
        else
        {
          do
          {
            CDefView::_DelaySelectAndPositionItem(v14, *v19++, v9, 0, 0LL);
            --v20;
          }
          while ( v20 );
        }
      }
    }
    BatchPositionChangesHelper::~BatchPositionChangesHelper((BatchPositionChangesHelper *)&v27);
  }
  return 0LL;
}
