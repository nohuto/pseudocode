/*
 * XREFs of CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_ec9e5c3622ce616cba2f09f680028545___ @ 0x18009A3F0
 * Callers:
 *     CGlobalRudeWindowManager::ForEachMonitorFullscreenWindowIsOn__lambda_0ae0a8df355d58ae2eb95fe32f873786___ @ 0x18009A330 (CGlobalRudeWindowManager--ForEachMonitorFullscreenWindowIsOn__lambda_0ae0a8df355d58ae2eb95fe32f8.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x180018960 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0Iterator@?$ObjectArrayAdapterImpl@UIImmersiveMonitor@@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@details@@QEAA@QEAV12@I@Z @ 0x180026EC0 (--0Iterator@-$ObjectArrayAdapterImpl@UIImmersiveMonitor@@V-$ComPtr@UIImmersiveMonitor@@@WRL@Micr.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapterImpl@UIImmersiveMonitor@@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@details@@AEAAXXZ @ 0x180026EF8 (-GetCurrentObject@Iterator@-$ObjectArrayAdapterImpl@UIImmersiveMonitor@@V-$ComPtr@UIImmersiveMon.c)
 *     ??0?$ObjectArrayAdapterImpl@UIImmersiveMonitor@@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@details@@QEAA@PEAUIObjectArray@@@Z @ 0x1800270D4 (--0-$ObjectArrayAdapterImpl@UIImmersiveMonitor@@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@d.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _lambda_0ae0a8df355d58ae2eb95fe32f873786_::operator() @ 0x18009A538 (_lambda_0ae0a8df355d58ae2eb95fe32f873786_--operator().c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_ec9e5c3622ce616cba2f09f680028545___(
        IObjectArray *monitors,
        IObjectArray *callback,
        __int64 a3)
{
  const details::ObjectArrayAdapterImpl<IImmersiveMonitor,Microsoft::WRL::ComPtr<IImmersiveMonitor> > *m_adapter; // rbx
  HRESULT v5; // eax
  HRESULT v6; // eax
  HRESULT v7; // eax
  Microsoft::WRL::ComPtr<IImmersiveMonitor> monitor; // [rsp+28h] [rbp-39h] BYREF
  details::ObjectArrayAdapterImpl<IImmersiveMonitor,Microsoft::WRL::ComPtr<IImmersiveMonitor> >::Iterator v9; // [rsp+30h] [rbp-31h] BYREF
  __int64 v10; // [rsp+48h] [rbp-19h]
  details::ObjectArrayAdapterImpl<IImmersiveMonitor,Microsoft::WRL::ComPtr<IImmersiveMonitor> > adapter; // [rsp+50h] [rbp-11h] BYREF
  details::ObjectArrayAdapterImpl<IImmersiveMonitor,Microsoft::WRL::ComPtr<IImmersiveMonitor> >::Iterator v12; // [rsp+60h] [rbp-1h] BYREF
  __int64 v13; // [rsp+78h] [rbp+17h]
  __int64 v14; // [rsp+80h] [rbp+1Fh]
  RECT rcSrc1; // [rsp+88h] [rbp+27h] BYREF
  struct tagRECT rcDst; // [rsp+98h] [rbp+37h] BYREF
  void *retaddr; // [rsp+C0h] [rbp+5Fh]

  v14 = -2LL;
  details::ObjectArrayAdapterImpl<IImmersiveMonitor,Microsoft::WRL::ComPtr<IImmersiveMonitor>>::ObjectArrayAdapterImpl<IImmersiveMonitor,Microsoft::WRL::ComPtr<IImmersiveMonitor>>(
    &adapter,
    callback);
  details::ObjectArrayAdapterImpl<IImmersiveMonitor,Microsoft::WRL::ComPtr<IImmersiveMonitor>>::Iterator::Iterator(
    (details::ObjectArrayAdapterImpl<IImmersiveMonitor,Microsoft::WRL::ComPtr<IImmersiveMonitor> >::Iterator *)&v9.m_currentObject,
    &adapter,
    0);
  details::ObjectArrayAdapterImpl<IImmersiveMonitor,Microsoft::WRL::ComPtr<IImmersiveMonitor>>::Iterator::Iterator(
    (details::ObjectArrayAdapterImpl<IImmersiveMonitor,Microsoft::WRL::ComPtr<IImmersiveMonitor> >::Iterator *)&v12.m_currentObject,
    &adapter,
    adapter.m_count);
  while ( LODWORD(v9.m_currentObject.ptr_) != LODWORD(v12.m_currentObject.ptr_) || v10 != v13 )
  {
    m_adapter = v9.m_adapter;
    *(_QWORD *)&v9.m_index = v9.m_adapter;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&v9);
    v5 = ((__int64 (__fastcall *)(const details::ObjectArrayAdapterImpl<IImmersiveMonitor,Microsoft::WRL::ComPtr<IImmersiveMonitor> > *, Microsoft::WRL::ComPtr<IImmersiveMonitor> *))m_adapter->m_objectArray.ptr_[6].__vftable)(
           m_adapter,
           &monitor);
    if ( v5 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0xE7u,
        "shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
        v5);
LABEL_21:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v9);
      break;
    }
    if ( !LODWORD(monitor.ptr_) )
      goto LABEL_21;
    v6 = ((__int64 (__fastcall *)(const details::ObjectArrayAdapterImpl<IImmersiveMonitor,Microsoft::WRL::ComPtr<IImmersiveMonitor> > *, details::ObjectArrayAdapterImpl<IImmersiveMonitor,Microsoft::WRL::ComPtr<IImmersiveMonitor> >::Iterator *))m_adapter->m_objectArray.ptr_[5].__vftable)(
           m_adapter,
           &v12);
    if ( v6 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x1B8u,
        "shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
        v6);
    }
    else if ( *(_QWORD *)&v12.m_index == **(_QWORD **)a3 )
    {
      goto LABEL_9;
    }
    rcSrc1 = 0LL;
    rcDst = 0LL;
    v7 = ((__int64 (__fastcall *)(const details::ObjectArrayAdapterImpl<IImmersiveMonitor,Microsoft::WRL::ComPtr<IImmersiveMonitor> > *, RECT *))m_adapter->m_objectArray.ptr_[9].__vftable)(
           m_adapter,
           &rcSrc1);
    if ( v7 >= 0 )
    {
      if ( IntersectRect(&rcDst, &rcSrc1, *(const RECT **)(a3 + 16))
        && rcDst.left == rcSrc1.left
        && rcDst.top == rcSrc1.top
        && rcDst.right == rcSrc1.right
        && rcDst.bottom == rcSrc1.bottom )
      {
LABEL_9:
        lambda_0ae0a8df355d58ae2eb95fe32f873786_::operator()(*(IImmersiveMonitor **)(a3 + 8));
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x1C0u,
        "shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
        v7);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v9);
    ++LODWORD(v9.m_currentObject.ptr_);
    details::ObjectArrayAdapterImpl<IImmersiveMonitor,Microsoft::WRL::ComPtr<IImmersiveMonitor>>::Iterator::GetCurrentObject((details::ObjectArrayAdapterImpl<IImmersiveMonitor,Microsoft::WRL::ComPtr<IImmersiveMonitor> >::Iterator *)&v9.m_currentObject);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v12.m_adapter);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v9.m_adapter);
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((Microsoft::WRL::ComPtr<IObjectArray> *)&adapter.m_objectArray);
}
