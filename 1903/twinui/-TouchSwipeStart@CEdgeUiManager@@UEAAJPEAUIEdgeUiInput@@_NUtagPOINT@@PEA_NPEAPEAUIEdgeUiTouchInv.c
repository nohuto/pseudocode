/*
 * XREFs of ?TouchSwipeStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@_NUtagPOINT@@PEA_NPEAPEAUIEdgeUiTouchInvocation@@4@Z @ 0x1801F5EB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_AcquireInvokerForComponent@CEdgeUiManager@@AEAAJW4EDGEUI_COMPONENT@@AEBU_GUID@@PEAPEAX@Z @ 0x18000E8B0 (-_AcquireInvokerForComponent@CEdgeUiManager@@AEAAJW4EDGEUI_COMPONENT@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_TryShowEdgeHint@CEdgeUiManager@@AEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_N@Z @ 0x18000E9D0 (-_TryShowEdgeHint@CEdgeUiManager@@AEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_N@Z.c)
 *     ?_ShouldIgnoreEdgeDueToStartOrAllUpView@CEdgeUiManager@@AEAA_NW4EDGEUI_INDEX@@@Z @ 0x18000EA98 (-_ShouldIgnoreEdgeDueToStartOrAllUpView@CEdgeUiManager@@AEAA_NW4EDGEUI_INDEX@@@Z.c)
 *     ?_IndexFromEdgeInput@CEdgeUiManager@@AEAA?AW4EDGEUI_INDEX@@PEAUIEdgeUiInput@@@Z @ 0x180011EE0 (-_IndexFromEdgeInput@CEdgeUiManager@@AEAA-AW4EDGEUI_INDEX@@PEAUIEdgeUiInput@@@Z.c)
 *     McTemplateU0q @ 0x180087064 (McTemplateU0q.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z @ 0x18012A03C (--4-$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z.c)
 *     ?_AcquireTouchInvokerForEdge@CEdgeUiManager@@AEAAJW4EDGEUI_INDEX@@PEAPEAUIEdgeUiTouchInvocation@@@Z @ 0x1801F6580 (-_AcquireTouchInvokerForEdge@CEdgeUiManager@@AEAAJW4EDGEUI_INDEX@@PEAPEAUIEdgeUiTouchInvocation@.c)
 *     IsDirectXAppRunningFullScreen @ 0x180415BC4 (IsDirectXAppRunningFullScreen.c)
 */

__int64 __fastcall CEdgeUiManager::TouchSwipeStart(
        CEdgeUiManager *this,
        IEdgeUiInput *pEdgeInput,
        bool fFromHint,
        tagPOINT ptLocation,
        bool *pfShowingHint,
        IEdgeUiTouchInvocation **ppInvoker,
        IEdgeUiTouchInvocation **ppSecondaryInvoker)
{
  IEdgeUiTouchInvocation **v7; // rax
  bool *v9; // r13
  int v12; // edi
  CEdgeUiManager *v13; // r14
  unsigned int v14; // eax
  __int64 v15; // rsi
  bool v16; // r9
  Microsoft::WRL::ComPtr<IEdgeUiInvocation> spEdgeUiInvocation; // [rsp+30h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<IEdgeUiTouchInvocation> spEdgeUiTouchInvocation; // [rsp+80h] [rbp+40h] BYREF
  bool v20; // [rsp+90h] [rbp+50h]

  v20 = fFromHint;
  v7 = ppInvoker;
  v9 = pfShowingHint;
  v12 = -2147024809;
  v13 = (CEdgeUiManager *)((char *)this - 152);
  *pfShowingHint = 0;
  *v7 = 0LL;
  *ppSecondaryInvoker = 0LL;
  v14 = CEdgeUiManager::_IndexFromEdgeInput((CEdgeUiManager *)((char *)this - 152), pEdgeInput);
  v15 = (int)v14;
  if ( v14 <= 3 )
  {
    if ( IsDirectXAppRunningFullScreen()
      || CEdgeUiManager::_ShouldIgnoreEdgeDueToStartOrAllUpView(v13, (EDGEUI_INDEX)v15) )
    {
      return (unsigned int)-2147467259;
    }
    else
    {
      spEdgeUiTouchInvocation.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spEdgeUiTouchInvocation);
      v12 = CEdgeUiManager::_AcquireTouchInvokerForEdge(v13, (EDGEUI_INDEX)v15, &spEdgeUiTouchInvocation.ptr_);
      if ( v12 >= 0 )
      {
        spEdgeUiInvocation.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spEdgeUiInvocation);
        if ( (spEdgeUiTouchInvocation.ptr_->QueryInterface(
                spEdgeUiTouchInvocation.ptr_,
                &GUID_dec04b18_357e_41d8_9b71_b991243bea34,
                (void **)&spEdgeUiInvocation) < 0
           || spEdgeUiInvocation.ptr_->IsHintSupported(spEdgeUiInvocation.ptr_))
          && (int)CEdgeUiManager::_TryShowEdgeHint(v13, pEdgeInput, v20, v16, ptLocation, (IEdgeUiHint *)&pfShowingHint) >= 0
          && (_BYTE)pfShowingHint )
        {
          *v9 = 1;
          v12 = 0;
        }
        else
        {
          Microsoft::WRL::ComPtr<IAutoplayHandler>::operator=(
            (Microsoft::WRL::ComPtr<ISplashScreen> *)&this->_rgPointerDevices._parrayT,
            (ISplashScreen *)pEdgeInput);
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spEdgeUiDeviceManager);
          Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&spEdgeUiTouchInvocation);
          *ppInvoker = spEdgeUiTouchInvocation.ptr_;
          if ( (_DWORD)v15 == 2 )
            CEdgeUiManager::_AcquireInvokerForComponent(
              v13,
              EUICMP_TITLEBAR,
              &GUID_7e567aed_92f2_4ad4_be89_4be989ec6cef,
              (void **)ppSecondaryInvoker);
          pfShowingHint = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&pfShowingHint);
          if ( CoCreateInstance(
                 &CLSID_UIHostNoLaunch,
                 0LL,
                 4u,
                 &GUID_37c994e7_432b_4834_a2f7_dce1f13b834b,
                 (LPVOID *)&pfShowingHint) >= 0 )
            (*(void (__fastcall **)(bool *))(*(_QWORD *)pfShowingHint + 40LL))(pfShowingHint);
          if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
            McTemplateU0q(
              &MICROSOFT_TWINUI_PUBLISHER_Context,
              &EdgeUi_Invoke_Continuous_Start,
              (const _GUID *)(unsigned int)s_rgComponentMapForTouch[v15]);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&pfShowingHint);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spEdgeUiInvocation);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spEdgeUiTouchInvocation);
    }
  }
  return (unsigned int)v12;
}
