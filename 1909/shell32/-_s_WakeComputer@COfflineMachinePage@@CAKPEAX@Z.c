/*
 * XREFs of ?_s_WakeComputer@COfflineMachinePage@@CAKPEAX@Z @ 0x1803FEA70
 * Callers:
 *     <none>
 * Callees:
 *     ?SHCoInitialize@@YAJXZ @ 0x18009626C (-SHCoInitialize@@YAJXZ.c)
 *     ?WakeHomeGroupComputer@@YAJPEBG@Z @ 0x18036137C (-WakeHomeGroupComputer@@YAJPEBG@Z.c)
 */

__int64 __fastcall COfflineMachinePage::_s_WakeComputer(WCHAR *lpString1)
{
  HRESULT v2; // edi

  v2 = SHCoInitialize();
  if ( v2 >= 0 )
  {
    WakeHomeGroupComputer(lpString1);
    if ( !v2 )
      CoUninitialize();
  }
  CoTaskMemFree(lpString1);
  return 0LL;
}
