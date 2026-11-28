/*
 * XREFs of WPP_SF_L @ 0x18040BC94
 * Callers:
 *     ?_GetAppIdAndVisibility@CPrivacyUIController@@CAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEAUIImmersiveApplicationArrayService@@PEAPEAGPEAW4_AppUsingCameraVisibility@1@@Z @ 0x18040AD54 (-_GetAppIdAndVisibility@CPrivacyUIController@@CAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEAUIImmers.c)
 *     ?_OnLauncherVisibilityChanged@CPrivacyUIController@@AEAAX_N@Z @ 0x18040B278 (-_OnLauncherVisibilityChanged@CPrivacyUIController@@AEAAX_N@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall WPP_SF_L(TRACEHANDLE Logger, USHORT id, const _GUID *_a1, unsigned int a4)
{
  unsigned int v4; // [rsp+68h] [rbp+20h] BYREF

  v4 = a4;
  TraceMessage(Logger, 0x2Bu, WPP_27965e2740383d42915a07631f0b349c_Traceguids, id, &v4, 4LL, 0LL);
}
