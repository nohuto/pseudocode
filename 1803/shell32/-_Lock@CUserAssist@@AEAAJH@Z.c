/*
 * XREFs of ?_Lock@CUserAssist@@AEAAJH@Z @ 0x18014E184
 * Callers:
 *     ?RegisterNotify@CUserAssist@@UEAAJP6AHPEAXPEBU_GUID@@PEBGW4tagUAEVENT@@@Z0H@Z @ 0x1804509E0 (-RegisterNotify@CUserAssist@@UEAAJP6AHPEAXPEBU_GUID@@PEBGW4tagUAEVENT@@@Z0H@Z.c)
 *     ?SetEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z @ 0x180450BE0 (-SetEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CUserAssist::_Lock(HANDLE *this, int a2)
{
  DWORD v2; // eax

  v2 = WaitForSingleObject(this[3], -(a2 != 0));
  if ( !v2 )
    return 0LL;
  if ( v2 == 128 )
    return 1LL;
  return 2147500037LL;
}
