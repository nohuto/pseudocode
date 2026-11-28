/*
 * XREFs of ?MouseHitCornerOrEdge@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_NPEAPEAUIEdgeUiMouseInvocation@@@Z @ 0x180016B80
 * Callers:
 *     ?_MouseMoveToCornerOrEdge@CEdgeUiInput@@AEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@_N22@Z @ 0x180017B40 (-_MouseMoveToCornerOrEdge@CEdgeUiInput@@AEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@_N22@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_ShouldIgnoreEdgeDueToStartOrAllUpView@CEdgeUiManager@@AEAA_NW4EDGEUI_INDEX@@@Z @ 0x180016E9C (-_ShouldIgnoreEdgeDueToStartOrAllUpView@CEdgeUiManager@@AEAA_NW4EDGEUI_INDEX@@@Z.c)
 *     ?_TryShowEdgeHint@CEdgeUiManager@@AEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_N@Z @ 0x180016EC4 (-_TryShowEdgeHint@CEdgeUiManager@@AEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_N@Z.c)
 *     ?_IndexFromEdgeInput@CEdgeUiManager@@AEAA?AW4EDGEUI_INDEX@@PEAUIEdgeUiInput@@@Z @ 0x1800170C4 (-_IndexFromEdgeInput@CEdgeUiManager@@AEAA-AW4EDGEUI_INDEX@@PEAUIEdgeUiInput@@@Z.c)
 *     ?_AcquireMouseInvokerForEdge@CEdgeUiManager@@AEAAJW4EDGEUI_INDEX@@PEAPEAUIEdgeUiMouseInvocation@@@Z @ 0x1800171C8 (-_AcquireMouseInvokerForEdge@CEdgeUiManager@@AEAAJW4EDGEUI_INDEX@@PEAPEAUIEdgeUiMouseInvocation@.c)
 *     ?IsHintSupported@CEdgeInvoker@@UEAAHXZ @ 0x180018DD0 (-IsHintSupported@CEdgeInvoker@@UEAAHXZ.c)
 *     McTemplateU0q @ 0x18005A378 (McTemplateU0q.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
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
  int v12; // ebx
  EDGEUI_INDEX v13; // eax
  __int64 v14; // rdi
  bool v15; // r9
  int (__fastcall *IsHintSupported)(IEdgeUiInvocation *); // rax
  int v17; // eax
  Microsoft::WRL::ComPtr<IEdgeUiInvocation> spEdgeUiInvocation; // [rsp+70h] [rbp+40h] BYREF
  IEdgeUiInput *v20; // [rsp+78h] [rbp+48h]
  bool v21; // [rsp+80h] [rbp+50h]

  v21 = fFromHint;
  v20 = pEdgeInput;
  v7 = pfShowingHint;
  v8 = (CEdgeUiManager *)((char *)this - 152);
  v9 = ppInvoker;
  v12 = -2147024809;
  *pfShowingHint = 0;
  *v9 = 0LL;
  v13 = CEdgeUiManager::_IndexFromEdgeInput((CEdgeUiManager *)((char *)this - 152), pEdgeInput);
  v14 = v13;
  if ( (unsigned int)(v13 - 2) <= 5 && !CEdgeUiManager::_ShouldIgnoreEdgeDueToStartOrAllUpView(v8, v13) )
  {
    ppInvoker = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&ppInvoker);
    v12 = CEdgeUiManager::_AcquireMouseInvokerForEdge(v8, (EDGEUI_INDEX)v14, (IEdgeUiMouseInvocation **)&ppInvoker);
    if ( v12 >= 0 )
    {
      spEdgeUiInvocation.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spEdgeUiInvocation);
      if ( (((__int64 (__fastcall *)(IEdgeUiMouseInvocation **, GUID *, Microsoft::WRL::ComPtr<IEdgeUiInvocation> *))(*ppInvoker)->__vftable)(
              ppInvoker,
              &GUID_dec04b18_357e_41d8_9b71_b991243bea34,
              &spEdgeUiInvocation) < 0
         || ((IsHintSupported = spEdgeUiInvocation.ptr_->IsHintSupported,
              (char *)IsHintSupported != (char *)CEdgeInvoker::IsHintSupported)
           ? (v17 = ((__int64 (*)(void))IsHintSupported)())
           : (v17 = CEdgeInvoker::IsHintSupported((CEdgeInvoker *)spEdgeUiInvocation.ptr_)),
             v17))
        && CEdgeUiManager::_TryShowEdgeHint(v8, v20, v21, v15, ptLocation, (bool *)&pfShowingHint) >= 0
        && (_BYTE)pfShowingHint
        && !fSimulate )
      {
        *v7 = 1;
        v12 = 0;
      }
      else
      {
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spEdgeUiDeviceManager);
        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&ppInvoker);
        *v9 = (IEdgeUiMouseInvocation *)ppInvoker;
        if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
          McTemplateU0q(
            &MICROSOFT_TWINUI_PUBLISHER_Context,
            &EdgeUi_Invoke_Mouse_HitSingleEdge,
            s_rgComponentMapForMouse[v14]);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spEdgeUiInvocation);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&ppInvoker);
  }
  return (unsigned int)v12;
}
