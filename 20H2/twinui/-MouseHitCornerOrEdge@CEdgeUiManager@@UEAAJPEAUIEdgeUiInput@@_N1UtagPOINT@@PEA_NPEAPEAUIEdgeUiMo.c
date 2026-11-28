/*
 * XREFs of ?MouseHitCornerOrEdge@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_NPEAPEAUIEdgeUiMouseInvocation@@@Z @ 0x180006BA0
 * Callers:
 *     <none>
 * Callees:
 *     ?_AcquireMouseInvokerForEdge@CEdgeUiManager@@AEAAJW4EDGEUI_INDEX@@PEAPEAUIEdgeUiMouseInvocation@@@Z @ 0x180006FE0 (-_AcquireMouseInvokerForEdge@CEdgeUiManager@@AEAAJW4EDGEUI_INDEX@@PEAPEAUIEdgeUiMouseInvocation@.c)
 *     ?_TryShowEdgeHint@CEdgeUiManager@@AEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_N@Z @ 0x1800073E8 (-_TryShowEdgeHint@CEdgeUiManager@@AEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_N@Z.c)
 *     ?_ShouldIgnoreEdgeDueToStartOrAllUpView@CEdgeUiManager@@AEAA_NW4EDGEUI_INDEX@@@Z @ 0x1800074B0 (-_ShouldIgnoreEdgeDueToStartOrAllUpView@CEdgeUiManager@@AEAA_NW4EDGEUI_INDEX@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180013060 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180013E84 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_IndexFromEdgeInput@CEdgeUiManager@@AEAA?AW4EDGEUI_INDEX@@PEAUIEdgeUiInput@@@Z @ 0x1800197D0 (-_IndexFromEdgeInput@CEdgeUiManager@@AEAA-AW4EDGEUI_INDEX@@PEAUIEdgeUiInput@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     McTemplateU0q_EventWriteTransfer @ 0x180118004 (McTemplateU0q_EventWriteTransfer.c)
 */

__int64 __fastcall CEdgeUiManager::MouseHitCornerOrEdge(
        CEdgeUiManager *this,
        struct IEdgeUiInput *a2,
        bool a3,
        char a4,
        struct tagPOINT a5,
        bool *a6,
        struct IEdgeUiMouseInvocation **a7)
{
  bool *v7; // r14
  CEdgeUiManager *v8; // rsi
  struct IEdgeUiMouseInvocation **v9; // r12
  int v12; // ebx
  unsigned int v13; // eax
  __int64 v14; // rdi
  bool v15; // r9
  __int64 v17; // [rsp+70h] [rbp+40h] BYREF
  bool v18; // [rsp+80h] [rbp+50h]
  char v19; // [rsp+88h] [rbp+58h]

  v19 = a4;
  v18 = a3;
  v7 = a6;
  v8 = (CEdgeUiManager *)((char *)this - 152);
  v9 = a7;
  v12 = -2147024809;
  *a6 = 0;
  *v9 = 0LL;
  v13 = CEdgeUiManager::_IndexFromEdgeInput((char *)this - 152);
  v14 = (int)v13;
  if ( (v13 - 2 <= 1 || v13 - 4 <= 3)
    && !(unsigned __int8)CEdgeUiManager::_ShouldIgnoreEdgeDueToStartOrAllUpView(v8, v13) )
  {
    a7 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&a7);
    v12 = CEdgeUiManager::_AcquireMouseInvokerForEdge(v8, (unsigned int)v14, &a7);
    if ( v12 >= 0 )
    {
      v17 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
      if ( ((*(int (__fastcall **)(struct IEdgeUiMouseInvocation **, GUID *, __int64 *))*a7)(
              a7,
              &GUID_dec04b18_357e_41d8_9b71_b991243bea34,
              &v17) < 0
         || (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v17 + 32LL))(v17))
        && (int)CEdgeUiManager::_TryShowEdgeHint(v8, a2, v18, v15, a5, (bool *)&a6) >= 0
        && (_BYTE)a6
        && !v19 )
      {
        *v7 = 1;
        v12 = 0;
      }
      else
      {
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((char *)this + 328);
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&a7);
        *v9 = (struct IEdgeUiMouseInvocation *)a7;
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
          McTemplateU0q_EventWriteTransfer(
            &MICROSOFT_TWINUI_PUBLISHER_Context,
            &EdgeUi_Invoke_Mouse_HitSingleEdge,
            dword_1804BC580[v14]);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&a7);
  }
  return (unsigned int)v12;
}
