/*
 * XREFs of WlSecureDesktop_midl_user_allocate @ 0x14005D940
 * Callers:
 *     ?MprConvertSmartCardToInteractive@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@HPEAPEAXPEAK@Z @ 0x14002A764 (-MprConvertSmartCardToInteractive@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@HPEAPEAXPEAK@Z.c)
 *     ?HandleSecurePrompting@@YAKKU_CREDUI_CONTEXT@@UCREDUI_INFO_INTERNAL_CONTEXT@@KKPEAEKHKPEAPEAEPEAKPEAH44@Z @ 0x14002E6B0 (-HandleSecurePrompting@@YAKKU_CREDUI_CONTEXT@@UCREDUI_INFO_INTERNAL_CONTEXT@@KKPEAEKHKPEAPEAEPEA.c)
 *     ?IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ @ 0x140031144 (-IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ.c)
 *     MprGetNotifyApp @ 0x140057478 (MprGetNotifyApp.c)
 *     NoNeedToNotify @ 0x1400577DC (NoNeedToNotify.c)
 *     WlSecureDesktoppCompleteConfirmationRequest @ 0x14005C8F0 (WlSecureDesktoppCompleteConfirmationRequest.c)
 * Callees:
 *     <none>
 */

LPVOID __fastcall WlSecureDesktop_midl_user_allocate(SIZE_T a1)
{
  HANDLE ProcessHeap; // rax

  ProcessHeap = GetProcessHeap();
  return HeapAlloc(ProcessHeap, 0, a1);
}
