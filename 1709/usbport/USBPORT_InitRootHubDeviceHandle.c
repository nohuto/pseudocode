/*
 * XREFs of USBPORT_InitRootHubDeviceHandle @ 0x1C0021160
 * Callers:
 *     USBPORT_CreateRootHubPdo @ 0x1C0020B60 (USBPORT_CreateRootHubPdo.c)
 *     USBPORT_CreateRootHubDeviceHandle @ 0x1C0037C7C (USBPORT_CreateRootHubDeviceHandle.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C00108D0 (USBPORT_AssertSig.c)
 *     USBPORT_OpenEndpoint @ 0x1C0019E90 (USBPORT_OpenEndpoint.c)
 */

__int64 __fastcall USBPORT_InitRootHubDeviceHandle(__int64 a1, __int64 a2, ULONG_PTR a3)
{
  int *v3; // rbx
  int v7; // eax

  v3 = *(int **)(a1 + 64);
  USBPORT_AssertSig((ULONG_PTR)v3, *v3, 0x4F444648u);
  *(_WORD *)(a3 + 4) = 0;
  *(_QWORD *)(a3 + 72) = 0LL;
  if ( (v3[330] & 0x10) != 0 )
    *(_DWORD *)(a3 + 128) = 2;
  else
    *(_DWORD *)(a3 + 128) = 1;
  *(_DWORD *)(a3 + 152) = 2;
  *(_QWORD *)(a3 + 184) = a3 + 176;
  *(_QWORD *)(a3 + 176) = a3 + 176;
  *(_QWORD *)(a3 + 208) = a3 + 200;
  *(_QWORD *)(a3 + 200) = a3 + 200;
  *(_OWORD *)(a3 + 132) = *(_OWORD *)a2;
  *(_WORD *)(a3 + 148) = *(_WORD *)(a2 + 16);
  *(_WORD *)(a3 + 488) = *(_WORD *)(a3 + 140);
  *(_WORD *)(a3 + 490) = *(_WORD *)(a3 + 142);
  v7 = *(_DWORD *)(a3 + 128);
  *(_QWORD *)(a3 + 92) = 1LL;
  *(_BYTE *)(a3 + 90) = 0;
  *(_DWORD *)(a3 + 520) = v7;
  *(_QWORD *)(a3 + 480) = a3;
  *(_WORD *)(a3 + 84) = 1287;
  *(_DWORD *)(a3 + 86) = 0x400000;
  *(_DWORD *)(a3 + 80) = 1215326544;
  return USBPORT_OpenEndpoint(a3, a1, a3 + 80, 0LL, 1);
}
