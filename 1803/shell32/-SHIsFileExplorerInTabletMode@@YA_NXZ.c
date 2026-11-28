/*
 * XREFs of ?SHIsFileExplorerInTabletMode@@YA_NXZ @ 0x18009BBF4
 * Callers:
 *     ?UpdateFadingExpandoStyle@CProperTreeHost@@AEAAXXZ @ 0x180070FF8 (-UpdateFadingExpandoStyle@CProperTreeHost@@AEAAXXZ.c)
 *     ?_SetPositioningValues@CProperTreeHost@@AEAAJXZ @ 0x180071034 (-_SetPositioningValues@CProperTreeHost@@AEAAJXZ.c)
 * Callees:
 *     ?IsTabletMode@TabletModeHelpers@@YA_NXZ @ 0x18009BC80 (-IsTabletMode@TabletModeHelpers@@YA_NXZ.c)
 */

char __fastcall SHIsFileExplorerInTabletMode(TabletModeHelpers *a1)
{
  int v1; // eax
  char v2; // bl
  DWORD pcbData; // [rsp+50h] [rbp+8h] BYREF
  DWORD pdwType; // [rsp+58h] [rbp+10h] BYREF
  int pvData; // [rsp+60h] [rbp+18h] BYREF

  v1 = dword_1805FB1EC;
  v2 = 1;
  if ( !dword_1805FB1EC )
  {
    pdwType = 0;
    pcbData = 4;
    if ( RegGetValueW(
           HKEY_LOCAL_MACHINE,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\FlightedFeatures",
           L"TouchableFileExplorer",
           0x10010u,
           &pdwType,
           &pvData,
           &pcbData) )
    {
      v1 = 1;
      dword_1805FB1EC = 1;
    }
    else
    {
      v1 = (pvData != 1) + 1;
      dword_1805FB1EC = v1;
    }
  }
  if ( v1 != 1 || !TabletModeHelpers::IsTabletMode(a1) )
    return 0;
  return v2;
}
