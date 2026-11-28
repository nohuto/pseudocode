/*
 * XREFs of ?_UpdateWorkArea@CLayoutManager@@AEAAJW4ZBID@@@Z @ 0x18006F514
 * Callers:
 *     ?PerformDelayedInitialization@CLayoutManager@@UEAAJXZ @ 0x18004A960 (-PerformDelayedInitialization@CLayoutManager@@UEAAJXZ.c)
 *     ?DisplaySettingsChange@CLayoutManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x1802BE500 (-DisplaySettingsChange@CLayoutManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_C.c)
 *     ?InvalidateWorkArea@CLayoutManager@@UEAAJK@Z @ 0x1802BE570 (-InvalidateWorkArea@CLayoutManager@@UEAAJK@Z.c)
 *     ?RegisterLayoutClient@CLayoutManager@@UEAAJKPEAUIImmersiveLayoutClient@@PEAK@Z @ 0x1802BE610 (-RegisterLayoutClient@CLayoutManager@@UEAAJKPEAUIImmersiveLayoutClient@@PEAK@Z.c)
 *     ?UnregisterLayoutClient@CLayoutManager@@UEAAJK@Z @ 0x1802BE8C0 (-UnregisterLayoutClient@CLayoutManager@@UEAAJK@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_GetBandWorkArea@CLayoutManager@@AEAAJW4ZBID@@PEAPEAUIBandWorkArea@@@Z @ 0x18002B0C4 (-_GetBandWorkArea@CLayoutManager@@AEAAJW4ZBID@@PEAPEAUIBandWorkArea@@@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_a49ac5157acf63bf849b2f222339e51f___ @ 0x18003D034 (Windows--Internal--ComTaskPool--QueueTask__lambda_a49ac5157acf63bf849b2f222339e51f___.c)
 *     ??$?0VCLayoutManager@@@?$ComPtr@UIInternalImmersiveLayout@@@WRL@Microsoft@@QEAA@PEAVCLayoutManager@@@Z @ 0x180047A64 (--$-0VCLayoutManager@@@-$ComPtr@UIInternalImmersiveLayout@@@WRL@Microsoft@@QEAA@PEAVCLayoutManag.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x18006F6B4 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_72cbfffe551f458d2a2ec6a4afec9841___ @ 0x1802BE15C (Windows--Internal--ComTaskPool--QueueTask__lambda_72cbfffe551f458d2a2ec6a4afec9841___.c)
 */

__int64 __fastcall CLayoutManager::_UpdateWorkArea(CLayoutManager *this, ZBID zbidInvalidated)
{
  bool fCurrentlyMakingSyncCallouts; // r13
  unsigned __int64 v3; // rsi
  int BandWorkArea; // r14d
  IImmersiveLauncher *ptr; // rcx
  ZBID v8; // ebx
  IBandWorkArea *v9; // rbx
  unsigned __int64 celem; // r12
  IBandWorkArea *v11; // rcx
  IInternalImmersiveLayout *v12; // rbx
  Windows::Internal::TaskOptions v13; // edx
  Windows::Internal::TaskApartment v14; // ecx
  IInternalImmersiveLayout *v16; // rbx
  Windows::Internal::TaskOptions v17; // edx
  Windows::Internal::TaskApartment v18; // ecx
  CLayoutManager::_UpdateWorkArea::__l31::<lambda_a49ac5157acf63bf849b2f222339e51f> options; // [rsp+20h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<IInternalImmersiveLayout> spThis; // [rsp+70h] [rbp+40h] BYREF
  Microsoft::WRL::ComPtr<IBandWorkArea> spBandToNotifyFirst; // [rsp+80h] [rbp+50h] BYREF

  fCurrentlyMakingSyncCallouts = this->_fCurrentlyMakingSyncCallouts;
  v3 = 0LL;
  BandWorkArea = -2147019873;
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
        if ( !ptr || ptr->IsVisible(ptr, (int *)&spThis) < 0 || (v8 = ZBID_IMMERSIVE_MOGO, !LODWORD(spThis.ptr_)) )
          v8 = ZBID_IMMERSIVE_ACTIVEMOBODY;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spBandToNotifyFirst);
        CLayoutManager::_GetBandWorkArea(this, v8, &spBandToNotifyFirst.ptr_);
        v9 = spBandToNotifyFirst.ptr_;
        if ( spBandToNotifyFirst.ptr_ )
          spBandToNotifyFirst.ptr_->ResetWorkArea(spBandToNotifyFirst.ptr_, &this->_rcWorkArea);
        celem = this->_rgWorkAreas._celem;
        if ( celem )
        {
          do
          {
            if ( !SHIsSameObject(this->_rgWorkAreas._parray[v3].ptr_, v9) )
            {
              v11 = this->_rgWorkAreas._parray[v3].ptr_;
              v11->ResetWorkArea(v11, &this->_rcWorkArea);
            }
            ++v3;
          }
          while ( v3 < celem );
        }
        this->_fCurrentlyMakingSyncCallouts = 0;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spBandToNotifyFirst);
      }
    }
    Microsoft::WRL::ComPtr<IInternalImmersiveLayout>::ComPtr<IInternalImmersiveLayout>(&spThis, this);
    v12 = spThis.ptr_;
    options.spThis = spThis;
    options.zbidInvalidated = zbidInvalidated;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&options.spThis);
    Windows::Internal::ComTaskPool::QueueTask__lambda_a49ac5157acf63bf849b2f222339e51f___(
      v14,
      v13,
      this->_dwTaskPoolContext,
      &options);
    if ( options.spThis.ptr_ )
      options.spThis.ptr_->Release(options.spThis.ptr_);
    if ( v12 )
      v12->Release(v12);
    if ( this->_fReEnteredWhileMakingCallouts && !fCurrentlyMakingSyncCallouts )
    {
      this->_fReEnteredWhileMakingCallouts = 0;
      Microsoft::WRL::ComPtr<IInternalImmersiveLayout>::ComPtr<IInternalImmersiveLayout>(&spThis, this);
      v16 = spThis.ptr_;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&spThis);
      Windows::Internal::ComTaskPool::QueueTask__lambda_72cbfffe551f458d2a2ec6a4afec9841___(
        v18,
        v17,
        this->_dwTaskPoolContext,
        (CLayoutManager::_UpdateWorkArea::__l34::<lambda_72cbfffe551f458d2a2ec6a4afec9841> *)&spThis);
      if ( spThis.ptr_ )
        spThis.ptr_->Release(spThis.ptr_);
      if ( v16 )
        v16->Release(v16);
    }
  }
  return (unsigned int)BandWorkArea;
}
