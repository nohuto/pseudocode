/*
 * XREFs of ?_s_CheckWakeStatus@COfflineMachinePage@@CAKPEAX@Z @ 0x1804231C0
 * Callers:
 *     <none>
 * Callees:
 *     ?SHCoInitialize@@YAJXZ @ 0x180063A20 (-SHCoInitialize@@YAJXZ.c)
 *     ?DoesHomeGroupComputerSupportWake@@YA_NPEBG@Z @ 0x18038FBE0 (-DoesHomeGroupComputerSupportWake@@YA_NPEBG@Z.c)
 */

__int64 __fastcall COfflineMachinePage::_s_CheckWakeStatus(HLOCAL hMem)
{
  HRESULT v2; // edi

  v2 = SHCoInitialize();
  if ( v2 >= 0 )
  {
    if ( DoesHomeGroupComputerSupportWake((LPCWCH)hMem + 4) )
      PostMessageW(*(HWND *)hMem, 0x4C0u, 0LL, 0LL);
    if ( !v2 )
      CoUninitialize();
  }
  LocalFree(hMem);
  return 0LL;
}
