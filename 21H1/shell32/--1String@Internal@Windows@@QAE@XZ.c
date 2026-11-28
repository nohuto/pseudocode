/*
 * XREFs of ??1String@Internal@Windows@@QAE@XZ @ 0x69AC9F1F
 * Callers:
 *     ?put_FallbackUri@CLauncherOptions@@UAGJPAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x69ACF8B0 (-put_FallbackUri@CLauncherOptions@@UAGJPAUIUriRuntimeClass@Foundation@Windows@@@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall Windows::Internal::String::~String(HSTRING *this)
{
  if ( *this )
    WindowsDeleteString(*this);
}
