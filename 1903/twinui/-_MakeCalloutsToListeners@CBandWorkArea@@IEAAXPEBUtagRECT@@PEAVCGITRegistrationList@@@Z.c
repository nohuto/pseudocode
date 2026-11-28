/*
 * XREFs of ?_MakeCalloutsToListeners@CBandWorkArea@@IEAAXPEBUtagRECT@@PEAVCGITRegistrationList@@@Z @ 0x180071F00
 * Callers:
 *     ?ResetWorkArea@CBandWorkArea@@UEAAXPEBUtagRECT@@@Z @ 0x18006F780 (-ResetWorkArea@CBandWorkArea@@UEAAXPEBUtagRECT@@@Z.c)
 *     ?NotifyListeners@CBandWorkArea@@UEAAXXZ @ 0x18006F810 (-NotifyListeners@CBandWorkArea@@UEAAXXZ.c)
 *     ?SetOuterWorkArea@CBandWorkArea@@UEAA_NPEBUtagRECT@@_N@Z @ 0x180071020 (-SetOuterWorkArea@CBandWorkArea@@UEAA_NPEBUtagRECT@@_N@Z.c)
 *     ?RefreshSyncListeners@CBandWorkArea@@UEAAXXZ @ 0x1802BEBF0 (-RefreshSyncListeners@CBandWorkArea@@UEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUHWND__@@@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@V?$CSimpleArrayStandardMergeHelper@PEAUHWND__@@@@@@QEAAJ_K0@Z @ 0x18000AC68 (-_EnsureCapacity@-$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUHWND__@@@@V-$CS.c)
 *     ??0ILockScreenAppRunningCallback@@QEAA@XZ @ 0x1800238B8 (--0ILockScreenAppRunningCallback@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0FtmBase@WRL@Microsoft@@QEAA@XZ @ 0x180075770 (--0FtmBase@WRL@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ReleaseSRWLockShared_0 @ 0x1800AEC35 (ReleaseSRWLockShared_0.c)
 *     AcquireSRWLockShared_0 @ 0x1800AEC65 (AcquireSRWLockShared_0.c)
 *     ??1?$ComPtr@VComponentUIPlugin@@@WRL@Microsoft@@QEAA@XZ @ 0x1800BFC38 (--1-$ComPtr@VComponentUIPlugin@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800BFC64 (--1-$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WR.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CBandWorkArea::_MakeCalloutsToListeners(
        CBandWorkArea *this,
        const tagRECT *prc,
        CGITRegistrationList *pgrlListeners)
{
  _RTL_SRWLOCK *p_lock; // r12
  CBandWorkArea *v4; // r14
  char *v7; // rax
  char *v8; // rbx
  Microsoft::WRL::ComPtr<IGITCookieObject> *v9; // r8
  Microsoft::WRL::Details::ModuleBase *v10; // rcx
  unsigned __int64 celem; // rdx
  int v12; // edi
  unsigned int i; // edi
  IObjectArray *v14; // rcx
  int v15; // eax
  Microsoft::WRL::ComPtr<IGITCookieObject> *v16; // r8
  Microsoft::WRL::ComPtr<IGITCookieObject> *parray; // r14
  Microsoft::WRL::ComPtr<IGITCookieObject> *v18; // r15
  __int64 v19; // rdx
  IGITCookieObject **v20; // rdx
  IGITCookieObject *ptr; // rcx
  IObjectArray *v22; // rbx
  Microsoft::WRL::ComPtr<IImmersiveLayoutChanges> spListener; // [rsp+30h] [rbp-20h] BYREF
  Microsoft::WRL::Details::MakeAllocator<UserOobeHostAppManager> v24; // [rsp+38h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<CGITCookieObject> v25; // [rsp+40h] [rbp-10h] BYREF
  void *retaddr; // [rsp+88h] [rbp+38h]
  unsigned int cListeners; // [rsp+A0h] [rbp+50h] BYREF
  Microsoft::WRL::ComPtr<IObjectArray> spListeners; // [rsp+A8h] [rbp+58h] BYREF

  p_lock = &pgrlListeners->_lock;
  v4 = this;
  AcquireSRWLockShared_0(&pgrlListeners->_lock);
  spListeners.ptr_ = 0LL;
  v7 = (char *)operator new(0x50uLL, &std::nothrow);
  v24.buffer_ = v7;
  v8 = v7;
  if ( v7 )
  {
    Microsoft::WRL::FtmBase::FtmBase((Microsoft::WRL::FtmBase *)v7);
    ILockScreenAppRunningCallback::ILockScreenAppRunningCallback((Windows::Storage::IStreamedFileDataRequestedHandler *)v8 + 4);
    v10 = Microsoft::WRL::Details::ModuleBase::module_;
    *(_QWORD *)v8 = Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
    *((_QWORD *)v8 + 4) = Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectArray>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
    *((_DWORD *)v8 + 11) = 1;
    if ( v10 )
      v10->IncrementObjectCount(v10);
    v25.ptr_ = (CGITCookieObject *)v8;
    *(_QWORD *)v8 = CGITCallbackArray::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
    *((_QWORD *)v8 + 4) = CGITCallbackArray::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectArray>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
    *((_QWORD *)v8 + 6) = 0LL;
    *((_QWORD *)v8 + 7) = 0LL;
    *((_QWORD *)v8 + 8) = 0LL;
    *((_QWORD *)v8 + 9) = 0LL;
    celem = pgrlListeners->_rgspCallbacks._celem;
    v24.buffer_ = 0LL;
    if ( !celem )
      goto LABEL_5;
    v15 = CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
            (CTSimpleArray<Microsoft::WRL::ComPtr<IGITCookieObject>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IGITCookieObject> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IGITCookieObject> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IGITCookieObject> > > *)(v8 + 48),
            celem,
            v9);
    v12 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(retaddr, 0x5Fu, "shell\\lib\\gitreglist.cpp", v15);
    }
    else
    {
      parray = pgrlListeners->_rgspCallbacks._parray;
      v18 = &parray[pgrlListeners->_rgspCallbacks._celem];
      while ( 1 )
      {
        if ( parray == v18 )
        {
          v12 = 0;
          goto LABEL_25;
        }
        v19 = *((_QWORD *)v8 + 7);
        if ( v19 == *((_QWORD *)v8 + 9) )
        {
          v12 = CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
                  (CTSimpleArray<Microsoft::WRL::ComPtr<IGITCookieObject>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IGITCookieObject> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IGITCookieObject> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IGITCookieObject> > > *)(v8 + 48),
                  v19 + 1,
                  v16);
          if ( v12 < 0 )
            break;
        }
        v20 = (IGITCookieObject **)(*((_QWORD *)v8 + 6) + 8 * (*((_QWORD *)v8 + 7))++);
        if ( v20 )
        {
          ptr = parray->ptr_;
          *v20 = parray->ptr_;
          if ( ptr )
            ptr->AddRef(ptr);
        }
        ++parray;
      }
      wil::details::in1diag3::Return_Hr(retaddr, 0x63u, "shell\\lib\\gitreglist.cpp", v12);
LABEL_25:
      v4 = this;
    }
    if ( v12 < 0 )
    {
      Microsoft::WRL::ComPtr<ComponentUIPlugin>::~ComPtr<ComponentUIPlugin>(&v25);
      Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v24);
    }
    else
    {
LABEL_5:
      v12 = (**(__int64 (__fastcall ***)(char *, GUID *, Microsoft::WRL::ComPtr<IObjectArray> *))v8)(
              v8,
              &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
              &spListeners);
      (*(void (__fastcall **)(char *))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v24);
    v12 = -2147024882;
  }
  ReleaseSRWLockShared_0(p_lock);
  if ( v12 >= 0 && spListeners.ptr_->GetCount(spListeners.ptr_, &cListeners) >= 0 )
  {
    for ( i = 0; i < cListeners; ++i )
    {
      v22 = spListeners.ptr_;
      spListener.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spListener);
      if ( v22->GetAt(v22, i, &GUID_6a5e657d_223a_4875_838b_c311ed73523b, (void **)&spListener.ptr_) >= 0 )
        spListener.ptr_->WorkAreaChanged(spListener.ptr_, v4->_zbid, prc);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spListener);
    }
  }
  v14 = spListeners.ptr_;
  if ( spListeners.ptr_ )
  {
    spListeners.ptr_ = 0LL;
    v14->Release(v14);
  }
}
