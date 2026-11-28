/*
 * XREFs of ?_GetMaxImageDimensions@CItemThumbnail@@AEAAJPEAUtagRECT@@@Z @ 0x18025EDD0
 * Callers:
 *     ?GetContentBounds@CItemThumbnail@@UEAAJPEBUtagRECT@@PEAU2@@Z @ 0x18025DCB0 (-GetContentBounds@CItemThumbnail@@UEAAJPEBUtagRECT@@PEAU2@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x180050BB4 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     DSA_GetItemPtr @ 0x18008E1F0 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?GetGangedImageList@CThumbnailLookupTable@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18021E138 (-GetGangedImageList@CThumbnailLookupTable@@QEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetIconImageList@CThumbnailLookupTable@@QEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x18021E1E0 (-GetIconImageList@CThumbnailLookupTable@@QEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetTargetImageList@CThumbnailLookupTable@@QEAAJH_NPEAI@Z @ 0x18021E44C (-GetTargetImageList@CThumbnailLookupTable@@QEAAJH_NPEAI@Z.c)
 *     ?GetThumbnailImageList@CThumbnailLookupTable@@QEBAJIAEBU_GUID@@PEAPEAX@Z @ 0x18021E4B0 (-GetThumbnailImageList@CThumbnailLookupTable@@QEBAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?IsDrawingSystemIcon@CThumbnailLookupTable@@QEAA_NHI@Z @ 0x18021E7DC (-IsDrawingSystemIcon@CThumbnailLookupTable@@QEAA_NHI@Z.c)
 */

__int64 __fastcall CItemThumbnail::_GetMaxImageDimensions(CItemThumbnail *this, struct tagRECT *a2)
{
  CThumbnailLookupTable *v4; // rcx
  int GangedImageList; // ebx
  __int64 v6; // r8
  int *v7; // rax
  int v8; // r14d
  int v9; // edi
  unsigned int *ItemPtr; // rax
  CThumbnailLookupTable *v11; // rcx
  unsigned int v12; // r12d
  unsigned int v13; // edx
  bool IsDrawingSystemIcon; // al
  const struct _GUID *v15; // r8
  CThumbnailLookupTable *v16; // rcx
  int IconImageList; // eax
  LONG right; // eax
  LONG bottom; // eax
  unsigned int v21; // [rsp+30h] [rbp-30h] BYREF
  int v22; // [rsp+34h] [rbp-2Ch] BYREF
  LONG v23; // [rsp+38h] [rbp-28h] BYREF
  void *v24; // [rsp+40h] [rbp-20h] BYREF
  void *v25; // [rsp+48h] [rbp-18h] BYREF

  SetRectEmpty(a2);
  v4 = (CThumbnailLookupTable *)*((_QWORD *)this + 2);
  v21 = 0;
  v25 = 0LL;
  GangedImageList = CThumbnailLookupTable::GetGangedImageList(v4, &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, &v25);
  if ( GangedImageList >= 0 )
  {
    GangedImageList = (*(__int64 (__fastcall **)(void *, int *, LONG *))(*(_QWORD *)v25 + 128LL))(v25, &v22, &v23);
    if ( GangedImageList >= 0 )
    {
      GangedImageList = CThumbnailLookupTable::GetTargetImageList(*((CThumbnailLookupTable **)this + 2), v22, v6, &v21);
      if ( GangedImageList >= 0 )
      {
        v7 = (int *)*((_QWORD *)this + 10);
        if ( v7 )
          v8 = *v7;
        else
          v8 = 0;
        v9 = 0;
        do
        {
          if ( v9 >= v8 )
            break;
          ItemPtr = (unsigned int *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 10), v9);
          v11 = (CThumbnailLookupTable *)*((_QWORD *)this + 2);
          v12 = *ItemPtr;
          v13 = *ItemPtr;
          v24 = 0LL;
          IsDrawingSystemIcon = CThumbnailLookupTable::IsDrawingSystemIcon(v11, v13, v21);
          v16 = (CThumbnailLookupTable *)*((_QWORD *)this + 2);
          if ( IsDrawingSystemIcon )
            IconImageList = CThumbnailLookupTable::GetIconImageList(v16, v21, v15, &v24);
          else
            IconImageList = CThumbnailLookupTable::GetThumbnailImageList(
                              v16,
                              v21,
                              &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
                              &v24);
          GangedImageList = IconImageList;
          if ( IconImageList >= 0 )
          {
            GangedImageList = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, LONG *, int *))(*(_QWORD *)v24 + 264LL))(
                                v24,
                                v12,
                                0LL,
                                &v23,
                                &v22);
            if ( GangedImageList >= 0
              || (GangedImageList = (*(__int64 (__fastcall **)(void *, LONG *, int *))(*(_QWORD *)v24 + 128LL))(
                                      v24,
                                      &v23,
                                      &v22),
                  GangedImageList >= 0) )
            {
              right = v23;
              if ( a2->right > v23 )
                right = a2->right;
              a2->right = right;
              bottom = v22;
              if ( a2->bottom > v22 )
                bottom = a2->bottom;
              a2->bottom = bottom;
            }
          }
          ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>((__int64 *)&v24);
          ++v9;
        }
        while ( GangedImageList >= 0 );
      }
    }
  }
  ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>((__int64 *)&v25);
  return (unsigned int)GangedImageList;
}
