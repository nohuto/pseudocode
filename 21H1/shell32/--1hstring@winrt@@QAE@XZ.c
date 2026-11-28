/*
 * XREFs of ??1hstring@winrt@@QAE@XZ @ 0x69981A43
 * Callers:
 *     ?MaybeGetExceptionString@details@wil@@YGXABUhresult_error@winrt@@PAGI@Z @ 0x69981C25 (-MaybeGetExceptionString@details@wil@@YGXABUhresult_error@winrt@@PAGI@Z.c)
 *     ?ResolveHostShellExecute@@YGJAAU_SHELLEXECUTEINFOW@@AAEAAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUHSTRING__@@P6GJPAU1@@Z$1?WindowsDeleteString@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x69984B58 (-ResolveHostShellExecute@@YGJAAU_SHELLEXECUTEINFOW@@AAEAAV-$unique_any_t@V-$unique_storage@U-$re.c)
 * Callees:
 *     _WINRT_WindowsDeleteString@4 @ 0x6997D1EA (_WINRT_WindowsDeleteString@4.c)
 */

void __thiscall winrt::hstring::~hstring(HSTRING *this)
{
  if ( *this )
  {
    WINRT_WindowsDeleteString(*this);
    *this = 0;
  }
}
