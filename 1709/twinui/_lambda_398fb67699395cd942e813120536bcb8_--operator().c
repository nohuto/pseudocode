/*
 * XREFs of _lambda_398fb67699395cd942e813120536bcb8_::operator() @ 0x1800DFA2C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_398fb67699395cd942e813120536bcb8___::Run @ 0x1800DFA20 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_398fb67699395cd942e813120536bcb8___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetCount@CGITCallbackArray@@EEAAJPEAI@Z @ 0x180040EB0 (-GetCount@CGITCallbackArray@@EEAAJPEAI@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEBAXXZ @ 0x180057260 (-InternalAddRef@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x180057294 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIGlobalRudeWindowNotifications@@@@AEAAXXZ @ 0x1800DFB50 (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UIGlobalRudeWindowNotifications@@@@AEAAXXZ.c)
 *     ??0Iterator@?$ObjectArrayAdapter@UIGlobalRudeWindowNotifications@@@@QEAA@QEAV1@I@Z @ 0x1800DFBD0 (--0Iterator@-$ObjectArrayAdapter@UIGlobalRudeWindowNotifications@@@@QEAA@QEAV1@I@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall lambda_398fb67699395cd942e813120536bcb8_::operator()(__int64 a1)
{
  IObjectArray *ptr; // rbx
  __int64 (__fastcall *GetCount)(CGITCallbackArray *, unsigned int *); // rax
  HRESULT Count; // eax
  IGlobalRudeWindowNotifications *v6; // rbx
  ObjectArrayAdapter<IGlobalRudeWindowNotifications> v7; // [rsp+38h] [rbp-48h] BYREF
  ObjectArrayAdapter<IGlobalRudeWindowNotifications>::Iterator v8; // [rsp+48h] [rbp-38h] BYREF
  ObjectArrayAdapter<IGlobalRudeWindowNotifications>::Iterator v9; // [rsp+60h] [rbp-20h] BYREF
  void *retaddr; // [rsp+88h] [rbp+8h]
  Microsoft::WRL::ComPtr<IGlobalRudeWindowNotifications> listener; // [rsp+90h] [rbp+10h] BYREF

  v7.m_objectArray.ptr_ = *(IObjectArray **)a1;
  ptr = v7.m_objectArray.ptr_;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalAddRef((Microsoft::WRL::ComPtr<IObjectArray> *)&v7.m_objectArray);
  v7.m_count = 0;
  GetCount = (__int64 (__fastcall *)(CGITCallbackArray *, unsigned int *))ptr->GetCount;
  if ( GetCount == CGITCallbackArray::GetCount )
    Count = CGITCallbackArray::GetCount((CGITCallbackArray *)ptr, &v7.m_count);
  else
    Count = GetCount((CGITCallbackArray *)ptr, &v7.m_count);
  if ( Count < 0 )
    wil::details::in1diag3::_Log_Hr(retaddr, 0xDu, "Shell\\inc\\ObjectArrayAdapter.h", Count);
  ObjectArrayAdapter<IGlobalRudeWindowNotifications>::Iterator::Iterator(&v8, &v7, 0);
  ObjectArrayAdapter<IGlobalRudeWindowNotifications>::Iterator::Iterator(&v9, &v7, v7.m_count);
  while ( v8.m_index != v9.m_index || v8.m_adapter != v9.m_adapter )
  {
    v6 = v8.m_currentObject.ptr_;
    listener.ptr_ = v8.m_currentObject.ptr_;
    if ( v8.m_currentObject.ptr_ )
      v8.m_currentObject.ptr_->AddRef(v8.m_currentObject.ptr_);
    v6->OnRudeWindowStateChange(
      v6,
      *(IImmersiveMonitor **)(a1 + 8),
      *(RudeWindowStateChangeFlags *)(a1 + 16),
      *(HWND__ **)(a1 + 24));
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&listener);
    ++v8.m_index;
    ObjectArrayAdapter<IGlobalRudeWindowNotifications>::Iterator::GetCurrentObject(&v8);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v9.m_currentObject);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v8.m_currentObject);
  return Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((Microsoft::WRL::ComPtr<IObjectArray> *)&v7.m_objectArray);
}
