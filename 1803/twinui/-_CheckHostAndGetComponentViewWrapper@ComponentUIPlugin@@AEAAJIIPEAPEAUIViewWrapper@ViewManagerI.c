/*
 * XREFs of ?_CheckHostAndGetComponentViewWrapper@ComponentUIPlugin@@AEAAJIIPEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18000D8B0
 * Callers:
 *     ?SetIsModalDialogEnabled@ComponentUIPlugin@@UEAAJKIE@Z @ 0x18000DC90 (-SetIsModalDialogEnabled@ComponentUIPlugin@@UEAAJKIE@Z.c)
 *     ?SetScreenBoundsComponent@ComponentUIPlugin@@UEAAJKIUtagRECT@@@Z @ 0x18000DDB0 (-SetScreenBoundsComponent@ComponentUIPlugin@@UEAAJKIUtagRECT@@@Z.c)
 *     ?SetComponentViewStateToSuspendable@ComponentUIPlugin@@UEAAJKIE@Z @ 0x18000DED0 (-SetComponentViewStateToSuspendable@ComponentUIPlugin@@UEAAJKIE@Z.c)
 *     ?InvokeBackNavigation@ComponentUIPlugin@@UEAAJKIPEAUIUnknown@@@Z @ 0x18012F9F0 (-InvokeBackNavigation@ComponentUIPlugin@@UEAAJKIPEAUIUnknown@@@Z.c)
 *     ?SetBoundsComponent@ComponentUIPlugin@@UEAAJKIMM@Z @ 0x180130600 (-SetBoundsComponent@ComponentUIPlugin@@UEAAJKIMM@Z.c)
 *     ?SetComponentPointerActivationPolicy@ComponentUIPlugin@@UEAAJKII@Z @ 0x180130720 (-SetComponentPointerActivationPolicy@ComponentUIPlugin@@UEAAJKII@Z.c)
 * Callees:
 *     ?_IsHostProcessOwnerOfComponent@ComponentUIPlugin@@AEAAJKIPEAE@Z @ 0x18000D438 (-_IsHostProcessOwnerOfComponent@ComponentUIPlugin@@AEAAJKIPEAE@Z.c)
 *     ?_GetComponentViewWrapper@ComponentUIPlugin@@AEAAJIPEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18000D800 (-_GetComponentViewWrapper@ComponentUIPlugin@@AEAAJIPEAPEAUIViewWrapper@ViewManagerInterop@Shell@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall ComponentUIPlugin::_CheckHostAndGetComponentViewWrapper(
        ComponentUIPlugin *this,
        __int64 a2,
        __int64 a3,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **a4)
{
  unsigned int v5; // edi
  int IsHostProcessOwnerOfComponent; // ebx
  __int64 v9; // rdx
  int v10[6]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  LOBYTE(v10[0]) = 0;
  v5 = a3;
  IsHostProcessOwnerOfComponent = ComponentUIPlugin::_IsHostProcessOwnerOfComponent(
                                    this,
                                    a2,
                                    a3,
                                    (unsigned __int8 *)v10);
  if ( IsHostProcessOwnerOfComponent < 0 )
  {
    v9 = 468LL;
  }
  else if ( LOBYTE(v10[0]) )
  {
    IsHostProcessOwnerOfComponent = ComponentUIPlugin::_GetComponentViewWrapper(this, v5, a4);
    if ( IsHostProcessOwnerOfComponent >= 0 )
      return 0LL;
    v9 = 470LL;
  }
  else
  {
    IsHostProcessOwnerOfComponent = -2147024891;
    v9 = 469LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (unsigned int)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
    (const char *)(unsigned int)IsHostProcessOwnerOfComponent,
    v10[0]);
  return (unsigned int)IsHostProcessOwnerOfComponent;
}
