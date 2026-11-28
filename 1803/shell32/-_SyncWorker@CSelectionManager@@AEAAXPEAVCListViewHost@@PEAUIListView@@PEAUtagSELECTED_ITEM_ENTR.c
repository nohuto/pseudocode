/*
 * XREFs of ?_SyncWorker@CSelectionManager@@AEAAXPEAVCListViewHost@@PEAUIListView@@PEAUtagSELECTED_ITEM_ENTRY@@I@Z @ 0x1803A6160
 * Callers:
 *     ?SyncToListView@CSelectionManager@@QEAAXPEAVCListViewHost@@PEAUIListView@@@Z @ 0x180082A70 (-SyncToListView@CSelectionManager@@QEAAXPEAVCListViewHost@@PEAUIListView@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x180050BB4 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     ?ItemToListViewIndex@CListViewHost@@QEAAHPEAUIItem@@@Z @ 0x18007FE14 (-ItemToListViewIndex@CListViewHost@@QEAAHPEAUIItem@@@Z.c)
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z @ 0x180080DBC (-_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x1800A0A88 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?_CreateSelectedItemEntry@CSelectionManager@@AEAAJPEAUIItem@@PEAUtagSELECTED_ITEM_ENTRY@@@Z @ 0x1803A2398 (-_CreateSelectedItemEntry@CSelectionManager@@AEAAJPEAUIItem@@PEAUtagSELECTED_ITEM_ENTRY@@@Z.c)
 *     ?_ItemToLVITEMINDEX@CListViewHost@@AEAAJHPEAUtagLVITEMINDEX@@@Z @ 0x1803A3FBC (-_ItemToLVITEMINDEX@CListViewHost@@AEAAJHPEAUtagLVITEMINDEX@@@Z.c)
 *     ?s_ClearSelectedItemEntry@CSelectionManager@@CAHPEAUtagSELECTED_ITEM_ENTRY@@PEAX@Z @ 0x1803A6AB0 (-s_ClearSelectedItemEntry@CSelectionManager@@CAHPEAUtagSELECTED_ITEM_ENTRY@@PEAX@Z.c)
 */

void __fastcall CSelectionManager::_SyncWorker(
        CSelectionManager *this,
        struct CListViewHost *a2,
        struct IListView *a3,
        struct tagSELECTED_ITEM_ENTRY *a4)
{
  unsigned int v8; // eax
  unsigned int v9; // esi
  struct tagLVITEMINDEX v10; // [rsp+30h] [rbp-48h] BYREF
  __int128 v11; // [rsp+38h] [rbp-40h] BYREF

  *((_DWORD *)a4 + 3) = 0;
  v8 = CListViewHost::ItemToListViewIndex(a2, *(struct IItem **)a4);
  v9 = v8;
  if ( v8 != -1 && (int)CListViewHost::_ItemToLVITEMINDEX(a2, v8, &v10) >= 0 )
  {
    (*(void (__fastcall **)(struct IListView *, _QWORD, _QWORD))(*(_QWORD *)a3 + 160LL))(
      a3,
      (unsigned int)v10.iItem,
      (unsigned int)v10.iGroup);
    v10 = 0LL;
    if ( (int)CListViewHost::_GetItem(a2, v9, (struct IItem **)&v10) >= 0 )
    {
      if ( (unsigned int)SHIsSameObject(*(struct IUnknown **)&v10, *(struct IUnknown **)a4) )
      {
        *((_DWORD *)a4 + 3) = 1;
      }
      else if ( (int)CSelectionManager::_CreateSelectedItemEntry(
                       this,
                       *(struct IItem **)&v10,
                       (struct tagSELECTED_ITEM_ENTRY *)&v11) >= 0 )
      {
        *((_DWORD *)a4 + 3) = 1;
        CSelectionManager::s_ClearSelectedItemEntry(a4, 0LL);
        *(_OWORD *)a4 = v11;
      }
    }
    ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>((__int64 *)&v10);
  }
}
