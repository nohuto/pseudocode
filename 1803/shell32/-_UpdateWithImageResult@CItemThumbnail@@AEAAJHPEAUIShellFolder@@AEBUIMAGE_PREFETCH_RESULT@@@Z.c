/*
 * XREFs of ?_UpdateWithImageResult@CItemThumbnail@@AEAAJHPEAUIShellFolder@@AEBUIMAGE_PREFETCH_RESULT@@@Z @ 0x18025F960
 * Callers:
 *     ?NotifyImagePrefetchComplete@CItemThumbnail@@QEAAJAEBUIMAGE_PREFETCH_RESULT@@@Z @ 0x18025E170 (-NotifyImagePrefetchComplete@CItemThumbnail@@QEAAJAEBUIMAGE_PREFETCH_RESULT@@@Z.c)
 * Callees:
 *     ?GetThumbnailAdornerFromFactory@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@_NPEAPEAUIImageListImageDecorator@@@Z @ 0x18001303C (-GetThumbnailAdornerFromFactory@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@_NPEAPEAUIImageListIma.c)
 *     ??1?$CComPtr@UIImageListImageDecorator@@@ATL@@QEAA@XZ @ 0x180013AA0 (--1-$CComPtr@UIImageListImageDecorator@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x180050BB4 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     DSA_GetItemPtr @ 0x18008E1F0 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?GetGangedImageListCount@CThumbnailLookupTable@@QEAAJPEAI@Z @ 0x18021E19C (-GetGangedImageListCount@CThumbnailLookupTable@@QEAAJPEAI@Z.c)
 *     ?GetTargetImageList@CThumbnailLookupTable@@QEAAJH_NPEAI@Z @ 0x18021E44C (-GetTargetImageList@CThumbnailLookupTable@@QEAAJH_NPEAI@Z.c)
 *     ?GetThumbnailImageList@CThumbnailLookupTable@@QEBAJIAEBU_GUID@@PEAPEAX@Z @ 0x18021E4B0 (-GetThumbnailImageList@CThumbnailLookupTable@@QEBAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InsertBitmapIntoImageList@@YAJPEAUISharedBitmap@@PEAUIImageListImageDecorator@@PEAUIImageList2@@HW4IBIIL_FLAGS@@@Z @ 0x18021E738 (-InsertBitmapIntoImageList@@YAJPEAUISharedBitmap@@PEAUIImageListImageDecorator@@PEAUIImageList2@.c)
 *     ?SetImageToDraw@CThumbnailLookupTable@@QEAAJHIW4IMAGELIST_TYPE@1@_NPEAUIImageListImageDecorator@@@Z @ 0x18021F090 (-SetImageToDraw@CThumbnailLookupTable@@QEAAJHIW4IMAGELIST_TYPE@1@_NPEAUIImageListImageDecorator@.c)
 *     ?SetSystemIcon@CThumbnailLookupTable@@QEAAJH_NH@Z @ 0x18021F1B0 (-SetSystemIcon@CThumbnailLookupTable@@QEAAJH_NH@Z.c)
 */

__int64 __fastcall CItemThumbnail::_UpdateWithImageResult(
        CThumbnailLookupTable **this,
        int a2,
        struct IShellFolder *a3,
        const struct IMAGE_PREFETCH_RESULT *a4)
{
  unsigned int v4; // edi
  int v6; // r13d
  int v8; // esi
  int GangedImageListCount; // ebx
  __int64 v10; // r8
  int **v11; // rax
  int v12; // r12d
  CThumbnailLookupTable *v13; // rcx
  int v14; // esi
  HDSA *v15; // rcx
  PVOID ItemPtr; // rax
  unsigned int v17; // edx
  unsigned int v18; // ecx
  __int64 v19; // r12
  const ITEMIDLIST *v20; // rax
  struct IImageListImageDecorator *v21; // rbx
  int v22; // edi
  unsigned int v23; // r13d
  int v24; // edi
  int v25; // eax
  int v27; // [rsp+30h] [rbp-50h]
  unsigned int v28; // [rsp+34h] [rbp-4Ch]
  unsigned int v29; // [rsp+38h] [rbp-48h]
  unsigned int v31; // [rsp+40h] [rbp-40h] BYREF
  unsigned int v32; // [rsp+44h] [rbp-3Ch] BYREF
  IShellFolder *psfParent; // [rsp+48h] [rbp-38h]
  CAdornerBase *v34; // [rsp+50h] [rbp-30h] BYREF
  CAdornerBase *v35; // [rsp+58h] [rbp-28h] BYREF
  struct IImageListImageDecorator *v36; // [rsp+60h] [rbp-20h] BYREF
  void *v37; // [rsp+68h] [rbp-18h] BYREF

  v4 = 0;
  psfParent = a3;
  v32 = 0;
  v6 = a2;
  if ( a2 )
    v8 = *((_DWORD *)a4 + 2);
  else
    v8 = *((_DWORD *)a4 + 3);
  GangedImageListCount = CThumbnailLookupTable::GetGangedImageListCount(this[2], &v32);
  if ( GangedImageListCount >= 0 )
  {
    GangedImageListCount = CThumbnailLookupTable::GetTargetImageList(this[2], v8, v10, &v31);
    if ( GangedImageListCount >= 0 )
    {
      v11 = (int **)*((_QWORD *)a4 + 6);
      if ( *v11 )
        v12 = **v11;
      else
        v12 = 0;
      v13 = this[2];
      v37 = 0LL;
      v27 = v12;
      v14 = 0;
      GangedImageListCount = CThumbnailLookupTable::GetThumbnailImageList(
                               v13,
                               v31,
                               &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
                               &v37);
      while ( GangedImageListCount >= 0 )
      {
        if ( v14 >= v12 )
          break;
        v15 = (HDSA *)*((_QWORD *)a4 + 6);
        v36 = 0LL;
        ItemPtr = g_pfn_DSA_GetItemPtr(*v15, v14);
        v17 = *((_DWORD *)ItemPtr + 8);
        v18 = *(_DWORD *)ItemPtr;
        v29 = v17;
        v28 = *(_DWORD *)ItemPtr;
        if ( v17 == 1 )
        {
          if ( v6 )
            v19 = *((_QWORD *)ItemPtr + 6);
          else
            v19 = *((_QWORD *)ItemPtr + 7);
          if ( !v19 )
          {
            v12 = v27;
            goto LABEL_28;
          }
          v20 = (const ITEMIDLIST *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)ItemPtr + 1) + 24LL))(*((_QWORD *)ItemPtr + 1));
          GetThumbnailAdornerFromFactory(psfParent, v20, 0, &v36);
          if ( v32 == 1 )
          {
            v21 = v36;
            v22 = v4 | 1;
            v35 = v36;
            if ( v36 )
              (*(void (__fastcall **)(struct IImageListImageDecorator *))(*(_QWORD *)v36 + 8LL))(v36);
          }
          else
          {
            v22 = v4 | 2;
            v21 = 0LL;
            v34 = 0LL;
          }
          v23 = v22;
          GangedImageListCount = InsertBitmapIntoImageList(v19, (__int64)v21, (__int64)v37, v28);
          v24 = v22 & 2;
          if ( v24 )
            ATL::CComPtr<IImageListImageDecorator>::~CComPtr<IImageListImageDecorator>(&v34);
          v25 = v24;
          v4 = v23 & 0xFFFFFFFD;
          if ( !v25 )
            v4 = v23;
          if ( (v4 & 1) != 0 )
          {
            v4 &= ~1u;
            ATL::CComPtr<IImageListImageDecorator>::~CComPtr<IImageListImageDecorator>(&v35);
          }
          v6 = a2;
          v12 = v27;
        }
        else
        {
          GangedImageListCount = CThumbnailLookupTable::SetSystemIcon(
                                   this[2],
                                   v18,
                                   *((_BYTE *)ItemPtr + 36),
                                   *((_DWORD *)ItemPtr + 10));
        }
        v18 = v28;
        v17 = v29;
LABEL_28:
        if ( GangedImageListCount >= 0 )
          GangedImageListCount = CThumbnailLookupTable::SetImageToDraw(
                                   (__int64)this[2],
                                   v18,
                                   v31,
                                   v17,
                                   0,
                                   (void (__fastcall ***)(_QWORD, GUID *, __int64))v36);
        ATL::CComPtr<IImageListImageDecorator>::~CComPtr<IImageListImageDecorator>(&v36);
        ++v14;
      }
      ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>((__int64 *)&v37);
    }
  }
  return (unsigned int)GangedImageListCount;
}
