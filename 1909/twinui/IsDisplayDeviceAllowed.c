/*
 * XREFs of IsDisplayDeviceAllowed @ 0x180399058
 * Callers:
 *     ?IsPlayToDeviceSupported@@YA_NPEAUDeviceDisplayItem@@@Z @ 0x1803990E0 (-IsPlayToDeviceSupported@@YA_NPEAUDeviceDisplayItem@@@Z.c)
 *     ?_GetDeviceInformationWithLock@CPlayToTarget@@AEAAJXZ @ 0x18039BF58 (-_GetDeviceInformationWithLock@CPlayToTarget@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

bool IsDisplayDeviceAllowed()
{
  int v0; // eax
  int v2; // [rsp+50h] [rbp+8h] BYREF
  DWORD v3; // [rsp+58h] [rbp+10h] BYREF

  v0 = dword_1805D7960;
  if ( !dword_1805D7960 )
  {
    v2 = 0;
    v3 = 4;
    if ( RegGetValueW(HKEY_CURRENT_USER, L"Software\\Microsoft\\PlayTo", L"ShowMonitors", 0x18u, 0LL, &v2, &v3) )
      v0 = 2;
    else
      v0 = 2 - (v2 != 0);
    dword_1805D7960 = v0;
  }
  return v0 == 1;
}
