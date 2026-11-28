/*
 * XREFs of ?_UpdateWithImageResult@CItemThumbnail@@AEAAJHPEAUIShellFolder@@AEBUIMAGE_PREFETCH_RESULT@@@Z @ 0x1802B716C
 * Callers:
 *     ?NotifyImagePrefetchComplete@CItemThumbnail@@QEAAJAEBUIMAGE_PREFETCH_RESULT@@@Z @ 0x1802B57F0 (-NotifyImagePrefetchComplete@CItemThumbnail@@QEAAJAEBUIMAGE_PREFETCH_RESULT@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800021DC (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?GetThumbnailAdornerFromFactory@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@_NPEAPEAUIImageListImageDecorator@@@Z @ 0x180022494 (-GetThumbnailAdornerFromFactory@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@_NPEAPEAUIImageListIma.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x18004D440 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     DSA_GetItemPtr @ 0x1800A8460 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?GetGangedImageListCount@CThumbnailLookupTable@@QEAAJPEAI@Z @ 0x18026499C (-GetGangedImageListCount@CThumbnailLookupTable@@QEAAJPEAI@Z.c)
 *     ?GetTargetImageList@CThumbnailLookupTable@@QEAAJH_NPEAI@Z @ 0x180264C90 (-GetTargetImageList@CThumbnailLookupTable@@QEAAJH_NPEAI@Z.c)
 *     ?GetThumbnailImageList@CThumbnailLookupTable@@QEBAJIAEBU_GUID@@PEAPEAX@Z @ 0x180264CFC (-GetThumbnailImageList@CThumbnailLookupTable@@QEBAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InsertBitmapIntoImageList@@YAJPEAUISharedBitmap@@PEAUIImageListImageDecorator@@PEAUIImageList2@@HW4IBIIL_FLAGS@@@Z @ 0x180264F3C (-InsertBitmapIntoImageList@@YAJPEAUISharedBitmap@@PEAUIImageListImageDecorator@@PEAUIImageList2@.c)
 *     ?SetImageToDraw@CThumbnailLookupTable@@QEAAJHIW4IMAGELIST_TYPE@1@_NPEAUIImageListImageDecorator@@@Z @ 0x1802658E8 (-SetImageToDraw@CThumbnailLookupTable@@QEAAJHIW4IMAGELIST_TYPE@1@_NPEAUIImageListImageDecorator@.c)
 *     ?SetSystemIcon@CThumbnailLookupTable@@QEAAJH_NH@Z @ 0x180265A14 (-SetSystemIcon@CThumbnailLookupTable@@QEAAJH_NH@Z.c)
 */

__int64 __fastcall CItemThumbnail::_UpdateWithImageResult(
        CThumbnailLookupTable **this,
        int a2,
        struct IShellFolder *a3,
        const struct IMAGE_PREFETCH_RESULT *a4)
{
  int v4; // edi
  int v6; // r12d
  int v8; // esi
  int GangedImageListCount; // ebx
  __int64 v10; // r8
  int **v11; // rax
  int v12; // r13d
  CThumbnailLookupTable *v13; // rcx
  int v14; // esi
  HDSA *v15; // rcx
  PVOID ItemPtr; // rax
  unsigned int v17; // edx
  unsigned int v18; // ecx
  __int64 v19; // r12
  const ITEMIDLIST *v20; // rax
  struct IImageListImageDecorator *v21; // rbx
  int v23; // eax
  unsigned int v24; // [rsp+30h] [rbp-50h]
  unsigned int v25; // [rsp+34h] [rbp-4Ch]
  unsigned int v27; // [rsp+3Ch] [rbp-44h] BYREF
  unsigned int v28; // [rsp+40h] [rbp-40h] BYREF
  IShellFolder *psfParent; // [rsp+48h] [rbp-38h]
  __int64 v30; // [rsp+50h] [rbp-30h] BYREF
  struct IImageListImageDecorator *v31; // [rsp+58h] [rbp-28h] BYREF
  struct IImageListImageDecorator *v32; // [rsp+60h] [rbp-20h] BYREF
  void *v33; // [rsp+68h] [rbp-18h] BYREF

  v4 = 0;
  psfParent = a3;
  v28 = 0;
  v6 = a2;
  if ( a2 )
    v8 = *((_DWORD *)a4 + 2);
  else
    v8 = *((_DWORD *)a4 + 3);
  GangedImageListCount = CThumbnailLookupTable::GetGangedImageListCount(this[2], &v28);
  if ( GangedImageListCount >= 0 )
  {
    GangedImageListCount = CThumbnailLookupTable::GetTargetImageList(this[2], v8, v10, &v27);
    if ( GangedImageListCount >= 0 )
    {
      v11 = (int **)*((_QWORD *)a4 + 6);
      if ( *v11 )
        v12 = **v11;
      else
        v12 = 0;
      v13 = this[2];
      v33 = 0LL;
      v14 = 0;
      for ( GangedImageListCount = CThumbnailLookupTable::GetThumbnailImageList(
                                     v13,
                                     v27,
                                     &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
                                     &v33); GangedImageListCount >= 0; ++v14 )
      {
        if ( v14 >= v12 )
          break;
        v15 = (HDSA *)*((_QWORD *)a4 + 6);
        v32 = 0LL;
        ItemPtr = g_pfn_DSA_GetItemPtr(*v15, v14);
        v17 = *((_DWORD *)ItemPtr + 8);
        v18 = *(_DWORD *)ItemPtr;
        v25 = v17;
        v24 = *(_DWORD *)ItemPtr;
        if ( v17 == 1 )
        {
          if ( v6 )
            v19 = *((_QWORD *)ItemPtr + 6);
          else
            v19 = *((_QWORD *)ItemPtr + 7);
          if ( v19 )
          {
            v20 = (const ITEMIDLIST *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)ItemPtr + 1) + 24LL))(*((_QWORD *)ItemPtr + 1));
            GetThumbnailAdornerFromFactory(psfParent, v20, 0, &v32);
            if ( v28 == 1 )
            {
              v21 = v32;
              v4 |= 1u;
              v31 = v32;
              if ( v32 )
                (*(void (__fastcall **)(struct IImageListImageDecorator *))(*(_QWORD *)v32 + 8LL))(v32);
            }
            else
            {
              v4 |= 2u;
              v21 = 0LL;
              v30 = 0LL;
            }
            GangedImageListCount = InsertBitmapIntoImageList(v19, (__int64)v21, (__int64)v33, v24);
            if ( (v4 & 2) != 0 )
            {
              v4 &= ~2u;
              ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v30);
            }
            if ( (v4 & 1) != 0 )
            {
              v4 &= ~1u;
              ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v31);
            }
            v17 = 1;
            v18 = v24;
          }
          v6 = a2;
        }
        else
        {
          v23 = CThumbnailLookupTable::SetSystemIcon(this[2], v18, *((_BYTE *)ItemPtr + 36), *((_DWORD *)ItemPtr + 10));
          v18 = v24;
          GangedImageListCount = v23;
          v17 = v25;
        }
        if ( GangedImageListCount >= 0 )
          GangedImageListCount = CThumbnailLookupTable::SetImageToDraw(
                                   (__int64)this[2],
                                   v18,
                                   v27,
                                   v17,
                                   0,
                                   (void (__fastcall ***)(_QWORD, GUID *, __int64))v32);
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v32);
      }
      ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v33);
    }
  }
  return (unsigned int)GangedImageListCount;
}
