/*
 * XREFs of CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_d9dedd6544706c04615de72c6040cc00___ @ 0x180026D64
 * Callers:
 *     ?PerformDelayedInitialization@CGlobalRudeWindowManager@@UEAAJXZ @ 0x180026B50 (-PerformDelayedInitialization@CGlobalRudeWindowManager@@UEAAJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x180018960 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0Iterator@?$ObjectArrayAdapterImpl@UIImmersiveMonitor@@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@details@@QEAA@QEAV12@I@Z @ 0x180026EC0 (--0Iterator@-$ObjectArrayAdapterImpl@UIImmersiveMonitor@@V-$ComPtr@UIImmersiveMonitor@@@WRL@Micr.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapterImpl@UIImmersiveMonitor@@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@details@@AEAAXXZ @ 0x180026EF8 (-GetCurrentObject@Iterator@-$ObjectArrayAdapterImpl@UIImmersiveMonitor@@V-$ComPtr@UIImmersiveMon.c)
 *     ?_Reserve@?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@IEAAX_K@Z @ 0x180026F7C (-_Reserve@-$vector@UtagRECT@@V-$allocator@UtagRECT@@@std@@@std@@IEAAX_K@Z.c)
 *     ??0?$ObjectArrayAdapterImpl@UIImmersiveMonitor@@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@details@@QEAA@PEAUIObjectArray@@@Z @ 0x1800270D4 (--0-$ObjectArrayAdapterImpl@UIImmersiveMonitor@@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@d.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_d9dedd6544706c04615de72c6040cc00___(
        IObjectArray *monitors,
        IObjectArray *callback,
        std::vector<tagRECT> **a3)
{
  const details::ObjectArrayAdapterImpl<IImmersiveMonitor,Microsoft::WRL::ComPtr<IImmersiveMonitor> > *m_adapter; // rbx
  HRESULT v5; // eax
  HRESULT v6; // eax
  unsigned __int64 *v7; // rdx
  std::vector<tagRECT> *v8; // rbx
  tagRECT *Mylast; // rax
  tagRECT v10; // xmm0
  tagRECT *Myfirst; // rcx
  unsigned __int64 v12; // rdi
  Microsoft::WRL::ComPtr<IImmersiveMonitor> monitor; // [rsp+28h] [rbp-29h] BYREF
  details::ObjectArrayAdapterImpl<IImmersiveMonitor,Microsoft::WRL::ComPtr<IImmersiveMonitor> >::Iterator v14; // [rsp+30h] [rbp-21h] BYREF
  const details::ObjectArrayAdapterImpl<IImmersiveMonitor,Microsoft::WRL::ComPtr<IImmersiveMonitor> > *v15; // [rsp+48h] [rbp-9h]
  details::ObjectArrayAdapterImpl<IImmersiveMonitor,Microsoft::WRL::ComPtr<IImmersiveMonitor> > adapter; // [rsp+50h] [rbp-1h] BYREF
  details::ObjectArrayAdapterImpl<IImmersiveMonitor,Microsoft::WRL::ComPtr<IImmersiveMonitor> >::Iterator v17; // [rsp+60h] [rbp+Fh] BYREF
  __int64 v18; // [rsp+78h] [rbp+27h]
  unsigned __int64 _Count[2]; // [rsp+80h] [rbp+2Fh] BYREF
  void *retaddr; // [rsp+B0h] [rbp+5Fh]

  v18 = -2LL;
  details::ObjectArrayAdapterImpl<IImmersiveMonitor,Microsoft::WRL::ComPtr<IImmersiveMonitor>>::ObjectArrayAdapterImpl<IImmersiveMonitor,Microsoft::WRL::ComPtr<IImmersiveMonitor>>(
    &adapter,
    callback);
  details::ObjectArrayAdapterImpl<IImmersiveMonitor,Microsoft::WRL::ComPtr<IImmersiveMonitor>>::Iterator::Iterator(
    (details::ObjectArrayAdapterImpl<IImmersiveMonitor,Microsoft::WRL::ComPtr<IImmersiveMonitor> >::Iterator *)&v14.m_currentObject,
    &adapter,
    0);
  details::ObjectArrayAdapterImpl<IImmersiveMonitor,Microsoft::WRL::ComPtr<IImmersiveMonitor>>::Iterator::Iterator(
    &v17,
    &adapter,
    adapter.m_count);
  while ( LODWORD(v14.m_currentObject.ptr_) != v17.m_index || v15 != v17.m_adapter )
  {
    m_adapter = v14.m_adapter;
    *(_QWORD *)&v14.m_index = v14.m_adapter;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&v14);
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
LABEL_19:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v14);
      break;
    }
    if ( !LODWORD(monitor.ptr_) )
      goto LABEL_19;
    v6 = ((__int64 (__fastcall *)(const details::ObjectArrayAdapterImpl<IImmersiveMonitor,Microsoft::WRL::ComPtr<IImmersiveMonitor> > *, unsigned __int64 *))m_adapter->m_objectArray.ptr_[9].__vftable)(
           m_adapter,
           _Count);
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        0xFFu,
        "shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
        v6);
      __debugbreak();
    }
    v8 = *a3;
    Mylast = (*a3)->_Mylast;
    if ( _Count >= (unsigned __int64 *)Mylast || (Myfirst = v8->_Myfirst, v7 = _Count, v8->_Myfirst > (tagRECT *)_Count) )
    {
      if ( Mylast == v8->_Myend )
      {
        std::vector<tagRECT>::_Reserve(*a3, (unsigned __int64)v7);
        Mylast = v8->_Mylast;
      }
      v10 = *(tagRECT *)_Count;
    }
    else
    {
      v12 = (char *)_Count - (char *)Myfirst;
      if ( Mylast == v8->_Myend )
      {
        std::vector<tagRECT>::_Reserve(*a3, (unsigned __int64)_Count);
        Myfirst = v8->_Myfirst;
        Mylast = v8->_Mylast;
      }
      v10 = *(tagRECT *)((char *)Myfirst + (v12 & 0xFFFFFFFFFFFFFFF0uLL));
    }
    *Mylast = v10;
    ++v8->_Mylast;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v14);
    ++LODWORD(v14.m_currentObject.ptr_);
    details::ObjectArrayAdapterImpl<IImmersiveMonitor,Microsoft::WRL::ComPtr<IImmersiveMonitor>>::Iterator::GetCurrentObject((details::ObjectArrayAdapterImpl<IImmersiveMonitor,Microsoft::WRL::ComPtr<IImmersiveMonitor> >::Iterator *)&v14.m_currentObject);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v17.m_currentObject);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v14.m_adapter);
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((Microsoft::WRL::ComPtr<IObjectArray> *)&adapter.m_objectArray);
}
