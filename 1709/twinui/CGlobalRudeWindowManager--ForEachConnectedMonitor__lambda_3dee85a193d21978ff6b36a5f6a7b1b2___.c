/*
 * XREFs of CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_3dee85a193d21978ff6b36a5f6a7b1b2___ @ 0x18002E2B8
 * Callers:
 *     ?PerformDelayedInitialization@CGlobalRudeWindowManager@@UEAAJXZ @ 0x18002F910 (-PerformDelayedInitialization@CGlobalRudeWindowManager@@UEAAJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsConnected@CImmersiveMonitor@@EEAAJPEAH@Z @ 0x180033960 (-IsConnected@CImmersiveMonitor@@EEAAJPEAH@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x180057294 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIImmersiveMonitor@@@@AEAAXXZ @ 0x1800A9B10 (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UIImmersiveMonitor@@@@AEAAXXZ.c)
 *     ??0Iterator@?$ObjectArrayAdapter@UIImmersiveMonitor@@@@QEAA@QEAV1@I@Z @ 0x1800A9B90 (--0Iterator@-$ObjectArrayAdapter@UIImmersiveMonitor@@@@QEAA@QEAV1@I@Z.c)
 *     _lambda_3dee85a193d21978ff6b36a5f6a7b1b2_::operator() @ 0x1800ACC4C (_lambda_3dee85a193d21978ff6b36a5f6a7b1b2_--operator().c)
 *     ??0?$ObjectArrayAdapter@UIImmersiveMonitor@@@@QEAA@PEAUIObjectArray@@@Z @ 0x1800AE214 (--0-$ObjectArrayAdapter@UIImmersiveMonitor@@@@QEAA@PEAUIObjectArray@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=4
void __fastcall CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_3dee85a193d21978ff6b36a5f6a7b1b2___(
        IObjectArray *monitors,
        IObjectArray *callback,
        IImmersiveMonitor *a3)
{
  IImmersiveMonitor *ptr; // rbx
  HRESULT (__fastcall *IsConnected)(IImmersiveMonitor *, int *); // rax
  HRESULT v6; // eax
  ObjectArrayAdapter<IImmersiveMonitor> adapter; // [rsp+28h] [rbp-48h] BYREF
  ObjectArrayAdapter<IImmersiveMonitor>::Iterator v8; // [rsp+38h] [rbp-38h] BYREF
  ObjectArrayAdapter<IImmersiveMonitor>::Iterator v9; // [rsp+50h] [rbp-20h] BYREF
  void *retaddr; // [rsp+78h] [rbp+8h]
  IObjectArray *connected; // [rsp+80h] [rbp+10h] OVERLAPPED BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitor> monitor; // [rsp+98h] [rbp+28h] BYREF

  connected = monitors;
  ObjectArrayAdapter<IImmersiveMonitor>::ObjectArrayAdapter<IImmersiveMonitor>(&adapter, callback);
  ObjectArrayAdapter<IImmersiveMonitor>::Iterator::Iterator(&v8, &adapter, 0);
  ObjectArrayAdapter<IImmersiveMonitor>::Iterator::Iterator(&v9, &adapter, adapter.m_count);
  while ( v8.m_index != v9.m_index || v8.m_adapter != v9.m_adapter )
  {
    ptr = v8.m_currentObject.ptr_;
    monitor.ptr_ = v8.m_currentObject.ptr_;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&monitor);
    IsConnected = ptr->IsConnected;
    if ( (char *)IsConnected == (char *)CImmersiveMonitor::IsConnected )
      v6 = CImmersiveMonitor::IsConnected((CImmersiveMonitor *)ptr, (int *)&connected);
    else
      v6 = IsConnected(ptr, (int *)&connected);
    if ( v6 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0xE5u,
        "shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
        v6);
LABEL_12:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitor);
      break;
    }
    if ( !(_DWORD)connected )
      goto LABEL_12;
    lambda_3dee85a193d21978ff6b36a5f6a7b1b2_::operator()(a3);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitor);
    ++v8.m_index;
    ObjectArrayAdapter<IImmersiveMonitor>::Iterator::GetCurrentObject(&v8);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v9.m_currentObject);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v8.m_currentObject);
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((Microsoft::WRL::ComPtr<IObjectArray> *)&adapter.m_objectArray);
}
