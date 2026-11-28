/*
 * XREFs of ?_ReconcileMonitor@CImmersiveMonitorManager@@AEAAXQEBU_DISPLAY_DEVICEW@@PEBG_N@Z @ 0x18008839C
 * Callers:
 *     ?_ReconcileMonitors@CImmersiveMonitorManager@@AEAAXXZ @ 0x180088120 (-_ReconcileMonitors@CImmersiveMonitorManager@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCWRLObjectWithGITSite@@U?$ChainInterfaces@UIImmersiveMonitorInternal@@UIImmersiveMonitor@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@U?$ChainInterfaces@VAgileProfferServiceImpl@@UIProfferService@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIServiceProvider@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180018460 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCWRL.c)
 *     DPA_EnumCallback @ 0x180018CB0 (DPA_EnumCallback.c)
 *     ??4?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18001A448 (--4-$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??0ImmersiveMonitorInfo@@QEAA@PEBGK_NQEBUtagRECT@@K1W4IMMERSIVE_MONITOR_FILTER_FLAGS@@@Z @ 0x18001A518 (--0ImmersiveMonitorInfo@@QEAA@PEBGK_NQEBUtagRECT@@K1W4IMMERSIVE_MONITOR_FILTER_FLAGS@@@Z.c)
 *     ??$Make@VCImmersiveMonitor@@AEAPEAUImmersiveMonitorInfo@@AEAKPEAV?$CCoSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCImmersiveMonitor@@@12@AEAPEAUImmersiveMonitorInfo@@AEAK$$QEAPEAV?$CCoSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@@@@Z @ 0x18001A610 (--$Make@VCImmersiveMonitor@@AEAPEAUImmersiveMonitorInfo@@AEAKPEAV-$CCoSimpleArray@UPENDING_DISPL.c)
 *     ?GetOrientationPreferences@@YA?AUORIENTATION_PREFERENCES@@PEBG@Z @ 0x180040AD0 (-GetOrientationPreferences@@YA-AUORIENTATION_PREFERENCES@@PEBG@Z.c)
 *     DPA_InsertPtr @ 0x1800412C0 (DPA_InsertPtr.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800534AC (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     McTemplateU0q @ 0x180087064 (McTemplateU0q.c)
 *     ?_RemoveProxyIfNeeded@CImmersiveMonitorManager@@AEAAJPEAUImmersiveMonitorInfo@@@Z @ 0x18008878C (-_RemoveProxyIfNeeded@CImmersiveMonitorManager@@AEAAJPEAUImmersiveMonitorInfo@@@Z.c)
 *     ?ReconcileMonitorConnection@ImmersiveMonitorInfo@@QEAAX_N0QEBUtagRECT@@K@Z @ 0x1800887D0 (-ReconcileMonitorConnection@ImmersiveMonitorInfo@@QEAAX_N0QEBUtagRECT@@K@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0014 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??_GImmersiveMonitorInfo@@QEAAPEAXI@Z @ 0x1802D7EAC (--_GImmersiveMonitorInfo@@QEAAPEAXI@Z.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall CImmersiveMonitorManager::_ReconcileMonitor(
        CImmersiveMonitorManager *this,
        const _DISPLAY_DEVICEW *const pAdapter,
        const wchar_t *pszDeviceID,
        bool fConnected)
{
  const wchar_t *v5; // rbx
  bool v8; // r15
  ORIENTATION_PREFERENCE dwOrientation; // r13d
  ImmersiveMonitorInfo *v10; // r14
  ImmersiveMonitorInfo *pMonitorInfo; // rdi
  bool v12; // bl
  __int64 v13; // rdx
  int v14; // ecx
  int cSmallestMonitorDimension; // eax
  _DPA *m_hdpa; // rax
  int cp; // ecx
  unsigned int v18; // r13d
  ImmersiveMonitorInfo *v19; // rdi
  IMMERSIVE_MONITOR_FILTER_FLAGS filterFlags; // edx
  IImmersiveMonitorFilter *v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rdi
  Microsoft::WRL::ComPtr<CImmersiveMonitor> *v24; // rax
  __int64 v25; // rdx
  IImmersiveMonitorInternal *v26; // rbx
  IObjectWithSite *v27; // rcx
  __int64 v28; // r15
  _BOOL8 v29; // rdx
  int v30; // eax
  unsigned __int64 v31; // rax
  __int64 v32; // rcx
  unsigned __int64 v33; // rdx
  unsigned __int64 v34; // rbx
  unsigned __int64 v35; // rax
  wchar_t *v36; // rax
  const wchar_t *v37; // r13
  DWORD LastError; // eax
  __int64 *ptr; // rcx
  __int64 v40; // rax
  Microsoft::WRL::ComPtr<IObjectWithSite> spMonitorSite; // [rsp+40h] [rbp-C0h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitorInternal> spNewMonitor; // [rsp+48h] [rbp-B8h] BYREF
  ImmersiveMonitorInfo *pNewMonitorInfo; // [rsp+50h] [rbp-B0h] BYREF
  wchar_t *v44; // [rsp+58h] [rbp-A8h]
  CCoSimpleArray<PENDING_DISPLAY_CHANGE_NOTIFICATION,4294967294,CSimpleArrayStandardCompareHelper<PENDING_DISPLAY_CHANGE_NOTIFICATION> > *p_rgPendingNotifications; // [rsp+60h] [rbp-A0h] BYREF
  CImmersiveMonitorManager::FindMonitorData findData; // [rsp+68h] [rbp-98h] BYREF
  __int64 v47; // [rsp+80h] [rbp-80h]
  tagRECT rcMonitor; // [rsp+88h] [rbp-78h] BYREF
  _devicemodeW dm; // [rsp+A0h] [rbp-60h] BYREF

  v47 = -2LL;
  v5 = pszDeviceID;
  v44 = 0LL;
  if ( !pszDeviceID )
  {
    v31 = -1LL;
    do
      ++v31;
    while ( pAdapter->DeviceName[v31] );
    v32 = -1LL;
    do
      ++v32;
    while ( pAdapter->DeviceKey[v32] );
    v33 = v32 + v31;
    if ( v32 + v31 < v31 )
      goto LABEL_49;
    v34 = v33 + 1;
    if ( v33 + 1 < v33 )
      goto LABEL_49;
    v35 = 2 * v34;
    if ( !is_mul_ok(v34, 2uLL) )
      v35 = -1LL;
    v36 = (wchar_t *)operator new[](v35, &std::nothrow);
    v37 = v36;
    v44 = v36;
    if ( !v36 || (int)StringCchPrintfW(v36, v34, (wchar_t *)L"%s%s", pAdapter->DeviceName, pAdapter->DeviceKey) < 0 )
    {
LABEL_49:
      if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 0x40) != 0 )
      {
        LastError = GetLastError();
        McTemplateU0q(
          &MICROSOFT_TWINUI_PUBLISHER_Context,
          &Immersive_Monitor_ReconcileMonitors_NoIdentity,
          (const _GUID *)LastError);
      }
      goto LABEL_16;
    }
    v5 = v37;
  }
  if ( !fConnected || (v8 = 1, (pAdapter->StateFlags & 4) == 0) )
    v8 = 0;
  dwOrientation = GetOrientationPreferences((ORIENTATION_PREFERENCES *)&pNewMonitorInfo, pAdapter->DeviceName)->Current;
  LODWORD(spMonitorSite.ptr_) = dwOrientation;
  *(_QWORD *)&rcMonitor.left = 0LL;
  *(_QWORD *)&rcMonitor.right = 0LL;
  memset_0(&dm, 0, sizeof(dm));
  dm.dmSize = 220;
  if ( dwOrientation && EnumDisplaySettingsExW(pAdapter->DeviceName, 0xFFFFFFFF, &dm, 4u) )
  {
    rcMonitor.right = dm.dmPelsWidth;
    rcMonitor.bottom = dm.dmPelsHeight;
    OffsetRect(&rcMonitor, dm.dmPosition.x, dm.dmPosition.y);
  }
  v10 = 0LL;
  findData._pMonitorInfo = 0LL;
  findData._how = FMH_BYDEVICEID;
  findData._pFindData = v5;
  DPA_EnumCallback(
    this->_dpaMonitorInfo.m_hdpa,
    (int (__fastcall *)(void *, void *))CImmersiveMonitorManager::s_FindMonitorCallback,
    &findData);
  pMonitorInfo = findData._pMonitorInfo;
  if ( findData._pMonitorInfo )
  {
    v10 = findData._pMonitorInfo;
    v12 = findData._pMonitorInfo->_fConnected;
    ImmersiveMonitorInfo::ReconcileMonitorConnection(findData._pMonitorInfo, fConnected, v8, &rcMonitor, dwOrientation);
    CImmersiveMonitorManager::_RemoveProxyIfNeeded(this, pMonitorInfo);
    if ( v12 != fConnected )
    {
      ptr = (__int64 *)pMonitorInfo->_spMonitor.ptr_;
      v40 = *ptr;
      if ( fConnected )
      {
        LOBYTE(v13) = 1;
        if ( (*(int (__fastcall **)(__int64 *, __int64))(v40 + 264))(ptr, v13) >= 0 )
          ++this->_cConnectedStateChanges;
        else
          pMonitorInfo->_fConnected = 0;
      }
      else
      {
        (*(void (**)(void))(v40 + 272))();
      }
    }
LABEL_9:
    if ( v10 && v10->_fConnected )
    {
      ++this->_cConnectedMonitors;
      v14 = v10->_rcMonitor.right - v10->_rcMonitor.left;
      if ( v14 >= v10->_rcMonitor.bottom - v10->_rcMonitor.top )
        v14 = v10->_rcMonitor.bottom - v10->_rcMonitor.top;
      cSmallestMonitorDimension = this->_cSmallestMonitorDimension;
      if ( cSmallestMonitorDimension >= v14 )
        cSmallestMonitorDimension = v14;
      this->_cSmallestMonitorDimension = cSmallestMonitorDimension;
    }
    goto LABEL_16;
  }
  m_hdpa = this->_dpaMonitorInfo.m_hdpa;
  if ( m_hdpa )
    cp = m_hdpa->cp;
  else
    cp = 0;
  v18 = cp + 1;
  v19 = (ImmersiveMonitorInfo *)operator new(0x258uLL, &std::nothrow);
  pNewMonitorInfo = v19;
  if ( v19 )
  {
    filterFlags = IMMERSIVE_MONITOR_FILTER_FLAGS_NONE;
    LODWORD(spNewMonitor.ptr_) = 0;
    v21 = this->_spFilter.ptr_;
    if ( v21 )
    {
      v21->FilterMonitor(v21, v5, (IMMERSIVE_MONITOR_FILTER_FLAGS *)&spNewMonitor);
      filterFlags = (IMMERSIVE_MONITOR_FILTER_FLAGS)spNewMonitor.ptr_;
    }
    ImmersiveMonitorInfo::ImmersiveMonitorInfo(
      v19,
      v5,
      v18,
      v8,
      &rcMonitor,
      (unsigned int)spMonitorSite.ptr_,
      fConnected,
      filterFlags);
    v23 = v22;
  }
  else
  {
    v23 = 0LL;
  }
  pNewMonitorInfo = (ImmersiveMonitorInfo *)v23;
  if ( v23 )
  {
    p_rgPendingNotifications = &this->_rgPendingNotifications;
    v24 = Microsoft::WRL::Details::Make<CImmersiveMonitor,ImmersiveMonitorInfo * &,unsigned long &,CCoSimpleArray<PENDING_DISPLAY_CHANGE_NOTIFICATION,4294967294,CSimpleArrayStandardCompareHelper<PENDING_DISPLAY_CHANGE_NOTIFICATION>> *>(
            (Microsoft::WRL::ComPtr<CImmersiveMonitor> *)&spMonitorSite,
            (const ImmersiveMonitorInfo **)&pNewMonitorInfo,
            &this->_dwTaskPoolContext,
            &p_rgPendingNotifications);
    v25 = (__int64)&v24->ptr_->Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorInternal,IImmersiveMonitor,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::ChainInterfaces<AgileProfferServiceImpl,IProfferService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IServiceProvider>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorInternal,IImmersiveMonitor,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::ChainInterfaces<AgileProfferServiceImpl,IProfferService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IServiceProvider> >;
    v26 = (IImmersiveMonitorInternal *)(v25 & ((unsigned __int128)-(__int128)(unsigned __int64)v24->ptr_ >> 64));
    spNewMonitor.ptr_ = v26;
    v24->ptr_ = 0LL;
    v27 = spMonitorSite.ptr_;
    if ( spMonitorSite.ptr_ )
    {
      spMonitorSite.ptr_ = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorInternal,IImmersiveMonitor,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::ChainInterfaces<AgileProfferServiceImpl,IProfferService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IServiceProvider>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorInternal,IImmersiveMonitor,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::ChainInterfaces<AgileProfferServiceImpl,IProfferService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IServiceProvider> *)v27);
    }
    if ( v26 )
    {
      spMonitorSite.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spMonitorSite);
      v28 = v23;
      if ( v26->QueryInterface(v26, &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352, (void **)&spMonitorSite.ptr_) >= 0 )
      {
        spMonitorSite.ptr_->SetSite(spMonitorSite.ptr_, this);
        v30 = 0;
        if ( fConnected )
        {
          LOBYTE(v29) = this->_fReadyToReceiveQueries;
          v30 = v26->CreatePerMonitorComponents(v26, v29);
        }
        v28 = v23;
        if ( v30 >= 0 )
        {
          if ( DPA_InsertPtr(this->_dpaMonitorInfo.m_hdpa, 0x7FFFFFFF, (void *)v23) == -1 )
          {
            v28 = v23;
          }
          else
          {
            v10 = (ImmersiveMonitorInfo *)v23;
            Microsoft::WRL::ComPtr<ISnappedWindow>::operator=(
              (Microsoft::WRL::ComPtr<IDCompositionVisual> *)(v23 + 16),
              (const Microsoft::WRL::ComPtr<IDCompositionVisual> *)&spNewMonitor);
            ++this->_cConnectedStateChanges;
            v28 = 0LL;
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spMonitorSite);
      v23 = v28;
    }
    if ( v23 )
      ImmersiveMonitorInfo::`scalar deleting destructor'((ImmersiveMonitorInfo *)v23, v25);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spNewMonitor);
    goto LABEL_9;
  }
LABEL_16:
  operator delete[](v44);
}
