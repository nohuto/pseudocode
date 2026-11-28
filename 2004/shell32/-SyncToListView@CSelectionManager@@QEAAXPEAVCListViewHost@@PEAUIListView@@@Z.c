/*
 * XREFs of ?SyncToListView@CSelectionManager@@QEAAXPEAVCListViewHost@@PEAUIListView@@@Z @ 0x180080A44
 * Callers:
 *     ?_SyncSelectionIndices@CListViewHost@@AEAAXXZ @ 0x1800809D8 (-_SyncSelectionIndices@CListViewHost@@AEAAXXZ.c)
 * Callees:
 *     ?_ValidateGroupIndex@CSelectionManager@@AEAAHPEAVCListViewHost@@HH@Z @ 0x1800257E8 (-_ValidateGroupIndex@CSelectionManager@@AEAAHPEAVCListViewHost@@HH@Z.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800347C0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     DSA_GetItemPtr @ 0x180092630 (DSA_GetItemPtr.c)
 *     ?ItemToListViewIndex@CListViewHost@@QEAAHPEAUIItem@@@Z @ 0x18009F958 (-ItemToListViewIndex@CListViewHost@@QEAAHPEAUIItem@@@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?_SyncWorker@CSelectionManager@@AEAAXPEAVCListViewHost@@PEAUIListView@@PEAUtagSELECTED_ITEM_ENTRY@@I@Z @ 0x180431D70 (-_SyncWorker@CSelectionManager@@AEAAXPEAVCListViewHost@@PEAUIListView@@PEAUtagSELECTED_ITEM_ENTR.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CSelectionManager::SyncToListView(
        CSelectionManager *this,
        struct CListViewHost *a2,
        struct IListView *a3)
{
  struct IItem *v6; // rdx
  unsigned int *v7; // rax
  unsigned int v8; // r14d
  unsigned int i; // r15d
  struct IItem *v10; // rdx
  int v11; // eax
  CSelectionManager *v12; // rcx
  unsigned int v13; // r14d
  unsigned int v14; // eax
  struct tagSELECTED_ITEM_ENTRY *ItemPtr; // rax
  BOOL v16; // r15d
  int v17; // eax
  CSelectionManager *v18; // rcx
  int v19; // r14d
  unsigned int v20; // eax
  unsigned int v21; // [rsp+20h] [rbp-30h]
  unsigned __int64 v22; // [rsp+30h] [rbp-20h]
  __int64 v23; // [rsp+38h] [rbp-18h] BYREF
  int v24; // [rsp+40h] [rbp-10h] BYREF

  v21 = 0;
  (*(void (__fastcall **)(struct IListView *, __int64, __int64, __int64))(*(_QWORD *)a3 + 160LL))(
    a3,
    0xFFFFFFFFLL,
    0xFFFFFFFFLL,
    3LL);
  v6 = (struct IItem *)*((_QWORD *)this + 4);
  if ( v6 )
  {
    v11 = CListViewHost::ItemToListViewIndex(a2, v6);
    v13 = v11;
    if ( v11 != -1 )
    {
      v14 = CSelectionManager::_ValidateGroupIndex(v12, a2, v11, *((_DWORD *)this + 10));
      *((_DWORD *)this + 10) = v14;
      if ( (*((_DWORD *)a2 + 214) & 0x200) == 0 || v14 != -1 )
      {
        v21 = 1;
        (*(void (__fastcall **)(struct IListView *, _QWORD, _QWORD, __int64))(*(_QWORD *)a3 + 160LL))(a3, v13, v14, 1LL);
      }
    }
  }
  v7 = (unsigned int *)*((_QWORD *)this + 2);
  if ( v7 )
    v8 = *v7;
  else
    v8 = 0;
  for ( i = 0; i < v8; ++i )
  {
    ItemPtr = (struct tagSELECTED_ITEM_ENTRY *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 2), i);
    CSelectionManager::_SyncWorker(this, a2, a3, ItemPtr, v21);
  }
  v10 = (struct IItem *)*((_QWORD *)this + 6);
  if ( v10 )
  {
    v16 = 0;
    v17 = CListViewHost::ItemToListViewIndex(a2, v10);
    v19 = v17;
    if ( v17 == -1 )
      goto LABEL_23;
    v20 = CSelectionManager::_ValidateGroupIndex(v18, a2, v17, *((_DWORD *)this + 14));
    *((_DWORD *)this + 14) = v20;
    if ( (*((_DWORD *)a2 + 214) & 0x200) != 0 && v20 == -1 )
      goto LABEL_23;
    v22 = __PAIR64__(v20, v19);
    if ( (*(int (__fastcall **)(struct IListView *, int *, _QWORD))(*(_QWORD *)a3 + 464LL))(a3, &v24, 0LL) < 0
      || v24 != v19 )
    {
      v23 = 0LL;
      if ( (**(int (__fastcall ***)(struct IListView *, GUID *, __int64 *))a3)(
             a3,
             &GUID_61ad7f6b_dd60_4e95_b72b_f2a25c3acff6,
             &v23) >= 0 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 32LL))(v23);
        v16 = (*(int (__fastcall **)(struct IListView *, unsigned __int64, _QWORD, _QWORD))(*(_QWORD *)a3 + 440LL))(
                a3,
                v22,
                0LL,
                0LL) >= 0;
      }
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v23);
      if ( !v16 )
      {
LABEL_23:
        v23 = 0LL;
        if ( (**(int (__fastcall ***)(struct IListView *, GUID *, __int64 *))a3)(
               a3,
               &GUID_61ad7f6b_dd60_4e95_b72b_f2a25c3acff6,
               &v23) >= 0 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 32LL))(v23);
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v23);
      }
    }
  }
}
