/*
 * XREFs of ?_AcquireInvokerForComponent@CEdgeUiManager@@AEAAJW4EDGEUI_COMPONENT@@AEBU_GUID@@PEAPEAX@Z @ 0x180016F98
 * Callers:
 *     ?_TryShowEdgeHint@CEdgeUiManager@@AEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_N@Z @ 0x180016EC4 (-_TryShowEdgeHint@CEdgeUiManager@@AEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_N@Z.c)
 *     ?_AcquireMouseInvokerForEdge@CEdgeUiManager@@AEAAJW4EDGEUI_INDEX@@PEAPEAUIEdgeUiMouseInvocation@@@Z @ 0x1800171C8 (-_AcquireMouseInvokerForEdge@CEdgeUiManager@@AEAAJW4EDGEUI_INDEX@@PEAPEAUIEdgeUiMouseInvocation@.c)
 *     ?DiscreteInvokeForApp@CEdgeUiManager@@UEAAJW4EDGEUI_COMPONENT@@PEAUIImmersiveApplication@@@Z @ 0x180232B40 (-DiscreteInvokeForApp@CEdgeUiManager@@UEAAJW4EDGEUI_COMPONENT@@PEAUIImmersiveApplication@@@Z.c)
 *     ?TouchExtendedSwipeStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@PEAPEAUIEdgeUiTouchInvocation@@PEAH@Z @ 0x180233840 (-TouchExtendedSwipeStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@PEAPEAUIEdgeUiTouchInvocation@@P.c)
 *     ?TouchSwipeStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@_NUtagPOINT@@PEA_NPEAPEAUIEdgeUiTouchInvocation@@4@Z @ 0x180233900 (-TouchSwipeStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@_NUtagPOINT@@PEA_NPEAPEAUIEdgeUiTouchInv.c)
 *     ?_AcquireTouchInvokerForEdge@CEdgeUiManager@@AEAAJW4EDGEUI_INDEX@@PEAPEAUIEdgeUiTouchInvocation@@@Z @ 0x180233EBC (-_AcquireTouchInvokerForEdge@CEdgeUiManager@@AEAAJW4EDGEUI_INDEX@@PEAPEAUIEdgeUiTouchInvocation@.c)
 * Callees:
 *     ?CEdgeInvoker_CreateInstance@@YAJW4EDGEUI_COMPONENT@@AEBU_GUID@@PEAPEAX@Z @ 0x18000EFC4 (-CEdgeInvoker_CreateInstance@@YAJW4EDGEUI_COMPONENT@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UIEdgeUiInvocation@@UIEdgeUiMouseInvocation@@UIEdgeUiTouchInvocation@@UIEdgeUiSecondaryTouchInvocation@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180016540 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_180016540.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180019174 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ @ 0x180072674 (-InternalAddRef@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180072790 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?FindObjectInListAndCallCreator@@YAJPEBUtagLOCAL_OBJECT_ENTRY@@AEBU_GUID@@1PEAPEAX@Z @ 0x180419DE8 (-FindObjectInListAndCallCreator@@YAJPEBUtagLOCAL_OBJECT_ENTRY@@AEBU_GUID@@1PEAPEAX@Z.c)
 */

__int64 __fastcall CEdgeUiManager::_AcquireInvokerForComponent(
        CEdgeUiManager *this,
        unsigned int component,
        const _GUID *riid,
        void **ppvInvoker)
{
  __int64 v5; // rdi
  signed int v6; // ebx
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiInvocation,IEdgeUiMouseInvocation,IEdgeUiTouchInvocation,IEdgeUiSecondaryTouchInvocation> *v9; // rcx
  HRESULT (__fastcall *QueryInterface)(IObjectWithSite *, const _GUID *const, void **); // rax
  IEdgeUiInvocationProvider *ptr; // r15
  CTitleBarInvoker *v14; // rdx
  int Instance; // eax
  HRESULT Service; // eax
  __int64 v17; // rax
  IUnknown *v18; // rbx
  const GUID *v19; // rdx
  const tagLOCAL_OBJECT_ENTRY *v20; // rcx
  Microsoft::WRL::ComPtr<IUnknown> v21; // [rsp+30h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<IUnknown> spInvoker; // [rsp+88h] [rbp+48h] BYREF

  *ppvInvoker = 0LL;
  v5 = (int)component;
  v6 = -2147024809;
  if ( component > 6 )
    return (unsigned int)v6;
  v6 = this->_rgInvokers[component].ptr_ == 0LL ? 0x80070490 : 0;
  if ( !this->_rgInvokers[component].ptr_ )
  {
    spInvoker.ptr_ = 0LL;
    ptr = this->_spInvocationProvider.ptr_;
    if ( ptr )
    {
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&spInvoker);
      Service = ptr->GetInvoker(ptr, this->_spunkSite.ptr_, (EDGEUI_COMPONENT)v5, riid, &spInvoker.ptr_);
      goto LABEL_16;
    }
    if ( component )
    {
      if ( component == 2 )
      {
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&spInvoker);
        spInvoker.ptr_ = 0LL;
        Instance = FindObjectInListAndCallCreator(
                     v20,
                     &CLSID_AppBar,
                     &GUID_00000000_0000_0000_c000_000000000046,
                     (void **)&spInvoker.ptr_);
LABEL_14:
        v6 = Instance;
        if ( Instance >= 0 )
        {
          Service = IUnknown_SetSite(spInvoker.ptr_, this);
LABEL_16:
          v6 = Service;
LABEL_17:
          if ( v6 >= 0 )
            Microsoft::WRL::ComPtr<IUnknown>::operator=(&this->_rgInvokers[v5], &spInvoker);
        }
LABEL_19:
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&spInvoker);
        goto LABEL_3;
      }
      if ( (int)component <= 2 )
      {
        v6 = -2147024809;
        goto LABEL_19;
      }
      if ( (int)component <= 4 )
      {
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&spInvoker);
        Instance = CEdgeInvoker_CreateInstance((EDGEUI_COMPONENT)v5, v14, (void **)&spInvoker.ptr_);
        goto LABEL_14;
      }
      if ( component != 5 )
      {
        v17 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&GUID_7e567aed_92f2_4ad4_be89_4be989ec6cef.Data1;
        if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&GUID_7e567aed_92f2_4ad4_be89_4be989ec6cef.Data1 )
          v17 = *(_QWORD *)riid->Data4 - *(_QWORD *)GUID_7e567aed_92f2_4ad4_be89_4be989ec6cef.Data4;
        if ( !v17 )
        {
          v21.ptr_ = this->_spActionCenterExperienceManager.ptr_;
          v18 = v21.ptr_;
          Microsoft::WRL::ComPtr<IUnknown>::InternalAddRef(&v21);
          v21.ptr_ = spInvoker.ptr_;
          spInvoker.ptr_ = v18;
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v21);
          v6 = 0;
        }
        goto LABEL_17;
      }
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&spInvoker);
      v19 = &GUID_373e56cf_0a1b_4b4a_a1a4_a46b25ffd7e3;
    }
    else
    {
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&spInvoker);
      v19 = (const GUID *)&SID_AllUpView;
    }
    Service = IUnknown_QueryService(
                this->_spunkSite.ptr_,
                v19,
                &GUID_00000000_0000_0000_c000_000000000046,
                (void **)&spInvoker.ptr_);
    goto LABEL_16;
  }
LABEL_3:
  if ( v6 >= 0 )
  {
    v9 = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiInvocation,IEdgeUiMouseInvocation,IEdgeUiTouchInvocation,IEdgeUiSecondaryTouchInvocation> *)this->_rgInvokers[v5].ptr_;
    QueryInterface = v9->QueryInterface;
    if ( (char *)QueryInterface == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiInvocation,IEdgeUiMouseInvocation,IEdgeUiTouchInvocation,IEdgeUiSecondaryTouchInvocation>::QueryInterface )
      return (unsigned int)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiInvocation,IEdgeUiMouseInvocation,IEdgeUiTouchInvocation,IEdgeUiSecondaryTouchInvocation>::QueryInterface(
                             v9,
                             riid,
                             ppvInvoker);
    else
      return (unsigned int)QueryInterface(v9, riid, ppvInvoker);
  }
  return (unsigned int)v6;
}
