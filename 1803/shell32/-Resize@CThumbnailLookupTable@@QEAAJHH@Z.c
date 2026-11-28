/*
 * XREFs of ?Resize@CThumbnailLookupTable@@QEAAJHH@Z @ 0x18021EC88
 * Callers:
 *     ?_Resize@CItemThumbnail@@AEAAJH@Z @ 0x18025F8B4 (-_Resize@CItemThumbnail@@AEAAJH@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x180050BB4 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180056F18 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     DSA_GetItemPtr @ 0x18008E1F0 (DSA_GetItemPtr.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800AC960 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ??$SafeRelease@VCThumbnailQueueItem@@@@YAXPEAPEAVCThumbnailQueueItem@@@Z @ 0x18021D35C (--$SafeRelease@VCThumbnailQueueItem@@@@YAXPEAPEAVCThumbnailQueueItem@@@Z.c)
 *     ?_CreateAndSetPerfectCallback@CThumbnailLookupTable@@AEAAJPEAUIImageList2@@@Z @ 0x18021F528 (-_CreateAndSetPerfectCallback@CThumbnailLookupTable@@AEAAJPEAUIImageList2@@@Z.c)
 *     ?_CreateFixedImageList@CThumbnailLookupTable@@AEAAJI_NAEBU_GUID@@PEAPEAX@Z @ 0x18021F5FC (-_CreateFixedImageList@CThumbnailLookupTable@@AEAAJI_NAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CreateOverlayImageListIfNeeded@CThumbnailLookupTable@@QEAAJI_NAEBU_GUID@@PEAPEAX@Z @ 0x18021F888 (-_CreateOverlayImageListIfNeeded@CThumbnailLookupTable@@QEAAJI_NAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CreatePerfectImageList@CThumbnailLookupTable@@AEAAJHHAEBU_GUID@@PEAPEAX@Z @ 0x18021F920 (-_CreatePerfectImageList@CThumbnailLookupTable@@AEAAJHHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_ResetOriginalSize@CThumbnailLookupTable@@AEAAXXZ @ 0x18021FFB0 (-_ResetOriginalSize@CThumbnailLookupTable@@AEAAXXZ.c)
 *     ?_SnapOriginalImageList@CThumbnailLookupTable@@AEAAJPEAUIImageList@@HHPEAPEAU2@PEA_N@Z @ 0x180220010 (-_SnapOriginalImageList@CThumbnailLookupTable@@AEAAJPEAUIImageList@@HHPEAPEAU2@PEA_N@Z.c)
 */

__int64 __fastcall CThumbnailLookupTable::Resize(CThumbnailLookupTable *this, unsigned int a2)
{
  __int64 (__fastcall ***v4)(_QWORD, GUID *, __int64 *); // rcx
  int FixedImageList; // ebx
  __int64 v6; // rsi
  const struct _GUID *v7; // r9
  unsigned int v8; // r15d
  unsigned int v9; // r15d
  int v10; // eax
  __int64 v11; // rcx
  _DWORD *v12; // rcx
  int v13; // r12d
  int i; // r15d
  char *ItemPtr; // rax
  char *v16; // rbx
  CQueueItem **v17; // rcx
  CQueueItem *v18; // rdx
  __int64 *v19; // rsi
  __int64 v20; // r15
  bool v22; // [rsp+30h] [rbp-49h] BYREF
  void *v23; // [rsp+38h] [rbp-41h] BYREF
  __int64 v24; // [rsp+40h] [rbp-39h] BYREF
  int v25; // [rsp+48h] [rbp-31h] BYREF
  struct IImageList *v26; // [rsp+50h] [rbp-29h] BYREF
  _BYTE v27[8]; // [rsp+58h] [rbp-21h] BYREF
  _QWORD v28[8]; // [rsp+60h] [rbp-19h] BYREF

  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 24LL))(*((_QWORD *)this + 9));
  v4 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 5);
  v24 = 0LL;
  FixedImageList = (**v4)(v4, &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, &v24);
  if ( FixedImageList >= 0 )
  {
    FixedImageList = (*(__int64 (__fastcall **)(__int64, int *, _BYTE *))(*(_QWORD *)v24 + 128LL))(v24, &v25, v27);
    if ( FixedImageList >= 0 )
    {
      if ( a2 == v25 )
      {
        FixedImageList = 1;
        goto LABEL_53;
      }
      CThumbnailLookupTable::_ResetOriginalSize(this);
      FixedImageList = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v24 + 256LL))(v24, a2, a2);
      if ( FixedImageList < 0 )
        goto LABEL_53;
      memset_0(v28, 0, sizeof(v28));
      v6 = 0LL;
      v23 = 0LL;
      FixedImageList = CThumbnailLookupTable::_CreatePerfectImageList(
                         this,
                         a2,
                         a2,
                         &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
                         &v23);
      if ( FixedImageList >= 0 )
      {
        FixedImageList = (**(__int64 (__fastcall ***)(void *, GUID *, _QWORD *))v23)(
                           v23,
                           &GUID_46eb5926_582e_4017_9fdf_e8998daa0950,
                           v28);
        v6 = FixedImageList >= 0;
      }
      if ( (*((_BYTE *)this + 24) & 1) != 0
        && (int)CThumbnailLookupTable::_CreateOverlayImageListIfNeeded(this, a2, 1, v7, (void **)&v28[v6]) >= 0
        && v28[v6] )
      {
        v6 = (unsigned int)(v6 + 1);
      }
      v22 = 0;
      if ( FixedImageList >= 0 )
      {
        v8 = 0;
        if ( *((_DWORD *)this + 8) > 2u )
        {
          LOBYTE(v8) = *((_DWORD *)this + 8) == 8;
          v9 = v8 + 1;
          do
          {
            if ( v9 >= *((_DWORD *)this + 8) - 1 )
              break;
            v10 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, GUID *, _QWORD *))(**((_QWORD **)this + 5) + 32LL))(
                    *((_QWORD *)this + 5),
                    v9,
                    &GUID_46eb5926_582e_4017_9fdf_e8998daa0950,
                    &v28[v6]);
            FixedImageList = v10;
            if ( v10 >= 0 )
              v6 = (unsigned int)(v6 + 1);
            ++v9;
          }
          while ( v10 >= 0 );
          if ( FixedImageList >= 0 )
          {
            v11 = *((_QWORD *)this + 5);
            v26 = 0LL;
            FixedImageList = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, struct IImageList **))(*(_QWORD *)v11 + 32LL))(
                               v11,
                               (unsigned int)(*((_DWORD *)this + 8) - 1),
                               &GUID_46eb5926_582e_4017_9fdf_e8998daa0950,
                               &v26);
            if ( FixedImageList >= 0 )
            {
              FixedImageList = CThumbnailLookupTable::_SnapOriginalImageList(
                                 this,
                                 v26,
                                 a2,
                                 a2,
                                 (struct IImageList **)&v28[v6],
                                 &v22);
              if ( FixedImageList >= 0 )
                LODWORD(v6) = v6 + 1;
            }
            ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v26);
LABEL_32:
            if ( FixedImageList >= 0 )
            {
              FixedImageList = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD *))(**((_QWORD **)this + 5) + 24LL))(
                                 *((_QWORD *)this + 5),
                                 (unsigned int)v6,
                                 v28);
              if ( FixedImageList >= 0 )
              {
                if ( *((_DWORD *)this + 8) <= 2u || v22 )
                {
                  v12 = *(_DWORD **)(*((_QWORD *)this + 2) + 16LL);
                  v13 = v12 ? *v12 : 0;
                  for ( i = 0; i < v13; ++i )
                  {
                    ItemPtr = (char *)g_pfn_DSA_GetItemPtr(*(HDSA *)(*((_QWORD *)this + 2) + 16LL), i);
                    v16 = ItemPtr;
                    if ( (ItemPtr[4] & 2) == 0 )
                    {
                      v17 = (CQueueItem **)(ItemPtr + 72);
                      if ( *((_DWORD *)this + 8) <= 2u )
                      {
                        v18 = (CQueueItem *)*((_QWORD *)ItemPtr + 2);
                        *((_QWORD *)ItemPtr + 2) = 0LL;
                        ItemPtr[103] = ItemPtr[96];
                        *v17 = v18;
                        ItemPtr[96] = 0;
                      }
                      if ( v22 )
                      {
                        SafeRelease<CThumbnailQueueItem>(v17);
                        v16[103] = 0;
                      }
                    }
                  }
                }
                *((_DWORD *)this + 8) = v6;
                SafeRelease<IUpdatableItemSet>((__int64 *)this + 6);
                FixedImageList = (**(__int64 (__fastcall ***)(_QWORD, GUID *, char *))v28[0])(
                                   v28[0],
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
            if ( v8 >= 6 )
              break;
            if ( v8 != 3 )
            {
              FixedImageList = CThumbnailLookupTable::_CreateFixedImageList(this, v8, 0, v7, (void **)&v28[v6]);
              if ( FixedImageList >= 0 )
                v6 = (unsigned int)(v6 + 1);
            }
            ++v8;
          }
          while ( FixedImageList >= 0 );
          if ( FixedImageList >= 0 )
          {
            FixedImageList = CThumbnailLookupTable::_SnapOriginalImageList(
                               this,
                               *((struct IImageList **)this + 6),
                               a2,
                               a2,
                               (struct IImageList **)&v28[v6],
                               &v22);
            if ( FixedImageList >= 0 )
            {
              LODWORD(v6) = v6 + 1;
              goto LABEL_32;
            }
          }
        }
      }
      if ( v23 )
        (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)v23 + 280LL))(v23, 0LL);
LABEL_50:
      v19 = v28;
      v20 = 8LL;
      do
      {
        SafeRelease<IUpdatableItemSet>(v19++);
        --v20;
      }
      while ( v20 );
      ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>((__int64 *)&v23);
    }
  }
LABEL_53:
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 32LL))(*((_QWORD *)this + 9));
  ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>(&v24);
  return (unsigned int)FixedImageList;
}
