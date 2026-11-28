/*
 * XREFs of ?TouchSwipeStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@_NUtagPOINT@@PEA_NPEAPEAUIEdgeUiTouchInvocation@@4@Z @ 0x1801DD770
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18000C42C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??4?$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z @ 0x1800145F8 (--4-$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z.c)
 *     ?_AcquireInvokerForComponent@CEdgeUiManager@@AEAAJW4EDGEUI_COMPONENT@@AEBU_GUID@@PEAPEAX@Z @ 0x18001B6B0 (-_AcquireInvokerForComponent@CEdgeUiManager@@AEAAJW4EDGEUI_COMPONENT@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_TryShowEdgeHint@CEdgeUiManager@@AEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_N@Z @ 0x18001B7DC (-_TryShowEdgeHint@CEdgeUiManager@@AEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_N@Z.c)
 *     McTemplateU0q @ 0x18002F3A0 (McTemplateU0q.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?_AcquireTouchInvokerForEdge@CEdgeUiManager@@AEAAJW4EDGEUI_INDEX@@PEAPEAUIEdgeUiTouchInvocation@@@Z @ 0x1801DDE44 (-_AcquireTouchInvokerForEdge@CEdgeUiManager@@AEAAJW4EDGEUI_INDEX@@PEAPEAUIEdgeUiTouchInvocation@.c)
 *     ?_IndexFromEdgeInput@CEdgeUiManager@@AEAA?AW4EDGEUI_INDEX@@PEAUIEdgeUiInput@@@Z @ 0x1801DDFD4 (-_IndexFromEdgeInput@CEdgeUiManager@@AEAA-AW4EDGEUI_INDEX@@PEAUIEdgeUiInput@@@Z.c)
 *     ?_ShouldIgnoreEdgeDueToStartOrAllUpView@CEdgeUiManager@@AEAA_NW4EDGEUI_INDEX@@@Z @ 0x1801DE4A0 (-_ShouldIgnoreEdgeDueToStartOrAllUpView@CEdgeUiManager@@AEAA_NW4EDGEUI_INDEX@@@Z.c)
 *     IsDirectXAppRunningFullScreen @ 0x1803F16A8 (IsDirectXAppRunningFullScreen.c)
 */

__int64 __fastcall CEdgeUiManager::TouchSwipeStart(
        CEdgeUiManager *this,
        struct IEdgeUiInput *a2,
        bool a3,
        struct tagPOINT a4,
        bool *ppv,
        struct IEdgeUiTouchInvocation **a6,
        struct IEdgeUiTouchInvocation **a7)
{
  struct IEdgeUiTouchInvocation **v7; // rax
  bool *v9; // r13
  int v12; // edi
  IUnknown **v13; // r14
  unsigned int v14; // eax
  __int64 v15; // rsi
  char v16; // r9
  __int64 v18[2]; // [rsp+30h] [rbp-10h] BYREF
  struct IEdgeUiTouchInvocation *v19; // [rsp+80h] [rbp+40h] BYREF
  bool v20; // [rsp+90h] [rbp+50h]

  v20 = a3;
  v7 = a6;
  v9 = ppv;
  v12 = -2147024809;
  v13 = (IUnknown **)((char *)this - 152);
  *ppv = 0;
  *v7 = 0LL;
  *a7 = 0LL;
  v14 = CEdgeUiManager::_IndexFromEdgeInput((char *)this - 152);
  v15 = (int)v14;
  if ( v14 <= 3 )
  {
    if ( (unsigned int)IsDirectXAppRunningFullScreen()
      || (unsigned __int8)CEdgeUiManager::_ShouldIgnoreEdgeDueToStartOrAllUpView(v13, (unsigned int)v15) )
    {
      return (unsigned int)-2147467259;
    }
    else
    {
      v19 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
      v12 = CEdgeUiManager::_AcquireTouchInvokerForEdge(v13, (unsigned int)v15, &v19);
      if ( v12 >= 0 )
      {
        v18[0] = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v18);
        if ( ((**(int (__fastcall ***)(struct IEdgeUiTouchInvocation *, GUID *, __int64 *))v19)(
                v19,
                &GUID_dec04b18_357e_41d8_9b71_b991243bea34,
                v18) < 0
           || (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v18[0] + 32LL))(v18[0]))
          && (int)CEdgeUiManager::_TryShowEdgeHint(v13, a2, v20, v16, a4, (struct IUnknown *)&ppv) >= 0
          && (_BYTE)ppv )
        {
          *v9 = 1;
          v12 = 0;
        }
        else
        {
          Microsoft::WRL::ComPtr<IStream>::operator=((__int64 *)this + 39, (__int64)a2);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 41);
          Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v19);
          *a6 = v19;
          if ( (_DWORD)v15 == 2 )
            CEdgeUiManager::_AcquireInvokerForComponent((__int64)v13, 4, &GUID_7e567aed_92f2_4ad4_be89_4be989ec6cef, a7);
          ppv = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
          if ( CoCreateInstance(
                 &CLSID_UIHostNoLaunch,
                 0LL,
                 4u,
                 &GUID_37c994e7_432b_4834_a2f7_dce1f13b834b,
                 (LPVOID *)&ppv) >= 0 )
            (*(void (__fastcall **)(bool *))(*(_QWORD *)ppv + 40LL))(ppv);
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
            McTemplateU0q(
              (__int64)MICROSOFT_TWINUI_PUBLISHER_Context,
              (__int64)&EdgeUi_Invoke_Continuous_Start,
              dword_18050AE60[v15]);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v18);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
    }
  }
  return (unsigned int)v12;
}
