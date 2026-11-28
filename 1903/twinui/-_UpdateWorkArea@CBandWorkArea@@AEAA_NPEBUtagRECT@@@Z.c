/*
 * XREFs of ?_UpdateWorkArea@CBandWorkArea@@AEAA_NPEBUtagRECT@@@Z @ 0x1800710FC
 * Callers:
 *     ?SetOuterWorkArea@CBandWorkArea@@UEAA_NPEBUtagRECT@@_N@Z @ 0x180071020 (-SetOuterWorkArea@CBandWorkArea@@UEAA_NPEBUtagRECT@@_N@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUHWND__@@@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@V?$CSimpleArrayStandardMergeHelper@PEAUHWND__@@@@@@QEAAJ_K0@Z @ 0x18000AC68 (-_EnsureCapacity@-$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUHWND__@@@@V-$CS.c)
 *     ??0ILockScreenAppRunningCallback@@QEAA@XZ @ 0x1800238B8 (--0ILockScreenAppRunningCallback@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0FtmBase@WRL@Microsoft@@QEAA@XZ @ 0x180075770 (--0FtmBase@WRL@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ReleaseSRWLockShared_0 @ 0x1800AEC35 (ReleaseSRWLockShared_0.c)
 *     AcquireSRWLockShared_0 @ 0x1800AEC65 (AcquireSRWLockShared_0.c)
 *     ??1?$ComPtr@VComponentUIPlugin@@@WRL@Microsoft@@QEAA@XZ @ 0x1800BFC38 (--1-$ComPtr@VComponentUIPlugin@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800BFC64 (--1-$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WR.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

char __fastcall CBandWorkArea::_UpdateWorkArea(CBandWorkArea *this, tagRECT *prcNewOuterWorkArea)
{
  CSRWLock *p_rwWALock; // r12
  char v5; // r13
  bool v6; // r14
  char *v7; // rax
  char *v8; // rbx
  Microsoft::WRL::ComPtr<IGITCookieObject> *v9; // r8
  Microsoft::WRL::Details::ModuleBase *v10; // rcx
  unsigned __int64 celem; // rdx
  int v12; // edi
  RECT *v13; // rsi
  unsigned int v14; // ebx
  IObjectArray *v15; // rcx
  int v17; // eax
  Microsoft::WRL::ComPtr<IGITCookieObject> *v18; // r8
  IImmersiveLayoutClient *parray; // r14
  __int64 v20; // rdx
  IImmersiveLayoutClient_vtbl **v21; // rdx
  IImmersiveLayoutClient v22; // rcx
  IImmersiveLayoutClient *ptr; // rcx
  Microsoft::WRL::ComPtr<IImmersiveLayoutClient> spClient; // [rsp+38h] [rbp-31h] BYREF
  Microsoft::WRL::ComPtr<IObjectArray> spClientCookies; // [rsp+40h] [rbp-29h] BYREF
  unsigned int cCookies; // [rsp+48h] [rbp-21h] BYREF
  Microsoft::WRL::Details::MakeAllocator<UserOobeHostAppManager> v27; // [rsp+50h] [rbp-19h] BYREF
  Microsoft::WRL::ComPtr<CGITCookieObject> v28; // [rsp+58h] [rbp-11h] BYREF
  RECT *lprc1; // [rsp+60h] [rbp-9h]
  tagRECT rcInner; // [rsp+68h] [rbp-1h] BYREF
  tagRECT rcClient; // [rsp+78h] [rbp+Fh] BYREF
  void *retaddr; // [rsp+C8h] [rbp+5Fh]

  p_rwWALock = &this->_rwWALock;
  lprc1 = prcNewOuterWorkArea;
  v5 = 0;
  AcquireSRWLockExclusive(&this->_rwWALock.m_SRWLock);
  if ( !EqualRect(prcNewOuterWorkArea, &this->_rcOuterWorkArea) )
  {
    CopyRect(&this->_rcOuterWorkArea, prcNewOuterWorkArea);
    v5 = 1;
  }
  CopyRect(&rcInner, &this->_rcOuterWorkArea);
  ReleaseSRWLockExclusive(&p_rwWALock->m_SRWLock);
  v6 = 1;
  if ( IsRectEmpty(&rcInner) )
    goto LABEL_16;
  AcquireSRWLockShared_0(&this->_grlClients._lock);
  spClientCookies.ptr_ = 0LL;
  v7 = (char *)operator new(0x50uLL, &std::nothrow);
  v27.buffer_ = v7;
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
    v27.buffer_ = 0LL;
    *(_QWORD *)v8 = CGITCallbackArray::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
    *((_QWORD *)v8 + 4) = CGITCallbackArray::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectArray>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
    *((_QWORD *)v8 + 6) = 0LL;
    *((_QWORD *)v8 + 7) = 0LL;
    *((_QWORD *)v8 + 8) = 0LL;
    *((_QWORD *)v8 + 9) = 0LL;
    celem = this->_grlClients._rgspCallbacks._celem;
    v28.ptr_ = (CGITCookieObject *)v8;
    if ( !celem )
      goto LABEL_8;
    v17 = CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
            (CTSimpleArray<Microsoft::WRL::ComPtr<IGITCookieObject>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IGITCookieObject> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IGITCookieObject> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IGITCookieObject> > > *)(v8 + 48),
            celem,
            v9);
    v12 = v17;
    if ( v17 >= 0 )
    {
      parray = (IImmersiveLayoutClient *)this->_grlClients._rgspCallbacks._parray;
      spClient.ptr_ = &parray[this->_grlClients._rgspCallbacks._celem];
      if ( parray == spClient.ptr_ )
      {
LABEL_31:
        v12 = 0;
      }
      else
      {
        while ( 1 )
        {
          v20 = *((_QWORD *)v8 + 7);
          if ( v20 == *((_QWORD *)v8 + 9) )
          {
            v12 = CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
                    (CTSimpleArray<Microsoft::WRL::ComPtr<IGITCookieObject>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IGITCookieObject> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IGITCookieObject> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IGITCookieObject> > > *)(v8 + 48),
                    v20 + 1,
                    v18);
            if ( v12 < 0 )
              break;
          }
          v21 = (IImmersiveLayoutClient_vtbl **)(*((_QWORD *)v8 + 6) + 8 * (*((_QWORD *)v8 + 7))++);
          if ( v21 )
          {
            v22.__vftable = parray->__vftable;
            *v21 = parray->__vftable;
            if ( v22.__vftable )
              (*((void (__fastcall **)(IImmersiveLayoutClient))v22.QueryInterface + 1))(v22);
          }
          if ( ++parray == spClient.ptr_ )
            goto LABEL_31;
        }
        wil::details::in1diag3::Return_Hr(retaddr, 0x63u, "shell\\lib\\gitreglist.cpp", v12);
      }
      v6 = 1;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(retaddr, 0x5Fu, "shell\\lib\\gitreglist.cpp", v17);
    }
    if ( v12 < 0 )
    {
      Microsoft::WRL::ComPtr<ComponentUIPlugin>::~ComPtr<ComponentUIPlugin>(&v28);
      Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v27);
    }
    else
    {
LABEL_8:
      v12 = (**(__int64 (__fastcall ***)(char *, GUID *, Microsoft::WRL::ComPtr<IObjectArray> *))v8)(
              v8,
              &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
              &spClientCookies);
      (*(void (__fastcall **)(char *))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v27);
    v12 = -2147024882;
  }
  ReleaseSRWLockShared_0(&this->_grlClients._lock);
  if ( v12 >= 0 && spClientCookies.ptr_->GetCount(spClientCookies.ptr_, &cCookies) >= 0 )
  {
    v13 = lprc1;
    v14 = 0;
    do
    {
      if ( v14 >= cCookies )
        break;
      spClient.ptr_ = 0LL;
      if ( spClientCookies.ptr_->GetAt(
             spClientCookies.ptr_,
             v14,
             &GUID_05088755_ef51_4684_8f7c_b07c8d5d5f39,
             (void **)&spClient) >= 0 )
      {
        if ( spClient.ptr_->QueryWorkArea(spClient.ptr_, &rcInner, &rcClient) >= 0 )
        {
          spClient.ptr_->WorkAreaChanged(spClient.ptr_, this->_zbid, &rcInner);
          SubtractRect(&rcInner, &rcInner, &rcClient);
        }
        AcquireSRWLockExclusive(&p_rwWALock->m_SRWLock);
        v6 = EqualRect(v13, &this->_rcOuterWorkArea);
        ReleaseSRWLockExclusive(&p_rwWALock->m_SRWLock);
      }
      ptr = spClient.ptr_;
      if ( spClient.ptr_ )
      {
        spClient.ptr_ = 0LL;
        ptr->Release(ptr);
      }
      ++v14;
    }
    while ( v6 );
  }
  v15 = spClientCookies.ptr_;
  if ( spClientCookies.ptr_ )
  {
    spClientCookies.ptr_ = 0LL;
    v15->Release(v15);
  }
  if ( !v6 )
    return 0;
LABEL_16:
  AcquireSRWLockExclusive(&p_rwWALock->m_SRWLock);
  if ( !EqualRect(&rcInner, &this->_rcInnerWorkArea) )
  {
    v5 = 1;
    CopyRect(&this->_rcInnerWorkArea, &rcInner);
  }
  ReleaseSRWLockExclusive(&p_rwWALock->m_SRWLock);
  return v5;
}
