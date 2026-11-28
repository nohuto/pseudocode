/*
 * XREFs of ?NotifyImagePrefetchComplete@CItemThumbnail@@QEAAJAEBUIMAGE_PREFETCH_RESULT@@@Z @ 0x18025E170
 * Callers:
 *     ?Dispatch@CImagePrefetchWorkItem@@UEAAJXZ @ 0x18025D1E0 (-Dispatch@CImagePrefetchWorkItem@@UEAAJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x180050BB4 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     DSA_GetItemPtr @ 0x18008E1F0 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?GetPerfectImageListPx@CThumbnailLookupTable@@QEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x18021E320 (-GetPerfectImageListPx@CThumbnailLookupTable@@QEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_EnsureImageLoadSnapSizesAvailable@CItemThumbnail@@AEAAJHHHPEBV?$CDSA@UITEM_IMAGE_RESULT@@@@@Z @ 0x18025EA04 (-_EnsureImageLoadSnapSizesAvailable@CItemThumbnail@@AEAAJHHHPEBV-$CDSA@UITEM_IMAGE_RESULT@@@@@Z.c)
 *     ?_Resize@CItemThumbnail@@AEAAJH@Z @ 0x18025F8B4 (-_Resize@CItemThumbnail@@AEAAJH@Z.c)
 *     ?_UpdateWithImageResult@CItemThumbnail@@AEAAJHPEAUIShellFolder@@AEBUIMAGE_PREFETCH_RESULT@@@Z @ 0x18025F960 (-_UpdateWithImageResult@CItemThumbnail@@AEAAJHPEAUIShellFolder@@AEBUIMAGE_PREFETCH_RESULT@@@Z.c)
 */

__int64 __fastcall CItemThumbnail::NotifyImagePrefetchComplete(
        CItemThumbnail *this,
        const struct IMAGE_PREFETCH_RESULT *a2)
{
  int SnapSizesAvailable; // ebx
  bool v5; // zf
  __int64 v6; // rdx
  const struct _GUID *v7; // r8
  CThumbnailLookupTable *v8; // rcx
  int PerfectImageListPx; // eax
  int i; // esi
  struct _DSA *v11; // rcx
  int v12; // eax
  void *v13; // rbx
  unsigned int *ItemPtr; // rax
  void *v16; // [rsp+30h] [rbp-18h] BYREF

  SnapSizesAvailable = -2147467259;
  if ( *(_DWORD *)a2 == *((_DWORD *)this + 9) )
  {
    v5 = (*((_BYTE *)this + 56) & 1) == 0;
    *((_QWORD *)this + 11) = *(_QWORD *)((char *)a2 + 20);
    *((_OWORD *)this + 6) = *(_OWORD *)((char *)a2 + 28);
    if ( !v5
      || (SnapSizesAvailable = CItemThumbnail::_EnsureImageLoadSnapSizesAvailable(
                                 this,
                                 *((_DWORD *)a2 + 1),
                                 *((_QWORD *)a2 + 6)),
          SnapSizesAvailable >= 0) )
    {
      SnapSizesAvailable = CItemThumbnail::_Resize(this, *((_DWORD *)a2 + 1));
      if ( SnapSizesAvailable >= 0 )
      {
        if ( !*((_DWORD *)a2 + 4) )
          SnapSizesAvailable = CItemThumbnail::_UpdateWithImageResult(this, 1, *((struct IShellFolder **)this + 9), a2);
        if ( SnapSizesAvailable >= 0 )
        {
          SnapSizesAvailable = CItemThumbnail::_UpdateWithImageResult(this, 0, *((struct IShellFolder **)this + 9), a2);
          if ( SnapSizesAvailable >= 0 )
          {
            v8 = (CThumbnailLookupTable *)*((_QWORD *)this + 2);
            v16 = 0LL;
            PerfectImageListPx = CThumbnailLookupTable::GetPerfectImageListPx(v8, v6, v7, &v16);
            for ( i = 0; ; ++i )
            {
              SnapSizesAvailable = PerfectImageListPx;
              if ( PerfectImageListPx < 0 )
                break;
              v11 = (struct _DSA *)*((_QWORD *)this + 10);
              v12 = v11 ? *(_DWORD *)v11 : 0;
              if ( i >= v12 )
                break;
              v13 = v16;
              ItemPtr = (unsigned int *)g_pfn_DSA_GetItemPtr(v11, i);
              PerfectImageListPx = (*(__int64 (__fastcall **)(void *, _QWORD, __int64))(*(_QWORD *)v13 + 296LL))(
                                     v13,
                                     *ItemPtr,
                                     1LL);
            }
            ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>((__int64 *)&v16);
          }
        }
      }
    }
  }
  return (unsigned int)SnapSizesAvailable;
}
