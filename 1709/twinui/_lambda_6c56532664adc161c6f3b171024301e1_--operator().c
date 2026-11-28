/*
 * XREFs of _lambda_6c56532664adc161c6f3b171024301e1_::operator() @ 0x1800E0D78
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6c56532664adc161c6f3b171024301e1___::Run @ 0x1800E0FB0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_6c56532664adc161c6f3b171024301e1___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetCount@CGITCallbackArray@@EEAAJPEAI@Z @ 0x180040EB0 (-GetCount@CGITCallbackArray@@EEAAJPEAI@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEBAXXZ @ 0x180057260 (-InternalAddRef@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x180057294 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIRudeWindowManagerEvents@@@@AEAAXXZ @ 0x1800E0EB4 (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UIRudeWindowManagerEvents@@@@AEAAXXZ.c)
 *     ??0Iterator@?$ObjectArrayAdapter@UIRudeWindowManagerEvents@@@@QEAA@QEAV1@I@Z @ 0x1800E0F34 (--0Iterator@-$ObjectArrayAdapter@UIRudeWindowManagerEvents@@@@QEAA@QEAV1@I@Z.c)
 *     ?OnRudeWindowStateChange@FullscreenEventListener@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z @ 0x1800E3E80 (-OnRudeWindowStateChange@FullscreenEventListener@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@.c)
 *     ?OnRudeWindowStateChange@CEdgeUiManager@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z @ 0x1800E6F00 (-OnRudeWindowStateChange@CEdgeUiManager@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall lambda_6c56532664adc161c6f3b171024301e1_::operator()(__int64 a1)
{
  IObjectArray *ptr; // rbx
  __int64 (__fastcall *GetCount)(CGITCallbackArray *, unsigned int *); // rax
  HRESULT Count; // eax
  IRudeWindowManagerEvents *v5; // rbx
  HWND__ *v6; // r8
  __int64 v7; // rdx
  HRESULT (__fastcall *OnRudeWindowStateChange)(IRudeWindowManagerEvents *, RudeWindowStateChangeFlags, HWND__ *); // rax
  ObjectArrayAdapter<IRudeWindowManagerEvents> v10; // [rsp+28h] [rbp-48h] BYREF
  ObjectArrayAdapter<IRudeWindowManagerEvents>::Iterator v11; // [rsp+38h] [rbp-38h] BYREF
  ObjectArrayAdapter<IRudeWindowManagerEvents>::Iterator v12; // [rsp+50h] [rbp-20h] BYREF
  void *retaddr; // [rsp+78h] [rbp+8h]
  Microsoft::WRL::ComPtr<IRudeWindowManagerEvents> listener; // [rsp+80h] [rbp+10h] BYREF

  v10.m_objectArray.ptr_ = *(IObjectArray **)a1;
  ptr = v10.m_objectArray.ptr_;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalAddRef((Microsoft::WRL::ComPtr<IObjectArray> *)&v10.m_objectArray);
  v10.m_count = 0;
  GetCount = (__int64 (__fastcall *)(CGITCallbackArray *, unsigned int *))ptr->GetCount;
  if ( GetCount == CGITCallbackArray::GetCount )
    Count = CGITCallbackArray::GetCount((CGITCallbackArray *)ptr, &v10.m_count);
  else
    Count = GetCount((CGITCallbackArray *)ptr, &v10.m_count);
  if ( Count < 0 )
    wil::details::in1diag3::_Log_Hr(retaddr, 0xDu, "Shell\\inc\\ObjectArrayAdapter.h", Count);
  ObjectArrayAdapter<IRudeWindowManagerEvents>::Iterator::Iterator(&v11, &v10, 0);
  ObjectArrayAdapter<IRudeWindowManagerEvents>::Iterator::Iterator(&v12, &v10, v10.m_count);
  while ( v11.m_index != v12.m_index || v11.m_adapter != v12.m_adapter )
  {
    v5 = v11.m_currentObject.ptr_;
    listener.ptr_ = v11.m_currentObject.ptr_;
    if ( v11.m_currentObject.ptr_ )
      v11.m_currentObject.ptr_->AddRef(v11.m_currentObject.ptr_);
    v6 = *(HWND__ **)(a1 + 16);
    v7 = *(unsigned int *)(a1 + 8);
    OnRudeWindowStateChange = v5->OnRudeWindowStateChange;
    if ( (char *)OnRudeWindowStateChange == (char *)CEdgeUiManager::OnRudeWindowStateChange )
    {
      CEdgeUiManager::OnRudeWindowStateChange((CEdgeUiManager *)v5, (RudeWindowStateChangeFlags)v7, v6);
    }
    else if ( (char *)OnRudeWindowStateChange == (char *)FullscreenEventListener::OnRudeWindowStateChange )
    {
      FullscreenEventListener::OnRudeWindowStateChange(
        (FullscreenEventListener *)v5,
        (RudeWindowStateChangeFlags)v7,
        v6);
    }
    else
    {
      OnRudeWindowStateChange(v5, (RudeWindowStateChangeFlags)v7, v6);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&listener);
    ++v11.m_index;
    ObjectArrayAdapter<IRudeWindowManagerEvents>::Iterator::GetCurrentObject(&v11);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v12.m_currentObject);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v11.m_currentObject);
  return Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((Microsoft::WRL::ComPtr<IObjectArray> *)&v10.m_objectArray);
}
