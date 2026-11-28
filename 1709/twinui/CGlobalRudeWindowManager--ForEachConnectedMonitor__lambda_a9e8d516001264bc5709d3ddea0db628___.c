/*
 * XREFs of CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_a9e8d516001264bc5709d3ddea0db628___ @ 0x1800DEB60
 * Callers:
 *     CGlobalRudeWindowManager::ForEachMonitorFullscreenWindowIsOn__lambda_e1e6774f879ede5ffad7318a49d7288b___ @ 0x1800DEE68 (CGlobalRudeWindowManager--ForEachMonitorFullscreenWindowIsOn__lambda_e1e6774f879ede5ffad7318a49d.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetHandle@CImmersiveMonitor@@EEAAJPEAPEAUHMONITOR__@@@Z @ 0x180033020 (-GetHandle@CImmersiveMonitor@@EEAAJPEAPEAUHMONITOR__@@@Z.c)
 *     ?IsConnected@CImmersiveMonitor@@EEAAJPEAH@Z @ 0x180033960 (-IsConnected@CImmersiveMonitor@@EEAAJPEAH@Z.c)
 *     ??8Geometry@@YA_NAEBUCRect@0@0@Z @ 0x180052C0C (--8Geometry@@YA_NAEBUCRect@0@0@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x180057294 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIImmersiveMonitor@@@@AEAAXXZ @ 0x1800A9B10 (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UIImmersiveMonitor@@@@AEAAXXZ.c)
 *     ??0Iterator@?$ObjectArrayAdapter@UIImmersiveMonitor@@@@QEAA@QEAV1@I@Z @ 0x1800A9B90 (--0Iterator@-$ObjectArrayAdapter@UIImmersiveMonitor@@@@QEAA@QEAV1@I@Z.c)
 *     ??0?$ObjectArrayAdapter@UIImmersiveMonitor@@@@QEAA@PEAUIObjectArray@@@Z @ 0x1800AE214 (--0-$ObjectArrayAdapter@UIImmersiveMonitor@@@@QEAA@PEAUIObjectArray@@@Z.c)
 *     _lambda_e1e6774f879ede5ffad7318a49d7288b_::operator() @ 0x1800DFC04 (_lambda_e1e6774f879ede5ffad7318a49d7288b_--operator().c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_a9e8d516001264bc5709d3ddea0db628___(
        IObjectArray *monitors,
        IObjectArray *callback,
        __int64 a3)
{
  CImmersiveMonitor *m_adapter; // rbx
  __int64 (__fastcall *UnmarshalInterface)(CImmersiveMonitor *, int *); // rax
  HRESULT IsConnected; // eax
  __int64 (__fastcall *MarshalInterface)(CImmersiveMonitor *, HMONITOR__ **); // rax
  HRESULT Handle; // eax
  HRESULT v9; // eax
  Microsoft::WRL::ComPtr<IImmersiveMonitor> monitor; // [rsp+28h] [rbp-39h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItem> v11; // [rsp+30h] [rbp-31h] BYREF
  ObjectArrayAdapter<IImmersiveMonitor>::Iterator v12; // [rsp+38h] [rbp-29h] BYREF
  const ObjectArrayAdapter<IImmersiveMonitor> *v13; // [rsp+50h] [rbp-11h]
  ObjectArrayAdapter<IImmersiveMonitor> adapter; // [rsp+58h] [rbp-9h] BYREF
  ObjectArrayAdapter<IImmersiveMonitor>::Iterator v15; // [rsp+68h] [rbp+7h] BYREF
  __int64 v16; // [rsp+80h] [rbp+1Fh]
  RECT rcSrc1; // [rsp+88h] [rbp+27h] BYREF
  struct tagRECT rcDst; // [rsp+98h] [rbp+37h] BYREF
  void *retaddr; // [rsp+C0h] [rbp+5Fh]

  v16 = -2LL;
  ObjectArrayAdapter<IImmersiveMonitor>::ObjectArrayAdapter<IImmersiveMonitor>(&adapter, callback);
  ObjectArrayAdapter<IImmersiveMonitor>::Iterator::Iterator(
    (ObjectArrayAdapter<IImmersiveMonitor>::Iterator *)&v12.m_currentObject,
    &adapter,
    0);
  ObjectArrayAdapter<IImmersiveMonitor>::Iterator::Iterator(&v15, &adapter, adapter.m_count);
  while ( LODWORD(v12.m_currentObject.ptr_) != v15.m_index || v13 != v15.m_adapter )
  {
    m_adapter = (CImmersiveMonitor *)v12.m_adapter;
    v11.ptr_ = (IAppLayoutItem *)v12.m_adapter;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v11);
    UnmarshalInterface = (__int64 (__fastcall *)(CImmersiveMonitor *, int *))m_adapter->UnmarshalInterface;
    if ( UnmarshalInterface == CImmersiveMonitor::IsConnected )
      IsConnected = CImmersiveMonitor::IsConnected(m_adapter, (int *)&monitor);
    else
      IsConnected = UnmarshalInterface(m_adapter, (int *)&monitor);
    if ( IsConnected < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0xE5u,
        "shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
        IsConnected);
LABEL_24:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v11);
      break;
    }
    if ( !LODWORD(monitor.ptr_) )
      goto LABEL_24;
    MarshalInterface = (__int64 (__fastcall *)(CImmersiveMonitor *, HMONITOR__ **))m_adapter->MarshalInterface;
    if ( MarshalInterface == CImmersiveMonitor::GetHandle )
      Handle = CImmersiveMonitor::GetHandle(m_adapter, (HMONITOR__ **)&v12);
    else
      Handle = MarshalInterface(m_adapter, (HMONITOR__ **)&v12);
    if ( Handle < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x1B5u,
        "shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
        Handle);
    }
    else if ( *(_QWORD *)&v12.m_index == **(_QWORD **)a3 )
    {
      goto LABEL_13;
    }
    *(_QWORD *)&rcSrc1.left = 0LL;
    *(_QWORD *)&rcSrc1.right = 0LL;
    *(_QWORD *)&rcDst.left = 0LL;
    *(_QWORD *)&rcDst.right = 0LL;
    v9 = ((__int64 (__fastcall *)(CImmersiveMonitor *, RECT *))m_adapter->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorInternal,IImmersiveMonitor,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::ChainInterfaces<AgileProfferServiceImpl,IProfferService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IServiceProvider>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorInternal,IImmersiveMonitor,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::ChainInterfaces<AgileProfferServiceImpl,IProfferService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IServiceProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorInternal,IImmersiveMonitor,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::ChainInterfaces<AgileProfferServiceImpl,IProfferService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IServiceProvider>::Microsoft::WRL::FtmBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::CloakedIid<IMarshal> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::CloakedIid<IMarshal> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IMarshal>::IMarshal::IUnknown::__vftable[1].QueryInterface)(
           m_adapter,
           &rcSrc1);
    if ( v9 >= 0 )
    {
      if ( IntersectRect(&rcDst, &rcSrc1, *(const RECT **)(a3 + 16))
        && Geometry::operator==((const Geometry::CRect *)&rcDst, (const Geometry::CRect *)&rcSrc1) )
      {
LABEL_13:
        lambda_e1e6774f879ede5ffad7318a49d7288b_::operator()(*(IImmersiveMonitor **)(a3 + 8));
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x1BDu,
        "shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
        v9);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v11);
    ++LODWORD(v12.m_currentObject.ptr_);
    ObjectArrayAdapter<IImmersiveMonitor>::Iterator::GetCurrentObject((ObjectArrayAdapter<IImmersiveMonitor>::Iterator *)&v12.m_currentObject);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v15.m_currentObject);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v12.m_adapter);
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((Microsoft::WRL::ComPtr<IObjectArray> *)&adapter.m_objectArray);
}
