/*
 * XREFs of ?_UpdateWorkArea@CLayoutManager@@AEAAJW4ZBID@@@Z @ 0x1800595D0
 * Callers:
 *     ?PerformDelayedInitialization@CLayoutManager@@UEAAJXZ @ 0x180058F50 (-PerformDelayedInitialization@CLayoutManager@@UEAAJXZ.c)
 *     ?DisplaySettingsChange@CLayoutManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x1802CBD30 (-DisplaySettingsChange@CLayoutManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_C.c)
 *     ?InvalidateWorkArea@CLayoutManager@@UEAAJK@Z @ 0x1802CBD90 (-InvalidateWorkArea@CLayoutManager@@UEAAJK@Z.c)
 *     ?RegisterLayoutClient@CLayoutManager@@UEAAJKPEAUIImmersiveLayoutClient@@PEAK@Z @ 0x1802CBE30 (-RegisterLayoutClient@CLayoutManager@@UEAAJKPEAUIImmersiveLayoutClient@@PEAK@Z.c)
 *     ?UnregisterLayoutClient@CLayoutManager@@UEAAJK@Z @ 0x1802CC0A0 (-UnregisterLayoutClient@CLayoutManager@@UEAAJK@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_a49ac5157acf63bf849b2f222339e51f___ @ 0x1800547E0 (Windows--Internal--ComTaskPool--QueueTask__lambda_a49ac5157acf63bf849b2f222339e51f___.c)
 *     ??$?0VCLayoutManager@@@?$ComPtr@UIInternalImmersiveLayout@@@WRL@Microsoft@@QEAA@PEAVCLayoutManager@@@Z @ 0x180056E2C (--$-0VCLayoutManager@@@-$ComPtr@UIInternalImmersiveLayout@@@WRL@Microsoft@@QEAA@PEAVCLayoutManag.c)
 *     SHIsSameObject @ 0x1800585D8 (SHIsSameObject.c)
 *     ?_GetBandWorkArea@CLayoutManager@@AEAAJW4ZBID@@PEAPEAUIBandWorkArea@@@Z @ 0x180059790 (-_GetBandWorkArea@CLayoutManager@@AEAAJW4ZBID@@PEAPEAUIBandWorkArea@@@Z.c)
 *     ?ResetWorkArea@CBandWorkArea@@UEAAXPEBUtagRECT@@@Z @ 0x18005A030 (-ResetWorkArea@CBandWorkArea@@UEAAXPEBUtagRECT@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_72cbfffe551f458d2a2ec6a4afec9841___ @ 0x1802CBA9C (Windows--Internal--ComTaskPool--QueueTask__lambda_72cbfffe551f458d2a2ec6a4afec9841___.c)
 */

__int64 __fastcall CLayoutManager::_UpdateWorkArea(CLayoutManager *this, ZBID zbidInvalidated)
{
  char fCurrentlyMakingSyncCallouts; // r13
  unsigned __int64 v3; // rsi
  int BandWorkArea; // r14d
  IImmersiveLauncher *ptr; // rcx
  ZBID v8; // edx
  IBandWorkArea *v9; // rbx
  tagRECT *p_rcWorkArea; // rdx
  void (__fastcall *ResetWorkArea)(IBandWorkArea *, const tagRECT *); // rax
  unsigned __int64 celem; // r12
  tagRECT *v13; // rdx
  IBandWorkArea *v14; // rcx
  void (__fastcall *v15)(IBandWorkArea *, const tagRECT *); // rax
  IInternalImmersiveLayout *v16; // rbx
  Windows::Internal::TaskOptions v17; // edx
  Windows::Internal::TaskApartment v18; // ecx
  IInternalImmersiveLayout *v20; // rbx
  Windows::Internal::TaskOptions v21; // edx
  Windows::Internal::TaskApartment v22; // ecx
  CLayoutManager::_UpdateWorkArea::__l31::<lambda_a49ac5157acf63bf849b2f222339e51f> options; // [rsp+20h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<IInternalImmersiveLayout> spThis; // [rsp+70h] [rbp+40h] BYREF
  int fLauncherVisible; // [rsp+80h] [rbp+50h] BYREF
  Microsoft::WRL::ComPtr<IBandWorkArea> spBandToNotifyFirst; // [rsp+88h] [rbp+58h] BYREF

  fCurrentlyMakingSyncCallouts = this->_fCurrentlyMakingSyncCallouts;
  v3 = 0LL;
  BandWorkArea = -2147019873;
  LOBYTE(spThis.ptr_) = fCurrentlyMakingSyncCallouts;
  if ( this->_dwTaskPoolContext )
  {
    if ( zbidInvalidated )
    {
      spThis.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spThis);
      BandWorkArea = CLayoutManager::_GetBandWorkArea(this, zbidInvalidated, (IBandWorkArea **)&spThis);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spThis);
      if ( BandWorkArea < 0 )
        return (unsigned int)BandWorkArea;
    }
    else
    {
      BandWorkArea = 0;
      if ( fCurrentlyMakingSyncCallouts )
      {
        this->_fReEnteredWhileMakingCallouts = 1;
      }
      else
      {
        this->_fCurrentlyMakingSyncCallouts = 1;
        ptr = this->_spLauncher.ptr_;
        spBandToNotifyFirst.ptr_ = 0LL;
        if ( ptr && ptr->IsVisible(ptr, &fLauncherVisible) >= 0 && fLauncherVisible )
        {
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spBandToNotifyFirst);
          v8 = ZBID_IMMERSIVE_MOGO;
        }
        else
        {
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spBandToNotifyFirst);
          v8 = ZBID_IMMERSIVE_ACTIVEMOBODY;
        }
        CLayoutManager::_GetBandWorkArea(this, v8, &spBandToNotifyFirst.ptr_);
        v9 = spBandToNotifyFirst.ptr_;
        if ( spBandToNotifyFirst.ptr_ )
        {
          p_rcWorkArea = &this->_rcWorkArea;
          ResetWorkArea = spBandToNotifyFirst.ptr_->ResetWorkArea;
          if ( (char *)ResetWorkArea == (char *)CBandWorkArea::ResetWorkArea )
            CBandWorkArea::ResetWorkArea((CBandWorkArea *)spBandToNotifyFirst.ptr_, p_rcWorkArea);
          else
            ResetWorkArea(spBandToNotifyFirst.ptr_, p_rcWorkArea);
        }
        celem = this->_rgWorkAreas._celem;
        if ( celem )
        {
          do
          {
            if ( !(unsigned int)SHIsSameObject(this->_rgWorkAreas._parray[v3].ptr_, v9) )
            {
              v13 = &this->_rcWorkArea;
              v14 = this->_rgWorkAreas._parray[v3].ptr_;
              v15 = v14->ResetWorkArea;
              if ( (char *)v15 == (char *)CBandWorkArea::ResetWorkArea )
                CBandWorkArea::ResetWorkArea((CBandWorkArea *)v14, v13);
              else
                v15(v14, v13);
            }
            ++v3;
          }
          while ( v3 < celem );
          fCurrentlyMakingSyncCallouts = (char)spThis.ptr_;
        }
        this->_fCurrentlyMakingSyncCallouts = 0;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spBandToNotifyFirst);
      }
    }
    Microsoft::WRL::ComPtr<IInternalImmersiveLayout>::ComPtr<IInternalImmersiveLayout>(&spThis, this);
    v16 = spThis.ptr_;
    options.spThis = spThis;
    options.zbidInvalidated = zbidInvalidated;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&options.spThis);
    Windows::Internal::ComTaskPool::QueueTask__lambda_a49ac5157acf63bf849b2f222339e51f___(
      v18,
      v17,
      this->_dwTaskPoolContext,
      &options);
    if ( options.spThis.ptr_ )
      options.spThis.ptr_->Release(options.spThis.ptr_);
    if ( v16 )
      v16->Release(v16);
    if ( this->_fReEnteredWhileMakingCallouts && !fCurrentlyMakingSyncCallouts )
    {
      this->_fReEnteredWhileMakingCallouts = 0;
      Microsoft::WRL::ComPtr<IInternalImmersiveLayout>::ComPtr<IInternalImmersiveLayout>(&spThis, this);
      v20 = spThis.ptr_;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spThis);
      Windows::Internal::ComTaskPool::QueueTask__lambda_72cbfffe551f458d2a2ec6a4afec9841___(
        v22,
        v21,
        this->_dwTaskPoolContext,
        (CLayoutManager::_UpdateWorkArea::__l34::<lambda_72cbfffe551f458d2a2ec6a4afec9841> *)&spThis);
      if ( spThis.ptr_ )
        spThis.ptr_->Release(spThis.ptr_);
      if ( v20 )
        v20->Release(v20);
    }
  }
  return (unsigned int)BandWorkArea;
}
