/*
 * XREFs of IppForwardLayer2Packets @ 0x1C015E9F4
 * Callers:
 *     IppDispatchReceivePacketHelper @ 0x1C00377C0 (IppDispatchReceivePacketHelper.c)
 * Callees:
 *     memset @ 0x1C00A0340 (memset.c)
 *     IppInspectForwardedvSwitchPacket @ 0x1C012B850 (IppInspectForwardedvSwitchPacket.c)
 */

char __fastcall IppForwardLayer2Packets(__int64 a1, _DWORD **a2, _DWORD **a3, __int64 a4, __int64 a5, _DWORD *a6)
{
  char v10; // dl
  char v11; // dl
  int v12; // ecx
  _DWORD **v13; // rax
  int v14; // eax
  _DWORD **v16[12]; // [rsp+20h] [rbp-60h] BYREF

  memset(v16, 0, 0x58uLL);
  v10 = *(_BYTE *)(a4 + 176) >> 4;
  v16[0] = a2;
  v11 = v10 & 1;
  if ( v11 )
    LODWORD(v16[1]) = 0;
  else
    LODWORD(v16[1]) = *(_DWORD *)(*(_QWORD *)(a4 + 216) + 24LL);
  BYTE4(v16[1]) = v11;
  v16[2] = a3;
  if ( a5 && *(_DWORD *)a5 == 1701736521 )
    LODWORD(v16[3]) = *(_DWORD *)(*(_QWORD *)(a5 + 16) + 24LL);
  else
    LODWORD(v16[3]) = 0;
  v12 = *(_DWORD *)(a1 + 24);
  v16[4] = *(_DWORD ***)(a4 + 256);
  v16[5] = *(_DWORD ***)(a4 + 240);
  LODWORD(v16[6]) = *(_DWORD *)(a4 + 248);
  v13 = *(_DWORD ***)(a4 + 8);
  v16[7] = (_DWORD **)a5;
  v16[8] = v13;
  BYTE4(v16[3]) = 0;
  LOWORD(v16[9]) = 256;
  v16[10] = 0LL;
  v14 = IppInspectForwardedvSwitchPacket(v12, v16, 0);
  if ( v14 < 1 )
    return 1;
  if ( (unsigned int)(v14 - 1) <= 1 )
    *(_DWORD *)(*(_QWORD *)(a4 + 8) + 140LL) = -1073741285;
  else
    *a6 = 257;
  if ( v14 != 3 )
    *a6 = 9;
  return 0;
}
