/*
 * XREFs of ?StaticWinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@CAXPEAX_KK0K@Z @ 0x1801FF790
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0_J@?$storage_type@V?$extent_type@$0?0@details@gsl@@@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@PEBW4byte@2@_J@Z @ 0x18005777C (--$-0_J@-$storage_type@V-$extent_type@$0-0@details@gsl@@@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEAA@P.c)
 *     ?Destroy@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801FEC1C (-Destroy@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?WinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@AEAAXPEAXKV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1801FF818 (-WinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@AEAAXPEAXKV-$span@$$CBW4byte@gsl@@.c)
 */

void __fastcall Microsoft::Diagnostics::HttpRequest::StaticWinHttpCompletionCallback(
        HINTERNET hInternet,
        DWORD_PTR dwContext,
        DWORD dwInternetStatus,
        __int64 lpvStatusInformation,
        DWORD dwStatusInformationLength)
{
  __int64 v6[3]; // [rsp+30h] [rbp-18h] BYREF

  if ( dwContext )
  {
    gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
      v6,
      lpvStatusInformation,
      dwStatusInformationLength);
    Microsoft::Diagnostics::HttpRequest::WinHttpCompletionCallback((Microsoft::Diagnostics::HttpRequest *)dwContext);
    if ( !*(_DWORD *)(dwContext + 260) )
    {
      if ( *(_BYTE *)(dwContext + 256) )
        Microsoft::Diagnostics::HttpRequest::Destroy((Microsoft::Diagnostics::HttpRequest *)dwContext);
    }
  }
}
