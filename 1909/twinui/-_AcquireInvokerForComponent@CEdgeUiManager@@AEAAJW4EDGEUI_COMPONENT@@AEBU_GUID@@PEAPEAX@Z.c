/*
 * XREFs of ?_AcquireInvokerForComponent@CEdgeUiManager@@AEAAJW4EDGEUI_COMPONENT@@AEBU_GUID@@PEAPEAX@Z @ 0x18000EA50
 * Callers:
 *     ?MouseHitCornerOrEdge@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_NPEAPEAUIEdgeUiMouseInvocation@@@Z @ 0x18000E610 (-MouseHitCornerOrEdge@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_NPEAPEAUIEdgeUiMo.c)
 *     ?_TryShowEdgeHint@CEdgeUiManager@@AEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_N@Z @ 0x18000EB70 (-_TryShowEdgeHint@CEdgeUiManager@@AEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_N@Z.c)
 *     ?DiscreteInvokeForApp@CEdgeUiManager@@UEAAJW4EDGEUI_COMPONENT@@PEAUIImmersiveApplication@@@Z @ 0x1801F3910 (-DiscreteInvokeForApp@CEdgeUiManager@@UEAAJW4EDGEUI_COMPONENT@@PEAUIImmersiveApplication@@@Z.c)
 *     ?TouchExtendedSwipeStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@PEAPEAUIEdgeUiTouchInvocation@@PEAH@Z @ 0x1801F48F0 (-TouchExtendedSwipeStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@PEAPEAUIEdgeUiTouchInvocation@@P.c)
 *     ?TouchSwipeStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@_NUtagPOINT@@PEA_NPEAPEAUIEdgeUiTouchInvocation@@4@Z @ 0x1801F49C0 (-TouchSwipeStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@_NUtagPOINT@@PEA_NPEAPEAUIEdgeUiTouchInv.c)
 *     ?_AcquireMouseInvokerForEdge@CEdgeUiManager@@AEAAJW4EDGEUI_INDEX@@PEAPEAUIEdgeUiMouseInvocation@@@Z @ 0x1801F5028 (-_AcquireMouseInvokerForEdge@CEdgeUiManager@@AEAAJW4EDGEUI_INDEX@@PEAPEAUIEdgeUiMouseInvocation@.c)
 *     ?_AcquireTouchInvokerForEdge@CEdgeUiManager@@AEAAJW4EDGEUI_INDEX@@PEAPEAUIEdgeUiTouchInvocation@@@Z @ 0x1801F5090 (-_AcquireTouchInvokerForEdge@CEdgeUiManager@@AEAAJW4EDGEUI_INDEX@@PEAPEAUIEdgeUiTouchInvocation@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008780 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?CEdgeInvoker_CreateInstance@@YAJW4EDGEUI_COMPONENT@@AEBU_GUID@@PEAPEAX@Z @ 0x18000A5A8 (-CEdgeInvoker_CreateInstance@@YAJW4EDGEUI_COMPONENT@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ??4?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800620A8 (--4-$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?FindObjectInListAndCallCreator@@YAJPEBUtagLOCAL_OBJECT_ENTRY@@AEBU_GUID@@1PEAPEAX@Z @ 0x1803F6F6C (-FindObjectInListAndCallCreator@@YAJPEBUtagLOCAL_OBJECT_ENTRY@@AEBU_GUID@@1PEAPEAX@Z.c)
 */

__int64 __fastcall CEdgeUiManager::_AcquireInvokerForComponent(__int64 a1, int a2, _QWORD *a3, _QWORD *a4)
{
  int v8; // ebx
  __int64 v9; // r12
  __int64 v11; // r14
  __int64 (__fastcall ***v12)(_QWORD, GUID *, _QWORD *); // rdx
  int v13; // eax
  HRESULT Service; // eax
  __int64 v15; // rax
  IUnknown *v16; // rbx
  const GUID *v17; // rdx
  const struct tagLOCAL_OBJECT_ENTRY *v18; // rcx
  __int64 v19[2]; // [rsp+30h] [rbp-10h] BYREF
  IUnknown *punk; // [rsp+88h] [rbp+48h] BYREF

  *a4 = 0LL;
  v8 = -2147024809;
  if ( (unsigned int)a2 <= 6 )
  {
    v9 = a1 + 8LL * a2;
    if ( *(_QWORD *)(v9 + 408) )
      return (unsigned int)(***(__int64 (__fastcall ****)(_QWORD, _QWORD *, _QWORD *))(v9 + 408))(
                             *(_QWORD *)(v9 + 408),
                             a3,
                             a4);
    v11 = *(_QWORD *)(a1 + 560);
    v8 = -2147023728;
    punk = 0LL;
    if ( v11 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
      Service = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD *, IUnknown **))(*(_QWORD *)v11 + 24LL))(
                  v11,
                  *(_QWORD *)(a1 + 16),
                  (unsigned int)a2,
                  a3,
                  &punk);
      goto LABEL_13;
    }
    if ( a2 )
    {
      if ( a2 == 2 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
        punk = 0LL;
        v13 = FindObjectInListAndCallCreator(
                v18,
                &CLSID_AppBar,
                &GUID_00000000_0000_0000_c000_000000000046,
                (void **)&punk);
        goto LABEL_11;
      }
      if ( a2 <= 2 )
      {
        v8 = -2147024809;
        goto LABEL_15;
      }
      if ( a2 <= 4 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
        v13 = CEdgeInvoker_CreateInstance(a2, v12, &punk);
LABEL_11:
        v8 = v13;
        if ( v13 < 0 )
          goto LABEL_15;
        Service = IUnknown_SetSite(punk, (IUnknown *)a1);
LABEL_13:
        v8 = Service;
        if ( Service < 0 )
          goto LABEL_15;
        goto LABEL_14;
      }
      if ( a2 != 5 )
      {
        v15 = *a3 - *(_QWORD *)&GUID_7e567aed_92f2_4ad4_be89_4be989ec6cef.Data1;
        if ( *a3 == *(_QWORD *)&GUID_7e567aed_92f2_4ad4_be89_4be989ec6cef.Data1 )
          v15 = a3[1] - *(_QWORD *)GUID_7e567aed_92f2_4ad4_be89_4be989ec6cef.Data4;
        if ( !v15 )
        {
          v19[0] = *(_QWORD *)(a1 + 552);
          v16 = (IUnknown *)v19[0];
          Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v19);
          v19[0] = (__int64)punk;
          punk = v16;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v19);
          v8 = 0;
LABEL_14:
          Microsoft::WRL::ComPtr<ISnappedWindow>::operator=(v9 + 408, &punk);
        }
LABEL_15:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
        if ( v8 < 0 )
          return (unsigned int)v8;
        return (unsigned int)(***(__int64 (__fastcall ****)(_QWORD, _QWORD *, _QWORD *))(v9 + 408))(
                               *(_QWORD *)(v9 + 408),
                               a3,
                               a4);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
      v17 = &GUID_373e56cf_0a1b_4b4a_a1a4_a46b25ffd7e3;
    }
    else
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
      v17 = (const GUID *)&SID_AllUpView;
    }
    Service = IUnknown_QueryService(
                *(IUnknown **)(a1 + 16),
                v17,
                &GUID_00000000_0000_0000_c000_000000000046,
                (void **)&punk);
    goto LABEL_13;
  }
  return (unsigned int)v8;
}
