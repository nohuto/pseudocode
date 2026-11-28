/*
 * XREFs of ?_GetNextImageListIndex@CThumbnailLookupTable@@AEAAHPEAPEAU_tltnode@@@Z @ 0x18026D148
 * Callers:
 *     ?_AddItemImage@CItemThumbnail@@AEAAJPEAUIShellFolder@@PEBUCHILDID_AND_ITEM@1@@Z @ 0x1802BBE5C (-_AddItemImage@CItemThumbnail@@AEAAJPEAUIShellFolder@@PEBUCHILDID_AND_ITEM@1@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180089DA0 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x18008AC60 (DSA_InsertItem.c)
 *     DSA_DeleteItem @ 0x1800937D0 (DSA_DeleteItem.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2580 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?DestroyTLTItem@@YAHPEAU_tltnode@@PEAX@Z @ 0x18026B020 (-DestroyTLTItem@@YAHPEAU_tltnode@@PEAX@Z.c)
 *     ?GetAggregatedImageList@CThumbnailLookupTable@@QEBAJIAEBU_GUID@@PEAPEAX@Z @ 0x18026B624 (-GetAggregatedImageList@CThumbnailLookupTable@@QEBAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetThumbnailImageList@CThumbnailLookupTable@@QEBAJIAEBU_GUID@@PEAPEAX@Z @ 0x18026BB0C (-GetThumbnailImageList@CThumbnailLookupTable@@QEBAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_ResetImage@CThumbnailLookupTable@@AEAAJPEAU_tltnode@@H@Z @ 0x18026D55C (-_ResetImage@CThumbnailLookupTable@@AEAAJPEAU_tltnode@@H@Z.c)
 */

__int64 __fastcall CThumbnailLookupTable::_GetNextImageListIndex(CThumbnailLookupTable *this, struct _tltnode **a2)
{
  int v3; // edx
  __int64 v5; // rbx
  struct _tltnode *ItemPtr; // rax
  unsigned int inserted; // esi
  int AggregatedImageList; // ebx
  unsigned int v9; // r14d
  int v10; // ebx
  void *v12; // [rsp+20h] [rbp-69h] BYREF
  void *v13; // [rsp+28h] [rbp-61h] BYREF
  __int64 pitem[16]; // [rsp+30h] [rbp-59h] BYREF

  *a2 = 0LL;
  v3 = *((_DWORD *)this + 7);
  v5 = *((_QWORD *)this + 2);
  if ( v3 == -1 )
  {
    memset_0(pitem, 0, 0x78uLL);
    inserted = DSA_InsertItem(*(HDSA *)(v5 + 16), 0x7FFFFFFF, pitem);
    if ( inserted != -1 )
    {
      AggregatedImageList = 0;
      v9 = 0;
      do
      {
        if ( v9 >= *((_DWORD *)this + 8) )
          break;
        v13 = 0LL;
        AggregatedImageList = CThumbnailLookupTable::GetAggregatedImageList(
                                this,
                                v9,
                                &GUID_46eb5926_582e_4017_9fdf_e8998daa0950,
                                &v13);
        if ( AggregatedImageList >= 0 )
        {
          AggregatedImageList = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)v13 + 152LL))(v13, inserted + 1);
          if ( AggregatedImageList >= 0 )
          {
            v12 = 0LL;
            AggregatedImageList = CThumbnailLookupTable::GetThumbnailImageList(
                                    this,
                                    v9,
                                    &GUID_46eb5926_582e_4017_9fdf_e8998daa0950,
                                    &v12);
            if ( AggregatedImageList >= 0 )
              AggregatedImageList = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)v12 + 152LL))(
                                      v12,
                                      inserted + 1);
            ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v12);
          }
        }
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v13);
        ++v9;
      }
      while ( AggregatedImageList >= 0 );
      if ( AggregatedImageList >= 0 )
      {
        v10 = CThumbnailLookupTable::_ResetImage(this, (struct _tltnode *)pitem, inserted);
        if ( v10 >= 0 )
        {
          *a2 = (struct _tltnode *)g_pfn_DSA_GetItemPtr(*(HDSA *)(*((_QWORD *)this + 2) + 16LL), inserted);
          return inserted;
        }
      }
      g_pfn_DSA_DeleteItem(*(HDSA *)(*((_QWORD *)this + 2) + 16LL), inserted);
      inserted = -1;
    }
    DestroyTLTItem(pitem, 0LL);
    return inserted;
  }
  ItemPtr = (struct _tltnode *)g_pfn_DSA_GetItemPtr(*(HDSA *)(v5 + 16), v3);
  *a2 = ItemPtr;
  inserted = *((_DWORD *)this + 7);
  *((_DWORD *)this + 7) = *((_DWORD *)ItemPtr + 2);
  CThumbnailLookupTable::_ResetImage(this, *a2, inserted);
  return inserted;
}
