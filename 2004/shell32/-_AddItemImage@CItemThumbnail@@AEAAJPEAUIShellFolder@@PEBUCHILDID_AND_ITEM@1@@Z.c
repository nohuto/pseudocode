/*
 * XREFs of ?_AddItemImage@CItemThumbnail@@AEAAJPEAUIShellFolder@@PEBUCHILDID_AND_ITEM@1@@Z @ 0x1802EB79C
 * Callers:
 *     ?SetItems@CItemThumbnail@@UEAAJPEAUIShellItemArray@@W4ITSIF@@@Z @ 0x1802EB540 (-SetItems@CItemThumbnail@@UEAAJPEAUIShellItemArray@@W4ITSIF@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800347C0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     SHCreateItemWithParent @ 0x1800671E0 (SHCreateItemWithParent.c)
 *     DSA_InsertItem @ 0x180094830 (DSA_InsertItem.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     MapIDListToIconILIndex @ 0x180219D00 (MapIDListToIconILIndex.c)
 *     ?GetGangedImageListCount@CThumbnailLookupTable@@QEAAJPEAI@Z @ 0x180299038 (-GetGangedImageListCount@CThumbnailLookupTable@@QEAAJPEAI@Z.c)
 *     ?SetImageToDraw@CThumbnailLookupTable@@QEAAJHIW4IMAGELIST_TYPE@1@_NPEAUIImageListImageDecorator@@@Z @ 0x180299F8C (-SetImageToDraw@CThumbnailLookupTable@@QEAAJHIW4IMAGELIST_TYPE@1@_NPEAUIImageListImageDecorator@.c)
 *     ?SetSystemIcon@CThumbnailLookupTable@@QEAAJH_NH@Z @ 0x18029A0B8 (-SetSystemIcon@CThumbnailLookupTable@@QEAAJH_NH@Z.c)
 *     ?_GetNextImageListIndex@CThumbnailLookupTable@@AEAAHPEAPEAU_tltnode@@@Z @ 0x18029AA94 (-_GetNextImageListIndex@CThumbnailLookupTable@@AEAAHPEAPEAU_tltnode@@@Z.c)
 *     ?GetThumbnailCutoffFromType@@YAIPEBG@Z @ 0x1804615F0 (-GetThumbnailCutoffFromType@@YAIPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CItemThumbnail::_AddItemImage(
        CItemThumbnail *this,
        struct IShellFolder *a2,
        const struct CItemThumbnail::CHILDID_AND_ITEM *a3)
{
  int GangedImageListCount; // ebx
  CThumbnailLookupTable *v7; // rdi
  unsigned int NextImageListIndex; // r15d
  struct _tltnode *v9; // rcx
  const ITEMIDLIST *v10; // r12
  unsigned int v11; // edi
  unsigned int ThumbnailCutoffFromType; // edi
  void *v13; // rcx
  __int64 v14; // rcx
  LPVOID pv; // [rsp+30h] [rbp-40h] BYREF
  struct _tltnode *ppvItem; // [rsp+38h] [rbp-38h] BYREF
  unsigned int pitem; // [rsp+40h] [rbp-30h] BYREF
  __int64 v19; // [rsp+48h] [rbp-28h]
  __int64 v20; // [rsp+50h] [rbp-20h]
  unsigned int v21; // [rsp+58h] [rbp-18h]

  GangedImageListCount = -2147024882;
  v7 = (CThumbnailLookupTable *)*((_QWORD *)this + 2);
  (*(void (__fastcall **)(_QWORD *))(**((_QWORD **)v7 + 9) + 24LL))(*((_QWORD **)v7 + 9));
  NextImageListIndex = CThumbnailLookupTable::_GetNextImageListIndex(v7, &ppvItem);
  if ( NextImageListIndex != -1 )
  {
    v9 = ppvItem;
    ++*(_DWORD *)ppvItem;
    *((_DWORD *)v9 + 1) = 1;
    *((_DWORD *)v9 + 2) = -1;
    *((_DWORD *)v9 + 29) = -1;
    *((_DWORD *)v9 + 28) = -1;
  }
  (*(void (__fastcall **)(_QWORD *))(**((_QWORD **)v7 + 9) + 32LL))(*((_QWORD **)v7 + 9));
  if ( NextImageListIndex != -1 )
  {
    v10 = (const ITEMIDLIST *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)a3 + 24LL))(*(_QWORD *)a3);
    GangedImageListCount = MapIDListToIconILIndex(a2, v10, 0x220u, &pv);
    if ( (int)(GangedImageListCount + 0x80000000) < 0 || GangedImageListCount == -2147483638 )
    {
      GangedImageListCount = CThumbnailLookupTable::SetSystemIcon(
                               *((CThumbnailLookupTable **)this + 2),
                               NextImageListIndex,
                               GangedImageListCount == -2147483638,
                               (int)pv);
      if ( GangedImageListCount >= 0 )
      {
        GangedImageListCount = CThumbnailLookupTable::GetGangedImageListCount(
                                 *((CThumbnailLookupTable **)this + 2),
                                 (unsigned int *)&pv);
        v11 = 0;
        if ( GangedImageListCount >= 0 )
        {
          do
          {
            if ( v11 >= (unsigned int)pv )
              break;
            GangedImageListCount = CThumbnailLookupTable::SetImageToDraw(
                                     *((_QWORD *)this + 2),
                                     NextImageListIndex,
                                     v11++,
                                     0,
                                     1,
                                     0LL);
          }
          while ( GangedImageListCount >= 0 );
          if ( GangedImageListCount >= 0 )
          {
            ThumbnailCutoffFromType = 20;
            if ( (*((_BYTE *)this + 56) & 1) == 0 )
            {
              ppvItem = 0LL;
              GangedImageListCount = SHCreateItemWithParent(
                                       0LL,
                                       a2,
                                       v10,
                                       &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                                       (void **)&ppvItem);
              if ( GangedImageListCount >= 0 )
              {
                pv = 0LL;
                if ( (*(int (__fastcall **)(struct _tltnode *, const PROPERTYKEY *, LPVOID *))(*(_QWORD *)ppvItem + 136LL))(
                       ppvItem,
                       &PKEY_ItemType,
                       &pv) >= 0 )
                  ThumbnailCutoffFromType = GetThumbnailCutoffFromType((LPCWSTR)pv);
                v13 = pv;
                pv = 0LL;
                CoTaskMemFree(v13);
              }
              ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppvItem);
            }
            if ( GangedImageListCount >= 0 )
            {
              pitem = NextImageListIndex;
              v19 = *(_QWORD *)a3;
              v20 = *((_QWORD *)a3 + 1);
              v21 = ThumbnailCutoffFromType;
              if ( DSA_InsertItem(*((HDSA *)this + 10), 0x7FFFFFFF, &pitem) == -1 )
              {
                return (unsigned int)-2147024882;
              }
              else
              {
                GangedImageListCount = 0;
                (*(void (__fastcall **)(_QWORD))(**(_QWORD **)a3 + 8LL))(*(_QWORD *)a3);
                v14 = *((_QWORD *)a3 + 1);
                if ( v14 )
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 8LL))(v14);
              }
            }
          }
        }
      }
    }
  }
  return (unsigned int)GangedImageListCount;
}
