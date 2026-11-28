/*
 * XREFs of ?_Lock@CUserAssist@@AEAAJH@Z @ 0x18010C404
 * Callers:
 *     ?RegisterNotify@CUserAssist@@UEAAJP6AHPEAXPEBU_GUID@@PEBGW4tagUAEVENT@@@Z0H@Z @ 0x18010C320 (-RegisterNotify@CUserAssist@@UEAAJP6AHPEAXPEBU_GUID@@PEBGW4tagUAEVENT@@@Z0H@Z.c)
 *     ?SetEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z @ 0x1804C3D50 (-SetEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z.c)
 * Callees:
 *     <none>
 */

DWORD __fastcall CUserAssist::_Lock(HANDLE *this, int a2)
{
  DWORD result; // eax

  result = WaitForSingleObject(this[3], -(a2 != 0));
  if ( result )
  {
    if ( result == 128 )
      return 1;
    else
      return -2147467259;
  }
  return result;
}
