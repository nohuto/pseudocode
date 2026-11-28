/*
 * XREFs of ?_AcquireInvokerForComponent@CEdgeUiManager@@AEAAJW4EDGEUI_COMPONENT@@AEBU_GUID@@PEAPEAX@Z @ 0x180011E0C
 * Callers:
 *     ?MouseHitCornerOrEdge@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_NPEAPEAUIEdgeUiMouseInvocation@@@Z @ 0x180011930 (-MouseHitCornerOrEdge@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_NPEAPEAUIEdgeUiMo.c)
 *     ?_TryShowEdgeHint@CEdgeUiManager@@AEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_N@Z @ 0x180011D2C (-_TryShowEdgeHint@CEdgeUiManager@@AEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_N@Z.c)
 *     ?_AcquireMouseInvokerForEdge@CEdgeUiManager@@AEAAJW4EDGEUI_INDEX@@PEAPEAUIEdgeUiMouseInvocation@@@Z @ 0x1800943D0 (-_AcquireMouseInvokerForEdge@CEdgeUiManager@@AEAAJW4EDGEUI_INDEX@@PEAPEAUIEdgeUiMouseInvocation@.c)
 *     ?DiscreteInvokeForApp@CEdgeUiManager@@UEAAJW4EDGEUI_COMPONENT@@PEAUIImmersiveApplication@@@Z @ 0x180180E00 (-DiscreteInvokeForApp@CEdgeUiManager@@UEAAJW4EDGEUI_COMPONENT@@PEAUIImmersiveApplication@@@Z.c)
 *     ?TouchExtendedSwipeStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@PEAPEAUIEdgeUiTouchInvocation@@PEAH@Z @ 0x180182300 (-TouchExtendedSwipeStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@PEAPEAUIEdgeUiTouchInvocation@@P.c)
 *     ?TouchSwipeStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@_NUtagPOINT@@PEA_NPEAPEAUIEdgeUiTouchInvocation@@4@Z @ 0x1801823C0 (-TouchSwipeStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@_NUtagPOINT@@PEA_NPEAPEAUIEdgeUiTouchInv.c)
 *     ?_AcquireTouchInvokerForEdge@CEdgeUiManager@@AEAAJW4EDGEUI_INDEX@@PEAPEAUIEdgeUiTouchInvocation@@@Z @ 0x180182988 (-_AcquireTouchInvokerForEdge@CEdgeUiManager@@AEAAJW4EDGEUI_INDEX@@PEAPEAUIEdgeUiTouchInvocation@.c)
 * Callees:
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180013CD4 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UIEdgeUiInvocation@@UIEdgeUiMouseInvocation@@UIEdgeUiTouchInvocation@@UIEdgeUiSecondaryTouchInvocation@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180014170 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_180014170.c)
 *     ?CEdgeInvoker_CreateInstance@@YAJW4EDGEUI_COMPONENT@@AEBU_GUID@@PEAPEAX@Z @ 0x180014C9C (-CEdgeInvoker_CreateInstance@@YAJW4EDGEUI_COMPONENT@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18004226C (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?FindObjectInListAndCallCreator@@YAJPEBUtagLOCAL_OBJECT_ENTRY@@AEBU_GUID@@1PEAPEAX@Z @ 0x18036DF48 (-FindObjectInListAndCallCreator@@YAJPEBUtagLOCAL_OBJECT_ENTRY@@AEBU_GUID@@1PEAPEAX@Z.c)
 */

__int64 __fastcall CEdgeUiManager::_AcquireInvokerForComponent(__int64 a1, int a2, _QWORD *a3, _QWORD *a4)
{
  signed int v6; // ebx
  __int64 v9; // r12
  __int64 (__fastcall ***v10)(_QWORD, _QWORD *, _QWORD *); // rcx
  __int64 (__fastcall *v11)(_QWORD, _QWORD *, _QWORD *); // rax
  __int64 v14; // r15
  __int64 v15; // rdx
  int v16; // eax
  HRESULT Service; // eax
  __int64 v18; // rax
  IUnknown *v19; // rbx
  const GUID *v20; // rdx
  const struct tagLOCAL_OBJECT_ENTRY *v21; // rcx
  _QWORD v22[2]; // [rsp+30h] [rbp-10h] BYREF
  IUnknown *punk; // [rsp+88h] [rbp+48h] BYREF

  *a4 = 0LL;
  v6 = -2147024809;
  if ( (unsigned int)a2 > 6 )
    return (unsigned int)v6;
  v9 = a1 + 8LL * a2;
  v6 = *(_QWORD *)(v9 + 392) == 0LL ? 0x80070490 : 0;
  if ( !*(_QWORD *)(v9 + 392) )
  {
    punk = 0LL;
    v14 = *(_QWORD *)(a1 + 544);
    if ( v14 )
    {
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&punk);
      Service = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD *, IUnknown **))(*(_QWORD *)v14 + 24LL))(
                  v14,
                  *(_QWORD *)(a1 + 16),
                  (unsigned int)a2,
                  a3,
                  &punk);
      goto LABEL_16;
    }
    if ( a2 )
    {
      if ( a2 == 2 )
      {
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&punk);
        punk = 0LL;
        v16 = FindObjectInListAndCallCreator(
                v21,
                &CLSID_AppBar,
                &GUID_00000000_0000_0000_c000_000000000046,
                (void **)&punk);
LABEL_14:
        v6 = v16;
        if ( v16 >= 0 )
        {
          Service = IUnknown_SetSite(punk, (IUnknown *)a1);
LABEL_16:
          v6 = Service;
LABEL_17:
          if ( v6 >= 0 )
            Microsoft::WRL::ComPtr<IUnknown>::operator=(v9 + 392, &punk);
        }
LABEL_19:
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&punk);
        goto LABEL_3;
      }
      if ( a2 <= 2 )
      {
        v6 = -2147024809;
        goto LABEL_19;
      }
      if ( a2 <= 4 )
      {
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&punk);
        v16 = CEdgeInvoker_CreateInstance((unsigned int)a2, v15, &punk);
        goto LABEL_14;
      }
      if ( a2 != 5 )
      {
        v18 = *a3 - *(_QWORD *)&GUID_7e567aed_92f2_4ad4_be89_4be989ec6cef.Data1;
        if ( *a3 == *(_QWORD *)&GUID_7e567aed_92f2_4ad4_be89_4be989ec6cef.Data1 )
          v18 = a3[1] - *(_QWORD *)GUID_7e567aed_92f2_4ad4_be89_4be989ec6cef.Data4;
        if ( !v18 )
        {
          v22[0] = *(_QWORD *)(a1 + 536);
          v19 = (IUnknown *)v22[0];
          Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v22);
          v22[0] = punk;
          punk = v19;
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v22);
          v6 = 0;
        }
        goto LABEL_17;
      }
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&punk);
      v20 = &GUID_373e56cf_0a1b_4b4a_a1a4_a46b25ffd7e3;
    }
    else
    {
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&punk);
      v20 = (const GUID *)&SID_AllUpView;
    }
    Service = IUnknown_QueryService(
                *(IUnknown **)(a1 + 16),
                v20,
                &GUID_00000000_0000_0000_c000_000000000046,
                (void **)&punk);
    goto LABEL_16;
  }
LABEL_3:
  if ( v6 >= 0 )
  {
    v10 = *(__int64 (__fastcall ****)(_QWORD, _QWORD *, _QWORD *))(v9 + 392);
    v11 = **v10;
    if ( (char *)v11 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiInvocation,IEdgeUiMouseInvocation,IEdgeUiTouchInvocation,IEdgeUiSecondaryTouchInvocation>::QueryInterface )
      return (unsigned int)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiInvocation,IEdgeUiMouseInvocation,IEdgeUiTouchInvocation,IEdgeUiSecondaryTouchInvocation>::QueryInterface(
                             v10,
                             a3,
                             a4);
    else
      return (unsigned int)v11(v10, a3, a4);
  }
  return (unsigned int)v6;
}
