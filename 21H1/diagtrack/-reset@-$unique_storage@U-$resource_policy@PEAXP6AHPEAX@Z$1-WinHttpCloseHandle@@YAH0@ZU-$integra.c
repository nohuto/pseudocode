/*
 * XREFs of ?reset@?$unique_storage@U?$resource_policy@PEAXP6AHPEAX@Z$1?WinHttpCloseHandle@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800BA984
 * Callers:
 *     ??0HttpConnection@Diagnostics@Microsoft@@QEAA@V?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@VNetworkCost@12@@Z @ 0x1800B25F0 (--0HttpConnection@Diagnostics@Microsoft@@QEAA@V-$shared_ptr@VHttpSession@Diagnostics@Microsoft@@.c)
 *     ?OnTerminalStateReached@HttpRequest@Diagnostics@Microsoft@@AEAAXVHttpRequestDestructionReason@23@@Z @ 0x1800BA8C0 (-OnTerminalStateReached@HttpRequest@Diagnostics@Microsoft@@AEAAXVHttpRequestDestructionReason@23.c)
 *     ??0HttpRequest@Diagnostics@Microsoft@@AEAA@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@VHttpMethod@12@1AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@4@PEAUISequentialStream@@_NAEBV?$shared_ptr@VCertPinCache@Diagnostics@Microsoft@@@4@@Z @ 0x1800BAB44 (--0HttpRequest@Diagnostics@Microsoft@@AEAA@V-$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@.c)
 *     ??0HttpSession@Diagnostics@Microsoft@@QEAA@VProxyOptions@12@_K@Z @ 0x1800E3844 (--0HttpSession@Diagnostics@Microsoft@@QEAA@VProxyOptions@12@_K@Z.c)
 *     Concurrency::details::_CancellationTokenCallback__lambda_c080420080903c962c8bf4da2a88a51e___::_Exec @ 0x1801DB380 (Concurrency--details--_CancellationTokenCallback__lambda_c080420080903c962c8bf4da2a88a51e___--_E.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int WinHttpCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
        void **a1,
        void *a2)
{
  void *v2; // rsi
  DWORD LastError; // ebx

  v2 = *a1;
  if ( *a1 )
  {
    LastError = GetLastError();
    WinHttpCloseHandle(v2);
    SetLastError(LastError);
  }
  *a1 = a2;
}
