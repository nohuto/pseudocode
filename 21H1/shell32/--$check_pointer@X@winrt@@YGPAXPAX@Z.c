/*
 * XREFs of ??$check_pointer@X@winrt@@YGPAXPAX@Z @ 0x69983A16
 * Callers:
 *     ??$wait_for_completed@U?$IAsyncOperation@UHostShellExecuteResult@System@Internal@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@YGXABU?$IAsyncOperation@UHostShellExecuteResult@System@Internal@Windows@winrt@@@Foundation@Windows@1@I@Z @ 0x69983AFF (--$wait_for_completed@U-$IAsyncOperation@UHostShellExecuteResult@System@Internal@Windows@winrt@@.c)
 *     ??$wait_for_completed@U?$IAsyncOperation@UIStorageItem@Storage@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@YGXABU?$IAsyncOperation@UIStorageItem@Storage@Windows@winrt@@@Foundation@Windows@1@I@Z @ 0x6998A15D (--$wait_for_completed@U-$IAsyncOperation@UIStorageItem@Storage@Windows@winrt@@@Foundation@Window.c)
 *     ??$wait_for_completed@U?$IAsyncOperation@UStorageFolder@Storage@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@YGXABU?$IAsyncOperation@UStorageFolder@Storage@Windows@winrt@@@Foundation@Windows@1@I@Z @ 0x6998A1D1 (--$wait_for_completed@U-$IAsyncOperation@UStorageFolder@Storage@Windows@winrt@@@Foundation@Windo.c)
 *     ??$wait_for_completed@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@@impl@winrt@@YGXABU?$IAsyncOperation@_N@Foundation@Windows@1@I@Z @ 0x6998A245 (--$wait_for_completed@U-$IAsyncOperation@_N@Foundation@Windows@winrt@@@impl@winrt@@YGXABU-$IAsyn.c)
 * Callees:
 *     ?throw_last_error@winrt@@YGXXZ @ 0x699850C5 (-throw_last_error@winrt@@YGXXZ.c)
 */

winrt *__thiscall winrt::check_pointer<void>(winrt *this)
{
  if ( !this )
    winrt::throw_last_error(0);
  return this;
}
