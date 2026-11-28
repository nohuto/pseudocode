/*
 * XREFs of USBPORT_AllocateUsbAddress @ 0x1C0008424
 * Callers:
 *     USBPORT_InitializeDevice @ 0x1C0009478 (USBPORT_InitializeDevice.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C000D7D0 (USBPORT_AssertSig.c)
 *     memset @ 0x1C0022E80 (memset.c)
 */

__int64 __fastcall USBPORT_AllocateUsbAddress(__int64 a1, _WORD *a2)
{
  ULONG_PTR v2; // rdi
  unsigned int v4; // esi
  __int16 v5; // bp
  _RTL_BITMAP *v6; // rbx
  ULONG ClearBits; // edx
  __int64 result; // rax
  _RTL_BITMAP *PoolWithTag; // rax

  v2 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v2);
  v4 = -1073741670;
  v5 = 0;
  if ( (*(_DWORD *)(v2 + 1328) & 0x4000) != 0 )
  {
    v6 = *(_RTL_BITMAP **)(v2 + 1080);
  }
  else
  {
    PoolWithTag = (_RTL_BITMAP *)ExAllocatePoolWithTag(NonPagedPoolNx, 0x20uLL, 0x70627375u);
    v6 = PoolWithTag;
    if ( !PoolWithTag )
      goto LABEL_6;
    memset(PoolWithTag, 0, 0x20uLL);
    RtlInitializeBitMap(v6, &v6[1].SizeOfBitMap, 0x80u);
    RtlClearAllBits(v6);
    RtlSetBit(v6, 0);
    *(_DWORD *)(v2 + 1328) |= 0x4000u;
    *(_QWORD *)(v2 + 1080) = v6;
  }
  if ( v6 )
  {
    ClearBits = RtlFindClearBits(v6, 1u, 1u);
    if ( ClearBits - 1 <= 0x7E )
    {
      v5 = ClearBits;
      RtlSetBit(v6, ClearBits);
      v4 = 0;
    }
  }
LABEL_6:
  result = v4;
  *a2 = v5;
  return result;
}
