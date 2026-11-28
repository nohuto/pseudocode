/*
 * XREFs of ??$?0$0P@@StringReference@Internal@Windows@@QAE@AAY0P@$$CBG@Z @ 0x69CEE923
 * Callers:
 *     ?_ActivateApplicationForLaunchHelperWithWindowFactory@@YGJPAUIApplicationActivationManagerPriv@@PBG11W4ACTIVATEOPTIONSINTERNAL@@PAUHMONITOR__@@PAUICoreWindowFactory@Core@UI@Windows@@PAK@Z @ 0x69CEF744 (-_ActivateApplicationForLaunchHelperWithWindowFactory@@YGJPAUIApplicationActivationManagerPriv@@.c)
 * Callees:
 *     <none>
 */

HSTRING *__thiscall Windows::Internal::StringReference::StringReference(
        HSTRING *string,
        const unsigned __int16 (*a2)[15])
{
  if ( WindowsCreateStringReference(L"Windows.Launch", 0xEu, (HSTRING_HEADER *)(string + 1), string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0);
  return string;
}
