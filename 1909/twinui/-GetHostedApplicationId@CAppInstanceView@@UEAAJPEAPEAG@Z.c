/*
 * XREFs of ?GetHostedApplicationId@CAppInstanceView@@UEAAJPEAPEAG@Z @ 0x180315A70
 * Callers:
 *     ?OnHostedApplicationTerminated@CAppInstanceView@@UEAAXW4APP_TERMINATION_REASON@@@Z @ 0x180319260 (-OnHostedApplicationTerminated@CAppInstanceView@@UEAAXW4APP_TERMINATION_REASON@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetAppID@@YAJPEAUIShellFolder@@PEAPEAG@Z @ 0x18031D0E0 (-_GetAppID@@YAJPEAUIShellFolder@@PEAPEAG@Z.c)
 */

__int64 __fastcall CAppInstanceView::GetHostedApplicationId(struct IShellFolder **this, unsigned __int16 **a2)
{
  int AppID; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  AppID = _GetAppID(this[25], a2);
  v3 = AppID;
  if ( AppID >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x361,
    (__int64)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
    (const char *)(unsigned int)AppID);
  return v3;
}
