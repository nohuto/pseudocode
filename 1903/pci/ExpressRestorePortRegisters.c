/*
 * XREFs of ExpressRestorePortRegisters @ 0x1C000214C
 * Callers:
 *     PciRestoreDeviceRegisters @ 0x1C0003A30 (PciRestoreDeviceRegisters.c)
 *     PciAttemptDeviceReset @ 0x1C0059EA8 (PciAttemptDeviceReset.c)
 * Callees:
 *     PciApplyHPX @ 0x1C00022A0 (PciApplyHPX.c)
 *     PciWriteDeviceConfig @ 0x1C0004C50 (PciWriteDeviceConfig.c)
 */

__int64 __fastcall ExpressRestorePortRegisters(__int64 a1)
{
  __int64 v2; // rcx
  unsigned int v3; // eax
  int v4; // ecx
  unsigned __int16 v5; // ax
  unsigned __int16 v6; // ax
  unsigned __int16 v7; // cx
  unsigned __int16 v8; // dx
  unsigned __int16 v9; // ax
  __int16 v11; // [rsp+30h] [rbp+8h] BYREF
  _WORD *v12; // [rsp+38h] [rbp+10h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  v11 = 0;
  PciWriteDeviceConfig(v2, a1 + 42, (unsigned int)*(unsigned __int8 *)(v2 + 60) + 8);
  v3 = *(_DWORD *)a1;
  if ( (*(_DWORD *)a1 & 0xFFFFFFFA) == 0 && v3 != 4 || v3 == 7 )
  {
    do
    {
      v11 = *(_WORD *)(*(_QWORD *)(a1 + 72) + 8LL);
      PciWriteDeviceConfig(
        *(_QWORD *)(a1 + 8),
        &v11,
        (unsigned int)*(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 60LL) + 16);
    }
    while ( (*(_WORD *)(*(_QWORD *)(a1 + 72) + 8LL) & 3) != (v11 & 3) );
    v3 = *(_DWORD *)a1;
  }
  if ( v3 <= 0xA )
  {
    v4 = 1699;
    if ( _bittest(&v4, v3) )
    {
      v5 = *(_WORD *)(a1 + 1580);
      if ( v5 )
      {
        if ( *(_BYTE *)(a1 + 1582) )
          PciWriteDeviceConfig(*(_QWORD *)(a1 + 8), a1 + 1588, (unsigned int)v5 + 4);
      }
    }
  }
  v6 = *(_WORD *)(a1 + 1594);
  if ( v6 && *(_BYTE *)(a1 + 1596) )
    PciWriteDeviceConfig(*(_QWORD *)(a1 + 8), a1 + 1608, (unsigned int)v6 + 8);
  if ( (*(_BYTE *)(a1 + 40) & 0xFu) >= 2 )
    PciWriteDeviceConfig(
      *(_QWORD *)(a1 + 8),
      a1 + 46,
      (unsigned int)*(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 60LL) + 40);
  v7 = *(_WORD *)(a1 + 248);
  if ( v7 && (*(_DWORD *)(a1 + 1664) & 1) != 0 )
  {
    PciWriteDeviceConfig(*(_QWORD *)(a1 + 8), *(_QWORD *)(a1 + 1656), (unsigned int)v7 + 12);
    v12 = *(_WORD **)(a1 + 1656);
    *v12 |= 1u;
    PciWriteDeviceConfig(*(_QWORD *)(a1 + 8), &v12, (unsigned int)*(unsigned __int16 *)(a1 + 248) + 12);
    *v12 &= ~1u;
    _InterlockedAnd((volatile signed __int32 *)(a1 + 1664), 0xFFFFFFFE);
  }
  v8 = *(_WORD *)(a1 + 204);
  if ( v8 && (*(_DWORD *)(a1 + 1664) & 2) != 0 )
  {
    PciWriteDeviceConfig(
      *(_QWORD *)(a1 + 8),
      a1 + 206,
      v8 + ((*(_QWORD *)(*(_QWORD *)(a1 + 8) + 1408LL) & 0x1000000000000LL) != 0 ? 8 : 6));
    _InterlockedAnd((volatile signed __int32 *)(a1 + 1664), 0xFFFFFFFD);
  }
  v9 = *(_WORD *)(a1 + 214);
  if ( v9 )
  {
    PciWriteDeviceConfig(*(_QWORD *)(a1 + 8), a1 + 224, (unsigned int)v9 + 8);
    _InterlockedAnd((volatile signed __int32 *)(a1 + 1664), 0xFFFFFFFB);
  }
  PciApplyHPX(*(_QWORD *)(a1 + 8));
  return 0LL;
}
