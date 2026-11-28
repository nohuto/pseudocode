/*
 * XREFs of IsImmersiveUICaller @ 0x180242AE0
 * Callers:
 *     ?_DoExecute@CShellExecute@@AEAAXXZ @ 0x18003A28C (-_DoExecute@CShellExecute@@AEAAXXZ.c)
 *     ?InvokeCommand@CRegistryVerbsContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1800915D0 (-InvokeCommand@CRegistryVerbsContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?IUnknown_GetParentWindow@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z @ 0x18009B330 (-IUnknown_GetParentWindow@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     IsDesktopBandWindow @ 0x180242A90 (IsDesktopBandWindow.c)
 */

char __fastcall IsImmersiveUICaller(IUnknown *punk)
{
  bool v2; // bl
  HWND v4; // [rsp+20h] [rbp-28h] BYREF
  int v5; // [rsp+28h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+30h] [rbp-18h] BYREF

  IUnknown_GetParentWindow(punk, &v4);
  if ( v4 && !(unsigned int)IsDesktopBandWindow((__int64)v4) )
    return 1;
  ppvOut = 0LL;
  v2 = IUnknown_QueryService(punk, &IID_IExecuteCommandHost, &GUID_4b6832a2_5f04_4c9d_b89d_727a15d103e7, &ppvOut) >= 0
    && (*(int (__fastcall **)(void *, int *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, &v5) >= 0
    && v5;
  if ( ppvOut )
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  return v2;
}
