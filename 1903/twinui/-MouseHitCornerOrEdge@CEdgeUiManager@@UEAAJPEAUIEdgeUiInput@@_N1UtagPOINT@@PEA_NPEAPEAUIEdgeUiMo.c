/*
 * XREFs of ?MouseHitCornerOrEdge@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_NPEAPEAUIEdgeUiMouseInvocation@@@Z @ 0x18000E470
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?get@?$static_lazy@VEdgeTelemetry@@@details@wil@@QEAAPEAVEdgeTelemetry@@P6AXXZ@Z @ 0x18000E6BC (-get@-$static_lazy@VEdgeTelemetry@@@details@wil@@QEAAPEAVEdgeTelemetry@@P6AXXZ@Z.c)
 *     ?EdgeUiInvoked_@EdgeTelemetry@@QEBAXII@Z @ 0x18000E848 (-EdgeUiInvoked_@EdgeTelemetry@@QEBAXII@Z.c)
 *     ?_AcquireInvokerForComponent@CEdgeUiManager@@AEAAJW4EDGEUI_COMPONENT@@AEBU_GUID@@PEAPEAX@Z @ 0x18000E8B0 (-_AcquireInvokerForComponent@CEdgeUiManager@@AEAAJW4EDGEUI_COMPONENT@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_TryShowEdgeHint@CEdgeUiManager@@AEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_N@Z @ 0x18000E9D0 (-_TryShowEdgeHint@CEdgeUiManager@@AEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_N@Z.c)
 *     ?_ShouldIgnoreEdgeDueToStartOrAllUpView@CEdgeUiManager@@AEAA_NW4EDGEUI_INDEX@@@Z @ 0x18000EA98 (-_ShouldIgnoreEdgeDueToStartOrAllUpView@CEdgeUiManager@@AEAA_NW4EDGEUI_INDEX@@@Z.c)
 *     ?_IndexFromEdgeInput@CEdgeUiManager@@AEAA?AW4EDGEUI_INDEX@@PEAUIEdgeUiInput@@@Z @ 0x180011EE0 (-_IndexFromEdgeInput@CEdgeUiManager@@AEAA-AW4EDGEUI_INDEX@@PEAUIEdgeUiInput@@@Z.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z @ 0x1800681C8 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z.c)
 *     McTemplateU0q @ 0x180087064 (McTemplateU0q.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEdgeUiManager::MouseHitCornerOrEdge(
        CEdgeUiManager *this,
        IEdgeUiInput *pEdgeInput,
        bool fFromHint,
        bool fSimulate,
        tagPOINT ptLocation,
        bool *pfShowingHint,
        IEdgeUiMouseInvocation **ppInvoker)
{
  bool *v7; // r14
  CEdgeUiManager *v8; // rsi
  IEdgeUiMouseInvocation **v9; // r12
  int v12; // edi
  EDGEUI_INDEX v13; // eax
  __int64 v14; // rbx
  wil::details::static_lazy<EdgeTelemetry> *v15; // rcx
  EdgeTelemetry *v16; // rax
  unsigned __int64 v17; // r8
  wil::details::static_lazy<EdgeTelemetry> *v18; // rcx
  EdgeTelemetry *v19; // rcx
  bool v20; // r9
  Microsoft::WRL::ComPtr<IEdgeUiInvocation> spEdgeUiInvocation; // [rsp+70h] [rbp+40h] BYREF
  bool v23; // [rsp+80h] [rbp+50h]
  bool v24; // [rsp+88h] [rbp+58h]

  v24 = fSimulate;
  v23 = fFromHint;
  v7 = pfShowingHint;
  v8 = (CEdgeUiManager *)((char *)this - 152);
  v9 = ppInvoker;
  v12 = -2147024809;
  *pfShowingHint = 0;
  *v9 = 0LL;
  v13 = CEdgeUiManager::_IndexFromEdgeInput((CEdgeUiManager *)((char *)this - 152), pEdgeInput);
  v14 = v13;
  if ( ((unsigned int)(v13 - 2) <= 1 || (unsigned int)(v13 - 4) <= 3)
    && !CEdgeUiManager::_ShouldIgnoreEdgeDueToStartOrAllUpView(v8, v13) )
  {
    ppInvoker = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&ppInvoker);
    ppInvoker = 0LL;
    v16 = wil::details::static_lazy<EdgeTelemetry>::get(
            v15,
            (void (__fastcall *)())lambda_5a0013c50c148aff44cd9cb1457108f6_::_lambda_invoker_cdecl_);
    if ( wil::TraceLoggingProvider::IsEnabled_(v16, 0, v17) )
    {
      wil::details::static_lazy<EdgeTelemetry>::get(
        v18,
        (void (__fastcall *)())lambda_5a0013c50c148aff44cd9cb1457108f6_::_lambda_invoker_cdecl_);
      EdgeTelemetry::EdgeUiInvoked_(v19, v14, 1u);
    }
    v12 = CEdgeUiManager::_AcquireInvokerForComponent(
            v8,
            s_rgComponentMapForMouse[v14],
            &GUID_ae50431b_f86a_4c3c_b11d_2910d9407613,
            (void **)&ppInvoker);
    if ( v12 >= 0 )
    {
      spEdgeUiInvocation.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spEdgeUiInvocation);
      if ( (((__int64 (__fastcall *)(IEdgeUiMouseInvocation **, GUID *, Microsoft::WRL::ComPtr<IEdgeUiInvocation> *))(*ppInvoker)->__vftable)(
              ppInvoker,
              &GUID_dec04b18_357e_41d8_9b71_b991243bea34,
              &spEdgeUiInvocation) < 0
         || spEdgeUiInvocation.ptr_->IsHintSupported(spEdgeUiInvocation.ptr_))
        && CEdgeUiManager::_TryShowEdgeHint(v8, pEdgeInput, v23, v20, ptLocation, (bool *)&pfShowingHint) >= 0
        && (_BYTE)pfShowingHint
        && !v24 )
      {
        *v7 = 1;
        v12 = 0;
      }
      else
      {
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spEdgeUiDeviceManager);
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&ppInvoker);
        *v9 = (IEdgeUiMouseInvocation *)ppInvoker;
        if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
          McTemplateU0q(
            &MICROSOFT_TWINUI_PUBLISHER_Context,
            &EdgeUi_Invoke_Mouse_HitSingleEdge,
            s_rgComponentMapForMouse[v14]);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spEdgeUiInvocation);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&ppInvoker);
  }
  return (unsigned int)v12;
}
