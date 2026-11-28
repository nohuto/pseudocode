/*
 * XREFs of ?STRINGS_ARE_EQUAL@@YA_NPEBG0@Z @ 0x18040757C
 * Callers:
 *     ?FindDeviceMonitor@CEndpointManager@@AEAAJPEBGPEAPEAVCEndpointMonitor@@@Z @ 0x180406FB4 (-FindDeviceMonitor@CEndpointManager@@AEAAJPEBGPEAPEAVCEndpointMonitor@@@Z.c)
 *     ?GetDefaultEndpoint@CEndpointManager@@QEAAJPEAPEAVCEndpointMonitor@@@Z @ 0x1804070A0 (-GetDefaultEndpoint@CEndpointManager@@QEAAJPEAPEAVCEndpointMonitor@@@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall STRINGS_ARE_EQUAL(const wchar_t *String1, const wchar_t *String2)
{
  return CompareStringOrdinal(String1, -1, String2, -1, 1) == 2;
}
