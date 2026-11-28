/*
 * XREFs of PciBridgeReevaluateWindows @ 0x1C0050F70
 * Callers:
 *     PciProcessBus @ 0x1C004663C (PciProcessBus.c)
 * Callees:
 *     <none>
 */

void __fastcall PciBridgeReevaluateWindows(__int64 a1)
{
  char v1; // al

  v1 = 0;
  if ( *(_BYTE *)(a1 + 176) )
  {
    *(_BYTE *)(a1 + 176) = 0;
    v1 = 1;
    *(_QWORD *)(a1 + 184) = 4096LL;
    *(_QWORD *)(a1 + 192) = 4096LL;
  }
  if ( *(_BYTE *)(a1 + 272) )
  {
    *(_BYTE *)(a1 + 272) = 0;
    v1 = 1;
    *(_QWORD *)(a1 + 280) = 4096LL;
    *(_QWORD *)(a1 + 288) = 4096LL;
  }
  if ( *(_BYTE *)(a1 + 112) )
  {
    *(_BYTE *)(a1 + 112) = 0;
    v1 = 1;
    *(_QWORD *)(a1 + 120) = 0x100000LL;
    *(_QWORD *)(a1 + 128) = 0x100000LL;
  }
  if ( *(_BYTE *)(a1 + 208) )
  {
    *(_BYTE *)(a1 + 208) = 0;
    v1 = 1;
    *(_QWORD *)(a1 + 216) = 0x100000LL;
    *(_QWORD *)(a1 + 224) = 0x100000LL;
  }
  if ( *(_BYTE *)(a1 + 144) )
  {
    *(_BYTE *)(a1 + 144) = 0;
    v1 = 1;
    *(_QWORD *)(a1 + 152) = 0x100000LL;
    *(_QWORD *)(a1 + 160) = 0x100000LL;
  }
  if ( *(_BYTE *)(a1 + 240) )
  {
    *(_BYTE *)(a1 + 240) = 0;
    v1 = 1;
    *(_QWORD *)(a1 + 248) = 0x100000LL;
    *(_QWORD *)(a1 + 256) = 0x100000LL;
  }
  if ( v1 )
  {
    _InterlockedOr64((volatile signed __int64 *)(*(_QWORD *)a1 + 656LL), 0x100000uLL);
    IoInvalidateDeviceState(*(PDEVICE_OBJECT *)(*(_QWORD *)a1 + 232LL));
  }
}
