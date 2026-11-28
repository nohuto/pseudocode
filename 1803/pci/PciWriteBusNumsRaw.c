/*
 * XREFs of PciWriteBusNumsRaw @ 0x1C0015E70
 * Callers:
 *     PciPreScanBus @ 0x1C0044180 (PciPreScanBus.c)
 *     PciPreScanAllocateBridgeRaw @ 0x1C00452C0 (PciPreScanAllocateBridgeRaw.c)
 *     PciPreScanUpdateParent @ 0x1C0045440 (PciPreScanUpdateParent.c)
 *     PciPreScanCommitBridgeBusNumbers @ 0x1C0055670 (PciPreScanCommitBridgeBusNumbers.c)
 * Callees:
 *     PciWriteConfigRaw @ 0x1C0015F30 (PciWriteConfigRaw.c)
 */

__int64 PciWriteBusNumsRaw(__int64 a1, __int64 a2, __int64 a3, char a4, ...)
{
  unsigned int v4; // ebx
  unsigned int v5; // edi
  char v8; // [rsp+58h] [rbp+20h] BYREF
  __int64 v9; // [rsp+60h] [rbp+28h] BYREF
  va_list va; // [rsp+60h] [rbp+28h]
  va_list va1; // [rsp+68h] [rbp+30h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v9 = va_arg(va1, _QWORD);
  v8 = a4;
  v4 = a3;
  v5 = a2;
  PciWriteConfigRaw(a1, a2, a3, &v8, 24, 1);
  PciWriteConfigRaw(a1, v5, v4, (__int64 *)va, 25, 1);
  return PciWriteConfigRaw(a1, v5, v4, va1, 26, 1);
}
