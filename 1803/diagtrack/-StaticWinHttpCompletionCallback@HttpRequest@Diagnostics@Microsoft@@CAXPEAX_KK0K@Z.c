/*
 * XREFs of ?StaticWinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@CAXPEAX_KK0K@Z @ 0x1800CEA00
 * Callers:
 *     <none>
 * Callees:
 *     ?Destroy@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800CE16C (-Destroy@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?WinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@AEAAXPEAXK0K@Z @ 0x1800CEA4C (-WinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@AEAAXPEAXK0K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::HttpRequest::StaticWinHttpCompletionCallback(
        HINTERNET hInternet,
        DWORD_PTR dwContext,
        DWORD dwInternetStatus,
        LPVOID lpvStatusInformation,
        DWORD dwStatusInformationLength)
{
  if ( dwContext )
  {
    Microsoft::Diagnostics::HttpRequest::WinHttpCompletionCallback(
      (Microsoft::Diagnostics::HttpRequest *)dwContext,
      hInternet,
      dwInternetStatus,
      lpvStatusInformation,
      dwStatusInformationLength);
    if ( !*(_DWORD *)(dwContext + 244) )
    {
      if ( *(_BYTE *)(dwContext + 240) )
        Microsoft::Diagnostics::HttpRequest::Destroy((Microsoft::Diagnostics::HttpRequest *)dwContext);
    }
  }
}
