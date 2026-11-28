/*
 * XREFs of DllMain @ 0x18000D148
 * Callers:
 *     __DllMainCRTStartup @ 0x18000C174 (__DllMainCRTStartup.c)
 * Callees:
 *     <none>
 */

BOOL __stdcall DllMain(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpvReserved)
{
  if ( fdwReason != 1 )
    return 0;
  _ThisDll = hinstDLL;
  return 1;
}
