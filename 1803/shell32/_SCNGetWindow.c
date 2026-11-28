/*
 * XREFs of _SCNGetWindow @ 0x18002B5F4
 * Callers:
 *     ?s_SendRogueRegistration@CChangeRouterProxy@@CAKPEAUHWND__@@IKKJHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18002073C (-s_SendRogueRegistration@CChangeRouterProxy@@CAKPEAUHWND__@@IKKJHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_Validate@CChangeRouterProxy@@AEAAJXZ @ 0x180029FB0 (-_Validate@CChangeRouterProxy@@AEAAJXZ.c)
 *     SHChangeNotify @ 0x18002B030 (SHChangeNotify.c)
 *     ?s_DeregisterRogue@CChangeRouterProxy@@SAHK@Z @ 0x180209CFC (-s_DeregisterRogue@CChangeRouterProxy@@SAHK@Z.c)
 *     SCNInitializeDesktop @ 0x180209F44 (SCNInitializeDesktop.c)
 *     SHChangeNotifyAutoplayDrive @ 0x180209F88 (SHChangeNotifyAutoplayDrive.c)
 *     SHChangeNotifySuspendResume @ 0x18020A060 (SHChangeNotifySuspendResume.c)
 * Callees:
 *     ?_GetDesktop@@YAPEAUHWND__@@XZ @ 0x180055A00 (-_GetDesktop@@YAPEAUHWND__@@XZ.c)
 *     ?_IsImpersonating@@YAHXZ @ 0x1800A02A4 (-_IsImpersonating@@YAHXZ.c)
 *     SHIsCurrentThreadOnUserDesktop @ 0x1801AEF94 (SHIsCurrentThreadOnUserDesktop.c)
 *     ?SCNInitialize@@YAXPEAPEAUHWND__@@@Z @ 0x180209320 (-SCNInitialize@@YAXPEAPEAUHWND__@@@Z.c)
 */

HANDLE __fastcall SCNGetWindow(__int64 a1)
{
  int v1; // ebx
  __int64 v2; // rcx
  HWND *v3; // rax
  HWND Desktop; // rax
  HANDLE PropW; // rbx
  __int64 v7; // rcx
  HWND *v8; // rax

  v1 = a1;
  if ( *(_QWORD *)Global_WindowsStorage_hwndSCN(a1) )
  {
    v3 = (HWND *)Global_WindowsStorage_hwndSCN(v2);
    if ( IsWindow(*v3) )
      return *(HANDLE *)Global_WindowsStorage_hwndSCN(v2);
  }
  if ( v1 == 1 )
  {
LABEL_11:
    v8 = (HWND *)Global_WindowsStorage_hwndSCN(v2);
    SCNInitialize(v8);
    return *(HANDLE *)Global_WindowsStorage_hwndSCN(v2);
  }
  Desktop = _GetDesktop();
  if ( !Desktop )
  {
    if ( v1 != 2 || !(unsigned int)SHIsCurrentThreadOnUserDesktop() )
      return *(HANDLE *)Global_WindowsStorage_hwndSCN(v2);
    goto LABEL_11;
  }
  PropW = GetPropW(Desktop, L"ShellChangeRouter");
  if ( !(unsigned int)_IsImpersonating() )
  {
    *(_QWORD *)Global_WindowsStorage_hwndSCN(v7) = PropW;
    return *(HANDLE *)Global_WindowsStorage_hwndSCN(v2);
  }
  return PropW;
}
