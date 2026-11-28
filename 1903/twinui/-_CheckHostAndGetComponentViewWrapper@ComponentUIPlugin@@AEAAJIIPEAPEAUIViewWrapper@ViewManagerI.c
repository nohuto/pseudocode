/*
 * XREFs of ?_CheckHostAndGetComponentViewWrapper@ComponentUIPlugin@@AEAAJIIPEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1801A3014
 * Callers:
 *     ?InvokeBackNavigation@ComponentUIPlugin@@UEAAJKIPEAUIUnknown@@@Z @ 0x1801A1AD0 (-InvokeBackNavigation@ComponentUIPlugin@@UEAAJKIPEAUIUnknown@@@Z.c)
 *     ?SetBoundsComponent@ComponentUIPlugin@@UEAAJKIMM@Z @ 0x1801A2030 (-SetBoundsComponent@ComponentUIPlugin@@UEAAJKIMM@Z.c)
 *     ?SetComponentPointerActivationPolicy@ComponentUIPlugin@@UEAAJKII@Z @ 0x1801A2100 (-SetComponentPointerActivationPolicy@ComponentUIPlugin@@UEAAJKII@Z.c)
 *     ?SetComponentViewStateToSuspendable@ComponentUIPlugin@@UEAAJKIE@Z @ 0x1801A21E0 (-SetComponentViewStateToSuspendable@ComponentUIPlugin@@UEAAJKIE@Z.c)
 *     ?SetIsModalDialogEnabled@ComponentUIPlugin@@UEAAJKIE@Z @ 0x1801A2390 (-SetIsModalDialogEnabled@ComponentUIPlugin@@UEAAJKIE@Z.c)
 *     ?SetScreenBoundsComponent@ComponentUIPlugin@@UEAAJKIUtagRECT@@@Z @ 0x1801A2500 (-SetScreenBoundsComponent@ComponentUIPlugin@@UEAAJKIUtagRECT@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_GetComponentViewWrapper@ComponentUIPlugin@@AEAAJIPEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1801A30FC (-_GetComponentViewWrapper@ComponentUIPlugin@@AEAAJIPEAPEAUIViewWrapper@ViewManagerInterop@Shell@.c)
 */

__int64 __fastcall ComponentUIPlugin::_CheckHostAndGetComponentViewWrapper(
        ComponentUIPlugin *this,
        __int64 hostProcessId,
        __int64 componentViewId,
        Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **view)
{
  unsigned int v6; // edi
  HRESULT ComponentViewWrapper; // ebx
  unsigned int v8; // edx
  void *retaddr; // [rsp+38h] [rbp+0h]
  unsigned __int8 isHostOwnerOfComponent; // [rsp+40h] [rbp+8h] BYREF

  isHostOwnerOfComponent = 0;
  v6 = componentViewId;
  ComponentViewWrapper = this->m_componentRelationshipStore.ptr_->IsHostProcessOwnerOfComponent(
                           this->m_componentRelationshipStore.ptr_,
                           hostProcessId,
                           componentViewId,
                           &isHostOwnerOfComponent);
  if ( ComponentViewWrapper < 0 )
  {
    v8 = 452;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      ComponentViewWrapper);
    return (unsigned int)ComponentViewWrapper;
  }
  if ( !isHostOwnerOfComponent )
  {
    ComponentViewWrapper = -2147024891;
    v8 = 453;
    goto LABEL_3;
  }
  ComponentViewWrapper = ComponentUIPlugin::_GetComponentViewWrapper(this, v6, view);
  if ( ComponentViewWrapper < 0 )
  {
    v8 = 454;
    goto LABEL_3;
  }
  return 0LL;
}
