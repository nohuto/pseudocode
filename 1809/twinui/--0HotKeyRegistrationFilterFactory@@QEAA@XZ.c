/*
 * XREFs of ??0HotKeyRegistrationFilterFactory@@QEAA@XZ @ 0x1800B18FC
 * Callers:
 *     ??0CImmersiveWindowMessageService@@QEAA@XZ @ 0x18006031C (--0CImmersiveWindowMessageService@@QEAA@XZ.c)
 * Callees:
 *     ?IsPPIEdition@@YA_NXZ @ 0x180049094 (-IsPPIEdition@@YA_NXZ.c)
 *     ?IsMultiAppAssignedAccess@HotKeyRegistrationFilterFactory@@AEAA_NXZ @ 0x1800490E8 (-IsMultiAppAssignedAccess@HotKeyRegistrationFilterFactory@@AEAA_NXZ.c)
 *     ?IsShellLauncherEnabledForCurrentUser@@YA_NXZ @ 0x1800A8334 (-IsShellLauncherEnabledForCurrentUser@@YA_NXZ.c)
 */

HotKeyRegistrationFilterFactory *__fastcall HotKeyRegistrationFilterFactory::HotKeyRegistrationFilterFactory(
        HotKeyRegistrationFilterFactory *this)
{
  *(_BYTE *)this = HotKeyRegistrationFilterFactory::IsMultiAppAssignedAccess(this);
  *((_BYTE *)this + 1) = IsPPIEdition();
  *((_BYTE *)this + 2) = IsShellLauncherEnabledForCurrentUser();
  return this;
}
