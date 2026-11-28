/*
 * XREFs of ?ResolveAlignmentFromName@WindowsTip@UI@Internal@Windows@@YA?AW4SoftLandingOptions@SoftLanding@234@AEAVHString@Wrappers@WRL@Microsoft@@@Z @ 0x1803FBA84
 * Callers:
 *     ?RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG0@Z @ 0x1803FBCE4 (-RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG0@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::ResolveAlignmentFromName(
        Microsoft::WRL::Wrappers::HString *alignment)
{
  const wchar_t *StringRawBuffer; // rdi
  const Windows::Internal::UI::WindowsTip::WindowsTipNameAlignmentMapping *v2; // rbx

  StringRawBuffer = WindowsGetStringRawBuffer(alignment->hstr_, 0LL);
  v2 = Windows::Internal::UI::WindowsTip::c_windowsTipNameAlignmentMap;
  while ( CompareStringOrdinal(v2->name, -1, StringRawBuffer, -1, 1) != 2 )
  {
    if ( ++v2 == (const Windows::Internal::UI::WindowsTip::WindowsTipNameAlignmentMapping *)&c_szLaunchDetailsElementName_0 )
      return 0LL;
  }
  return (unsigned int)v2->position;
}
