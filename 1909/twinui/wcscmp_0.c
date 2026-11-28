/*
 * XREFs of wcscmp_0 @ 0x1800CC51A
 * Callers:
 *     ?NotifyDefaultAppForProtocol@CApplicationPreLaunch@@AEAAJPEBG@Z @ 0x18003D6C4 (-NotifyDefaultAppForProtocol@CApplicationPreLaunch@@AEAAJPEBG@Z.c)
 *     ?GetEncoderClsid@@YA?AU_GUID@@XZ @ 0x180244B80 (-GetEncoderClsid@@YA-AU_GUID@@XZ.c)
 *     ?DoCustomLaunchIfUserOverridden@ClickNote@@AEAAJPEBG_N1PEA_NAEAKAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x180365118 (-DoCustomLaunchIfUserOverridden@ClickNote@@AEAAJPEBG_N1PEA_NAEAKAEAV-$NativeString@V-$CoTaskMemP.c)
 *     ?ResolveTemplateFromName@WindowsTip@UI@Internal@Windows@@YAJAEAVHString@Wrappers@WRL@Microsoft@@PEAW4SoftLandingTemplateType@SoftLanding@234@@Z @ 0x1803D8100 (-ResolveTemplateFromName@WindowsTip@UI@Internal@Windows@@YAJAEAVHString@Wrappers@WRL@Microsoft@@.c)
 *     ?Activate@TabletModeToast@@UEAAJPEBG0PEBUNOTIFICATION_USER_INPUT_DATA@@K@Z @ 0x1803F9D20 (-Activate@TabletModeToast@@UEAAJPEBG0PEBUNOTIFICATION_USER_INPUT_DATA@@K@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __cdecl wcscmp_0(const wchar_t *String1, const wchar_t *String2)
{
  return wcscmp(String1, String2);
}
