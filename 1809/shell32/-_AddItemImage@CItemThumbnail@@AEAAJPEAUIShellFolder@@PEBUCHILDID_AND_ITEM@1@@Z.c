/*
 * XREFs of ?_AddItemImage@CItemThumbnail@@AEAAJPEAUIShellFolder@@PEBUCHILDID_AND_ITEM@1@@Z @ 0x1802B5C8C
 * Callers:
 *     ?SetItems@CItemThumbnail@@UEAAJPEAUIShellItemArray@@W4ITSIF@@@Z @ 0x1802B5A50 (-SetItems@CItemThumbnail@@UEAAJPEAUIShellItemArray@@W4ITSIF@@@Z.c)
 * Callees:
 *     SHCreateItemWithParent @ 0x180040050 (SHCreateItemWithParent.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x18004D440 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     DSA_InsertItem @ 0x1800A9490 (DSA_InsertItem.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     MapIDListToIconILIndex @ 0x1801F3DC0 (MapIDListToIconILIndex.c)
 *     ?GetGangedImageListCount@CThumbnailLookupTable@@QEAAJPEAI@Z @ 0x18026499C (-GetGangedImageListCount@CThumbnailLookupTable@@QEAAJPEAI@Z.c)
 *     ?SetImageToDraw@CThumbnailLookupTable@@QEAAJHIW4IMAGELIST_TYPE@1@_NPEAUIImageListImageDecorator@@@Z @ 0x1802658E8 (-SetImageToDraw@CThumbnailLookupTable@@QEAAJHIW4IMAGELIST_TYPE@1@_NPEAUIImageListImageDecorator@.c)
 *     ?SetSystemIcon@CThumbnailLookupTable@@QEAAJH_NH@Z @ 0x180265A14 (-SetSystemIcon@CThumbnailLookupTable@@QEAAJH_NH@Z.c)
 *     ?_GetNextImageListIndex@CThumbnailLookupTable@@AEAAHPEAPEAU_tltnode@@@Z @ 0x18026633C (-_GetNextImageListIndex@CThumbnailLookupTable@@AEAAHPEAPEAU_tltnode@@@Z.c)
 *     ?GetThumbnailCutoffFromType@@YAIPEBG@Z @ 0x18043D1BC (-GetThumbnailCutoffFromType@@YAIPEBG@Z.c)
 */

__int64 __fastcall CItemThumbnail::_AddItemImage(
        CItemThumbnail *this,
        struct IShellFolder *a2,
        const struct CItemThumbnail::CHILDID_AND_ITEM *a3)
{
  CThumbnailLookupTable *v3; // rdi
  int GangedImageListCount; // ebx
  unsigned int NextImageListIndex; // r15d
  struct _tltnode *v9; // rcx
  const ITEMIDLIST *v10; // r12
  unsigned int v11; // edi
  int v12; // eax
  unsigned int ThumbnailCutoffFromType; // edi
  void *v14; // rcx
  struct _DSA *v15; // rcx
  __int64 v16; // rcx
  LPVOID pv; // [rsp+30h] [rbp-40h] BYREF
  struct _tltnode *ppvItem; // [rsp+38h] [rbp-38h] BYREF
  unsigned int pitem; // [rsp+40h] [rbp-30h] BYREF
  __int64 v21; // [rsp+48h] [rbp-28h]
  __int64 v22; // [rsp+50h] [rbp-20h]
  unsigned int v23; // [rsp+58h] [rbp-18h]

  v3 = (CThumbnailLookupTable *)*((_QWORD *)this + 2);
  GangedImageListCount = -2147024882;
  (*(void (__fastcall **)(_QWORD *))(**((_QWORD **)v3 + 9) + 24LL))(*((_QWORD **)v3 + 9));
  NextImageListIndex = CThumbnailLookupTable::_GetNextImageListIndex(v3, &ppvItem);
  if ( NextImageListIndex != -1 )
  {
    v9 = ppvItem;
    ++*(_DWORD *)ppvItem;
    *((_DWORD *)v9 + 1) = 1;
    *((_DWORD *)v9 + 2) = -1;
    *((_DWORD *)v9 + 29) = -1;
    *((_DWORD *)v9 + 28) = -1;
  }
  (*(void (__fastcall **)(_QWORD *))(**((_QWORD **)v3 + 9) + 32LL))(*((_QWORD **)v3 + 9));
  if ( NextImageListIndex != -1 )
  {
    v10 = (const ITEMIDLIST *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)a3 + 24LL))(*(_QWORD *)a3);
    GangedImageListCount = MapIDListToIconILIndex(a2, v10, 0x220u, (int *)&pv);
    if ( (int)(GangedImageListCount + 0x80000000) < 0 || GangedImageListCount == -2147483638 )
    {
      GangedImageListCount = CThumbnailLookupTable::SetSystemIcon(
                               *((CThumbnailLookupTable **)this + 2),
                               NextImageListIndex,
                               GangedImageListCount == -2147483638,
                               (int)pv);
      if ( GangedImageListCount >= 0 )
      {
        v11 = 0;
        GangedImageListCount = CThumbnailLookupTable::GetGangedImageListCount(
                                 *((CThumbnailLookupTable **)this + 2),
                                 (unsigned int *)&pv);
        if ( GangedImageListCount >= 0 )
        {
          do
          {
            if ( v11 >= (unsigned int)pv )
              break;
            v12 = CThumbnailLookupTable::SetImageToDraw(*((_QWORD *)this + 2), NextImageListIndex, v11++, 0, 1, 0LL);
            GangedImageListCount = v12;
          }
          while ( v12 >= 0 );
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
                  ThumbnailCutoffFromType = GetThumbnailCutoffFromType((const unsigned __int16 *)pv);
                v14 = pv;
                pv = 0LL;
                CoTaskMemFree(v14);
              }
              ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppvItem);
            }
            if ( GangedImageListCount >= 0 )
            {
              v15 = (struct _DSA *)*((_QWORD *)this + 10);
              v21 = *(_QWORD *)a3;
              v22 = *((_QWORD *)a3 + 1);
              pitem = NextImageListIndex;
              v23 = ThumbnailCutoffFromType;
              if ( DSA_InsertItem(v15, 0x7FFFFFFF, &pitem) == -1 )
              {
                return (unsigned int)-2147024882;
              }
              else
              {
                GangedImageListCount = 0;
                (*(void (__fastcall **)(_QWORD))(**(_QWORD **)a3 + 8LL))(*(_QWORD *)a3);
                v16 = *((_QWORD *)a3 + 1);
                if ( v16 )
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 8LL))(v16);
              }
            }
          }
        }
      }
    }
  }
  return (unsigned int)GangedImageListCount;
}
