/*
 * XREFs of IsDisplayDeviceAllowed @ 0x180399FE8
 * Callers:
 *     ?IsPlayToDeviceSupported@@YA_NPEAUDeviceDisplayItem@@@Z @ 0x18039A070 (-IsPlayToDeviceSupported@@YA_NPEAUDeviceDisplayItem@@@Z.c)
 *     ?_GetDeviceInformationWithLock@CPlayToTarget@@AEAAJXZ @ 0x18039CEE8 (-_GetDeviceInformationWithLock@CPlayToTarget@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall IsDisplayDeviceAllowed()
{
  TRIBIT v0; // eax
  unsigned int dwRet; // [rsp+50h] [rbp+8h] BYREF
  unsigned int dwSize; // [rsp+58h] [rbp+10h] BYREF

  v0 = tbShowMonitors;
  if ( tbShowMonitors == TRIBIT_UNDEFINED )
  {
    dwRet = 0;
    dwSize = 4;
    if ( RegGetValueW(HKEY_CURRENT_USER, L"Software\\Microsoft\\PlayTo", L"ShowMonitors", 0x18u, 0LL, &dwRet, &dwSize) )
      v0 = TRIBIT_FALSE;
    else
      v0 = 2 - (dwRet != 0);
    tbShowMonitors = v0;
  }
  return v0 == TRIBIT_TRUE;
}
