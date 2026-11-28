/*
 * XREFs of ?NotifyImagePrefetchComplete@CItemThumbnail@@QEAAJAEBUIMAGE_PREFETCH_RESULT@@@Z @ 0x1802EB2CC
 * Callers:
 *     ?Dispatch@CImagePrefetchWorkItem@@UEAAJXZ @ 0x1802EA180 (-Dispatch@CImagePrefetchWorkItem@@UEAAJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800465C0 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     DSA_GetItemPtr @ 0x180092630 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?GetPerfectImageListPx@CThumbnailLookupTable@@QEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1802991EC (-GetPerfectImageListPx@CThumbnailLookupTable@@QEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_EnsureImageLoadSnapSizesAvailable@CItemThumbnail@@AEAAJHHHPEBV?$CDSA@UITEM_IMAGE_RESULT@@@@@Z @ 0x1802EBC64 (-_EnsureImageLoadSnapSizesAvailable@CItemThumbnail@@AEAAJHHHPEBV-$CDSA@UITEM_IMAGE_RESULT@@@@@Z.c)
 *     ?_Resize@CItemThumbnail@@AEAAJH@Z @ 0x1802ECC78 (-_Resize@CItemThumbnail@@AEAAJH@Z.c)
 *     ?_UpdateWithImageResult@CItemThumbnail@@AEAAJHPEAUIShellFolder@@AEBUIMAGE_PREFETCH_RESULT@@@Z @ 0x1802ECD40 (-_UpdateWithImageResult@CItemThumbnail@@AEAAJHPEAUIShellFolder@@AEBUIMAGE_PREFETCH_RESULT@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CItemThumbnail::NotifyImagePrefetchComplete(
        CItemThumbnail *this,
        const struct IMAGE_PREFETCH_RESULT *a2)
{
  int SnapSizesAvailable; // ebx
  __int64 v5; // rdx
  const struct _GUID *v6; // r8
  int PerfectImageListPx; // eax
  int i; // ebp
  struct _DSA *v9; // rcx
  int v10; // eax
  void *v11; // rbx
  __int64 (__fastcall *v12)(void *, _QWORD, __int64); // rdi
  unsigned int *ItemPtr; // rax
  void *v15; // [rsp+30h] [rbp-28h] BYREF

  SnapSizesAvailable = -2147467259;
  if ( *(_DWORD *)a2 == *((_DWORD *)this + 9) )
  {
    *((_QWORD *)this + 11) = *(_QWORD *)((char *)a2 + 20);
    *((_OWORD *)this + 6) = *(_OWORD *)((char *)a2 + 28);
    if ( (*((_BYTE *)this + 56) & 1) != 0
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
            v15 = 0LL;
            PerfectImageListPx = CThumbnailLookupTable::GetPerfectImageListPx(
                                   *((CThumbnailLookupTable **)this + 2),
                                   v5,
                                   v6,
                                   &v15);
            for ( i = 0; ; ++i )
            {
              SnapSizesAvailable = PerfectImageListPx;
              if ( PerfectImageListPx < 0 )
                break;
              v9 = (struct _DSA *)*((_QWORD *)this + 10);
              v10 = v9 ? *(_DWORD *)v9 : 0;
              if ( i >= v10 )
                break;
              v11 = v15;
              v12 = *(__int64 (__fastcall **)(void *, _QWORD, __int64))(*(_QWORD *)v15 + 296LL);
              ItemPtr = (unsigned int *)g_pfn_DSA_GetItemPtr(v9, i);
              PerfectImageListPx = v12(v11, *ItemPtr, 1LL);
            }
            ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v15);
          }
        }
      }
    }
  }
  return (unsigned int)SnapSizesAvailable;
}
