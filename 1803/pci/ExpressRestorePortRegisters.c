/*
 * XREFs of ExpressRestorePortRegisters @ 0x1C0003568
 * Callers:
 *     PciRestoreDeviceRegisters @ 0x1C0004E40 (PciRestoreDeviceRegisters.c)
 *     PciAttemptDeviceReset @ 0x1C00523F0 (PciAttemptDeviceReset.c)
 * Callees:
 *     PciApplyHPX @ 0x1C0003670 (PciApplyHPX.c)
 *     PciWriteDeviceConfig @ 0x1C0005980 (PciWriteDeviceConfig.c)
 */

__int64 __fastcall ExpressRestorePortRegisters(__int64 a1)
{
  unsigned int v2; // eax
  int v3; // ecx
  unsigned __int16 v4; // ax
  unsigned __int16 v5; // ax
  unsigned __int16 v6; // cx
  unsigned __int16 v7; // dx
  _WORD *v9; // [rsp+30h] [rbp+8h] BYREF

  PciWriteDeviceConfig(
    *(_QWORD *)(a1 + 8),
    a1 + 42,
    (unsigned int)*(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 56LL) + 8,
    2LL);
  v2 = *(_DWORD *)a1;
  if ( (*(_DWORD *)a1 & 0xFFFFFFFA) == 0 && v2 != 4 || v2 == 7 )
  {
    PciWriteDeviceConfig(
      *(_QWORD *)(a1 + 8),
      *(_QWORD *)(a1 + 72) + 8LL,
      (unsigned int)*(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 56LL) + 16,
      2LL);
    v2 = *(_DWORD *)a1;
  }
  if ( v2 <= 0xA )
  {
    v3 = 1699;
    if ( _bittest(&v3, v2) )
    {
      v4 = *(_WORD *)(a1 + 1556);
      if ( v4 )
      {
        if ( *(_BYTE *)(a1 + 1558) )
          PciWriteDeviceConfig(*(_QWORD *)(a1 + 8), a1 + 1564, (unsigned int)v4 + 4, 4LL);
      }
    }
  }
  v5 = *(_WORD *)(a1 + 1570);
  if ( v5 && *(_BYTE *)(a1 + 1572) )
    PciWriteDeviceConfig(*(_QWORD *)(a1 + 8), a1 + 1584, (unsigned int)v5 + 8, 8LL);
  if ( (*(_BYTE *)(a1 + 40) & 0xFu) >= 2 )
    PciWriteDeviceConfig(
      *(_QWORD *)(a1 + 8),
      a1 + 46,
      (unsigned int)*(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 56LL) + 40,
      2LL);
  v6 = *(_WORD *)(a1 + 224);
  if ( v6 && (*(_DWORD *)(a1 + 1640) & 1) != 0 )
  {
    PciWriteDeviceConfig(
      *(_QWORD *)(a1 + 8),
      *(_QWORD *)(a1 + 1632),
      (unsigned int)v6 + 12,
      *(unsigned int *)(a1 + 1628));
    v9 = *(_WORD **)(a1 + 1632);
    *v9 |= 1u;
    PciWriteDeviceConfig(*(_QWORD *)(a1 + 8), &v9, (unsigned int)*(unsigned __int16 *)(a1 + 224) + 12, 2LL);
    *v9 &= ~1u;
    _InterlockedAnd((volatile signed __int32 *)(a1 + 1640), 0xFFFFFFFE);
  }
  v7 = *(_WORD *)(a1 + 198);
  if ( v7 && (*(_DWORD *)(a1 + 1640) & 2) != 0 )
  {
    PciWriteDeviceConfig(
      *(_QWORD *)(a1 + 8),
      a1 + 200,
      v7 + ((*(_QWORD *)(*(_QWORD *)(a1 + 8) + 1344LL) & 0x1000000000000LL) != 0 ? 8 : 6),
      2LL);
    _InterlockedAnd((volatile signed __int32 *)(a1 + 1640), 0xFFFFFFFD);
  }
  PciApplyHPX(*(_QWORD *)(a1 + 8));
  return 0LL;
}
