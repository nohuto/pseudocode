/*
 * XREFs of ?_InvokeDropOnShellItem@CSendToMenu@@AEAAJPEAUIShellItem@@PEAUHWND__@@W4EXPLORER_COMMAND_SQM_ID@@@Z @ 0x180491470
 * Callers:
 *     ?InvokeCommand@CSendToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180490740 (-InvokeCommand@CSendToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?InvokeVerbOnWrappedMenu@CSendToMenu@@QEAAJPEBG@Z @ 0x180490898 (-InvokeVerbOnWrappedMenu@CSendToMenu@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D3C0 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18008E0E0 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     BindCtx_RegisterUIWindow_0 @ 0x180209E58 (BindCtx_RegisterUIWindow_0.c)
 *     ?_DoDragDrop@CSendToMenu@@AEAAJPEAUHWND__@@PEAUIDropTarget@@KW4EXPLORER_COMMAND_SQM_ID@@PEBG@Z @ 0x180491048 (-_DoDragDrop@CSendToMenu@@AEAAJPEAUHWND__@@PEAUIDropTarget@@KW4EXPLORER_COMMAND_SQM_ID@@PEBG@Z.c)
 */

__int64 __fastcall CSendToMenu::_InvokeDropOnShellItem(__int64 a1, __int64 a2, EdpHelpers *a3, unsigned int a4)
{
  __int64 v8; // rcx
  int v9; // eax
  unsigned int v10; // ebx
  int v11; // eax
  __int64 v12; // r9
  int v13; // eax
  LPVOID pv; // [rsp+30h] [rbp-20h] BYREF
  int v16[2]; // [rsp+38h] [rbp-18h] BYREF
  LPBC v17; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  v17 = 0LL;
  Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&v17);
  v9 = BindCtx_RegisterUIWindow_0(v8, (__int64)a3, &v17);
  v10 = v9;
  if ( v9 >= 0 )
  {
    *(_QWORD *)v16 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v16);
    v11 = (*(__int64 (__fastcall **)(__int64, LPBC, const GUID *, GUID *, int *))(*(_QWORD *)a2 + 24LL))(
            a2,
            v17,
            &BHID_SFUIObject,
            &GUID_00000122_0000_0000_c000_000000000046,
            v16);
    v10 = v11;
    if ( v11 >= 0 )
    {
      pv = 0LL;
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        &pv,
        0LL);
      (*(void (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)a2 + 40LL))(a2, 0LL, &pv);
      v13 = CSendToMenu::_DoDragDrop(a1, a3, *(IUnknown **)v16, v12, a4, (struct IDataObject *)pv);
      v10 = v13;
      if ( v13 >= 0 )
        v10 = 0;
      else
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x26A,
          (__int64)"shell\\shell32\\unicpp\\sendto.cpp",
          (const char *)(unsigned int)v13);
      if ( pv )
        CoTaskMemFree(pv);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x264,
        (__int64)"shell\\shell32\\unicpp\\sendto.cpp",
        (const char *)(unsigned int)v11);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v16);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x261,
      (__int64)"shell\\shell32\\unicpp\\sendto.cpp",
      (const char *)(unsigned int)v9);
  }
  Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&v17);
  return v10;
}
