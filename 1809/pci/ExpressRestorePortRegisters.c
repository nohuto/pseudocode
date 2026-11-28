/*
 * XREFs of ExpressRestorePortRegisters @ 0x1C0005BB8
 * Callers:
 *     PciRestoreDeviceRegisters @ 0x1C00048A0 (PciRestoreDeviceRegisters.c)
 *     PciAttemptDeviceReset @ 0x1C0058478 (PciAttemptDeviceReset.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C00042C0 (PciWriteDeviceConfig.c)
 *     PciApplyHPX @ 0x1C00060CC (PciApplyHPX.c)
 */

__int64 __fastcall ExpressRestorePortRegisters(__int64 a1)
{
  unsigned int v2; // eax
  int v3; // ecx
  unsigned __int16 v4; // ax
  unsigned __int16 v5; // ax
  unsigned __int16 v6; // cx
  unsigned __int16 v7; // dx
  unsigned __int16 v8; // ax
  __int16 v10; // [rsp+30h] [rbp+8h] BYREF
  _WORD *v11; // [rsp+38h] [rbp+10h] BYREF

  PciWriteDeviceConfig(*(_QWORD *)(a1 + 8), a1 + 42, *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 56LL) + 8, 2);
  v2 = *(_DWORD *)a1;
  if ( (*(_DWORD *)a1 & 0xFFFFFFFA) == 0 && v2 != 4 || v2 == 7 )
  {
    do
    {
      v10 = *(_WORD *)(*(_QWORD *)(a1 + 72) + 8LL);
      PciWriteDeviceConfig(*(_QWORD *)(a1 + 8), (__int64)&v10, *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 56LL) + 16, 2);
    }
    while ( (*(_WORD *)(*(_QWORD *)(a1 + 72) + 8LL) & 3) != (v10 & 3) );
    v2 = *(_DWORD *)a1;
  }
  if ( v2 <= 0xA )
  {
    v3 = 1699;
    if ( _bittest(&v3, v2) )
    {
      v4 = *(_WORD *)(a1 + 1572);
      if ( v4 )
      {
        if ( *(_BYTE *)(a1 + 1574) )
          PciWriteDeviceConfig(*(_QWORD *)(a1 + 8), a1 + 1580, v4 + 4, 4);
      }
    }
  }
  v5 = *(_WORD *)(a1 + 1586);
  if ( v5 && *(_BYTE *)(a1 + 1588) )
    PciWriteDeviceConfig(*(_QWORD *)(a1 + 8), a1 + 1600, v5 + 8, 8);
  if ( (*(_BYTE *)(a1 + 40) & 0xFu) >= 2 )
    PciWriteDeviceConfig(*(_QWORD *)(a1 + 8), a1 + 46, *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 56LL) + 40, 2);
  v6 = *(_WORD *)(a1 + 240);
  if ( v6 && (*(_DWORD *)(a1 + 1656) & 1) != 0 )
  {
    PciWriteDeviceConfig(*(_QWORD *)(a1 + 8), *(_QWORD *)(a1 + 1648), v6 + 12, *(_DWORD *)(a1 + 1644));
    v11 = *(_WORD **)(a1 + 1648);
    *v11 |= 1u;
    PciWriteDeviceConfig(*(_QWORD *)(a1 + 8), (__int64)&v11, *(unsigned __int16 *)(a1 + 240) + 12, 2);
    *v11 &= ~1u;
    _InterlockedAnd((volatile signed __int32 *)(a1 + 1656), 0xFFFFFFFE);
  }
  v7 = *(_WORD *)(a1 + 198);
  if ( v7 && (*(_DWORD *)(a1 + 1656) & 2) != 0 )
  {
    PciWriteDeviceConfig(
      *(_QWORD *)(a1 + 8),
      a1 + 200,
      v7 + ((*(_QWORD *)(*(_QWORD *)(a1 + 8) + 1352LL) & 0x1000000000000LL) != 0 ? 8 : 6),
      2);
    _InterlockedAnd((volatile signed __int32 *)(a1 + 1656), 0xFFFFFFFD);
  }
  v8 = *(_WORD *)(a1 + 208);
  if ( v8 )
  {
    PciWriteDeviceConfig(*(_QWORD *)(a1 + 8), a1 + 220, v8 + 8, 4);
    _InterlockedAnd((volatile signed __int32 *)(a1 + 1656), 0xFFFFFFFB);
  }
  PciApplyHPX(*(_QWORD *)(a1 + 8));
  return 0LL;
}
