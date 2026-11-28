/*
 * XREFs of ?Resize@CThumbnailLookupTable@@QEAAJHH@Z @ 0x180299B50
 * Callers:
 *     ?_Resize@CItemThumbnail@@AEAAJH@Z @ 0x1802ECC78 (-_Resize@CItemThumbnail@@AEAAJH@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180034100 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800347C0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800465C0 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     DSA_GetItemPtr @ 0x180092630 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     memset_0 @ 0x180112B9C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ??$SafeRelease@VCThumbnailQueueItem@@@@YAXPEAPEAVCThumbnailQueueItem@@@Z @ 0x180297EB8 (--$SafeRelease@VCThumbnailQueueItem@@@@YAXPEAPEAVCThumbnailQueueItem@@@Z.c)
 *     ?_CreateAndSetPerfectCallback@CThumbnailLookupTable@@AEAAJPEAUIImageList2@@@Z @ 0x18029A4B4 (-_CreateAndSetPerfectCallback@CThumbnailLookupTable@@AEAAJPEAUIImageList2@@@Z.c)
 *     ?_CreateFixedImageList@CThumbnailLookupTable@@AEAAJI_NAEBU_GUID@@PEAPEAX@Z @ 0x18029A5A8 (-_CreateFixedImageList@CThumbnailLookupTable@@AEAAJI_NAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CreateOverlayImageListIfNeeded@CThumbnailLookupTable@@QEAAJI_NAEBU_GUID@@PEAPEAX@Z @ 0x18029A86C (-_CreateOverlayImageListIfNeeded@CThumbnailLookupTable@@QEAAJI_NAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CreatePerfectImageList@CThumbnailLookupTable@@AEAAJHHAEBU_GUID@@PEAPEAX@Z @ 0x18029A914 (-_CreatePerfectImageList@CThumbnailLookupTable@@AEAAJHHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_ResetOriginalSize@CThumbnailLookupTable@@AEAAXXZ @ 0x18029AF9C (-_ResetOriginalSize@CThumbnailLookupTable@@AEAAXXZ.c)
 *     ?_SnapOriginalImageList@CThumbnailLookupTable@@AEAAJPEAUIImageList@@HHPEAPEAU2@PEA_N@Z @ 0x18029B008 (-_SnapOriginalImageList@CThumbnailLookupTable@@AEAAJPEAUIImageList@@HHPEAPEAU2@PEA_N@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CThumbnailLookupTable::Resize(CThumbnailLookupTable *this, unsigned int a2)
{
  int FixedImageList; // ebx
  __int64 v5; // rsi
  const struct _GUID *v6; // r9
  unsigned int v7; // r15d
  unsigned int v8; // r15d
  int v9; // eax
  _DWORD *v10; // rcx
  int v11; // r12d
  int i; // r15d
  char *ItemPtr; // rax
  char *v14; // rbx
  CQueueItem **v15; // rcx
  __int64 *v16; // rsi
  __int64 v17; // r15
  bool v19; // [rsp+30h] [rbp-49h] BYREF
  void *v20; // [rsp+38h] [rbp-41h] BYREF
  __int64 v21; // [rsp+40h] [rbp-39h] BYREF
  int v22; // [rsp+48h] [rbp-31h] BYREF
  struct IImageList *v23; // [rsp+50h] [rbp-29h] BYREF
  _BYTE v24[8]; // [rsp+58h] [rbp-21h] BYREF
  _QWORD v25[8]; // [rsp+60h] [rbp-19h] BYREF

  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 24LL))(*((_QWORD *)this + 9));
  v21 = 0LL;
  FixedImageList = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 5))(
                     *((_QWORD *)this + 5),
                     &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
                     &v21);
  if ( FixedImageList >= 0 )
  {
    FixedImageList = (*(__int64 (__fastcall **)(__int64, int *, _BYTE *))(*(_QWORD *)v21 + 128LL))(v21, &v22, v24);
    if ( FixedImageList >= 0 )
    {
      if ( a2 == v22 )
      {
        FixedImageList = 1;
        goto LABEL_53;
      }
      CThumbnailLookupTable::_ResetOriginalSize(this);
      FixedImageList = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v21 + 256LL))(v21, a2, a2);
      if ( FixedImageList < 0 )
        goto LABEL_53;
      memset_0(v25, 0, sizeof(v25));
      v5 = 0LL;
      v20 = 0LL;
      FixedImageList = CThumbnailLookupTable::_CreatePerfectImageList(
                         this,
                         a2,
                         a2,
                         &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
                         &v20);
      if ( FixedImageList >= 0 )
      {
        FixedImageList = (**(__int64 (__fastcall ***)(void *, GUID *, _QWORD *))v20)(
                           v20,
                           &GUID_46eb5926_582e_4017_9fdf_e8998daa0950,
                           v25);
        v5 = FixedImageList >= 0;
      }
      if ( (*((_BYTE *)this + 24) & 1) != 0
        && (int)CThumbnailLookupTable::_CreateOverlayImageListIfNeeded(this, a2, 1, v6, (void **)&v25[v5]) >= 0
        && v25[v5] )
      {
        v5 = (unsigned int)(v5 + 1);
      }
      v19 = 0;
      if ( FixedImageList >= 0 )
      {
        v7 = 0;
        if ( *((_DWORD *)this + 8) > 2u )
        {
          LOBYTE(v7) = *((_DWORD *)this + 8) == 8;
          v8 = v7 + 1;
          do
          {
            if ( v8 >= *((_DWORD *)this + 8) - 1 )
              break;
            v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, GUID *, _QWORD *))(**((_QWORD **)this + 5) + 32LL))(
                   *((_QWORD *)this + 5),
                   v8,
                   &GUID_46eb5926_582e_4017_9fdf_e8998daa0950,
                   &v25[v5]);
            FixedImageList = v9;
            if ( v9 >= 0 )
              v5 = (unsigned int)(v5 + 1);
            ++v8;
          }
          while ( v9 >= 0 );
          if ( FixedImageList >= 0 )
          {
            v23 = 0LL;
            FixedImageList = (*(__int64 (__fastcall **)(_QWORD, _QWORD, GUID *, struct IImageList **))(**((_QWORD **)this + 5) + 32LL))(
                               *((_QWORD *)this + 5),
                               (unsigned int)(*((_DWORD *)this + 8) - 1),
                               &GUID_46eb5926_582e_4017_9fdf_e8998daa0950,
                               &v23);
            if ( FixedImageList >= 0 )
            {
              FixedImageList = CThumbnailLookupTable::_SnapOriginalImageList(
                                 this,
                                 v23,
                                 a2,
                                 a2,
                                 (struct IImageList **)&v25[v5],
                                 &v19);
              if ( FixedImageList >= 0 )
                LODWORD(v5) = v5 + 1;
            }
            ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v23);
LABEL_32:
            if ( FixedImageList >= 0 )
            {
              FixedImageList = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD *))(**((_QWORD **)this + 5) + 24LL))(
                                 *((_QWORD *)this + 5),
                                 (unsigned int)v5,
                                 v25);
              if ( FixedImageList >= 0 )
              {
                if ( *((_DWORD *)this + 8) <= 2u || v19 )
                {
                  v10 = *(_DWORD **)(*((_QWORD *)this + 2) + 16LL);
                  v11 = v10 ? *v10 : 0;
                  for ( i = 0; i < v11; ++i )
                  {
                    ItemPtr = (char *)g_pfn_DSA_GetItemPtr(*(HDSA *)(*((_QWORD *)this + 2) + 16LL), i);
                    v14 = ItemPtr;
                    if ( (ItemPtr[4] & 2) == 0 )
                    {
                      v15 = (CQueueItem **)(ItemPtr + 72);
                      if ( *((_DWORD *)this + 8) <= 2u )
                      {
                        *v15 = (CQueueItem *)*((_QWORD *)ItemPtr + 2);
                        *((_QWORD *)ItemPtr + 2) = 0LL;
                        ItemPtr[103] = ItemPtr[96];
                        ItemPtr[96] = 0;
                      }
                      if ( v19 )
                      {
                        SafeRelease<CThumbnailQueueItem>(v15);
                        v14[103] = 0;
                      }
                    }
                  }
                }
                *((_DWORD *)this + 8) = v5;
                SafeRelease<IUpdatableItemSet>((__int64 *)this + 6);
                FixedImageList = (**(__int64 (__fastcall ***)(_QWORD, GUID *, char *))v25[0])(
                                   v25[0],
                                   &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
                                   (char *)this + 48);
                if ( FixedImageList >= 0 )
                {
                  FixedImageList = CThumbnailLookupTable::_CreateAndSetPerfectCallback(
                                     this,
                                     *((struct IImageList2 **)this + 6));
                  if ( FixedImageList >= 0 )
                    goto LABEL_50;
                }
              }
            }
          }
        }
        else
        {
          do
          {
            if ( v7 >= 6 )
              break;
            if ( v7 != 3 )
            {
              FixedImageList = CThumbnailLookupTable::_CreateFixedImageList(this, v7, 0, v6, (void **)&v25[v5]);
              if ( FixedImageList >= 0 )
                v5 = (unsigned int)(v5 + 1);
            }
            ++v7;
          }
          while ( FixedImageList >= 0 );
          if ( FixedImageList >= 0 )
          {
            FixedImageList = CThumbnailLookupTable::_SnapOriginalImageList(
                               this,
                               *((struct IImageList **)this + 6),
                               a2,
                               a2,
                               (struct IImageList **)&v25[v5],
                               &v19);
            if ( FixedImageList >= 0 )
            {
              LODWORD(v5) = v5 + 1;
              goto LABEL_32;
            }
          }
        }
      }
      if ( v20 )
        (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)v20 + 280LL))(v20, 0LL);
LABEL_50:
      v16 = v25;
      v17 = 8LL;
      do
      {
        SafeRelease<IUpdatableItemSet>(v16++);
        --v17;
      }
      while ( v17 );
      ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v20);
    }
  }
LABEL_53:
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 32LL))(*((_QWORD *)this + 9));
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v21);
  return (unsigned int)FixedImageList;
}
