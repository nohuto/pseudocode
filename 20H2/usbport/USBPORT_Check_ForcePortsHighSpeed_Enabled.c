/*
 * XREFs of USBPORT_Check_ForcePortsHighSpeed_Enabled @ 0x1C001BDCC
 * Callers:
 *     USBPORT_PdoPnP @ 0x1C0014170 (USBPORT_PdoPnP.c)
 *     USBPORT_UserRefreshHctRegKeys @ 0x1C0040ACC (USBPORT_UserRefreshHctRegKeys.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C000D8B0 (USBPORT_AssertSig.c)
 *     USBPORT_ForcePortsHighSpeed_KeyEnabled @ 0x1C001C03C (USBPORT_ForcePortsHighSpeed_KeyEnabled.c)
 */

char __fastcall USBPORT_Check_ForcePortsHighSpeed_Enabled(__int64 a1)
{
  int *v1; // rbx
  char result; // al
  int v3; // ecx
  unsigned int v4; // ecx

  v1 = *(int **)(a1 + 64);
  USBPORT_AssertSig((ULONG_PTR)v1, *v1, 0x4F444648u);
  result = USBPORT_ForcePortsHighSpeed_KeyEnabled();
  v3 = v1[332];
  if ( result )
  {
    v4 = v3 | 0x8000;
    result = 1;
  }
  else
  {
    v4 = v3 & 0xFFFF7FFF;
  }
  v1[332] = v4;
  return result;
}
