/*
 * XREFs of ExpressBridgeHotPlugInterruptRoutine @ 0x1C001B30C
 * Callers:
 *     ExpressBridgeSimulateHotPlugInterrupt @ 0x1C001B560 (ExpressBridgeSimulateHotPlugInterrupt.c)
 *     ExpressDownstreamSwitchPortInterruptRoutine @ 0x1C001B790 (ExpressDownstreamSwitchPortInterruptRoutine.c)
 *     ExpressRootPortInterruptRoutine @ 0x1C001BFF0 (ExpressRootPortInterruptRoutine.c)
 * Callees:
 *     PciReadSlotConfig @ 0x1C0003D60 (PciReadSlotConfig.c)
 *     PciWriteSlotConfig @ 0x1C0006ACC (PciWriteSlotConfig.c)
 */

unsigned __int16 __fastcall ExpressBridgeHotPlugInterruptRoutine(
        __int64 a1,
        __int64 a2,
        volatile signed __int32 *a3,
        _BYTE *a4,
        __int64 a5)
{
  _BYTE *v5; // r15
  __int64 v7; // rax
  unsigned __int16 result; // ax
  __int16 v12; // dx
  __int16 v13; // cx
  __int16 v14; // [rsp+60h] [rbp+30h] BYREF
  __int16 v15; // [rsp+68h] [rbp+38h] BYREF

  v5 = (_BYTE *)a5;
  LOWORD(a5) = 0;
  v7 = *(_QWORD *)(a1 + 8);
  *a4 = 0;
  *v5 = 0;
  PciReadSlotConfig(
    *(_QWORD *)(*(_QWORD *)v7 + 56LL),
    *(_DWORD *)(v7 + 8),
    &v14,
    *(unsigned __int8 *)(v7 + 669) + 24,
    2u);
  result = (unsigned __int16)PciReadSlotConfig(
                               *(_QWORD *)(**(_QWORD **)(a1 + 8) + 56LL),
                               *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
                               &v15,
                               (unsigned int)*(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 669LL) + 26,
                               2u);
  v12 = v14;
  if ( (v14 & 0x20) != 0 )
  {
    v13 = v15;
    if ( (v14 & 0x10) != 0 && (v15 & 0x10) != 0 )
    {
      if ( *(_BYTE *)(a2 + 179) )
        ++*(_DWORD *)(a2 + 180);
      result = a5 | 0x10;
      *(_BYTE *)(a2 + 179) = 1;
      LOWORD(a5) = result;
    }
    else
    {
      result = a5;
    }
    if ( (v12 & 1) != 0 && (v13 & 1) != 0 )
    {
      *(_DWORD *)(a2 + 436) |= 4u;
      result |= 1u;
      LOWORD(a5) = result;
    }
    if ( (v12 & 2) != 0 && (v13 & 2) != 0 )
    {
      *(_DWORD *)(a2 + 436) |= 0x10u;
      result |= 2u;
      LOWORD(a5) = result;
    }
    if ( (v12 & 4) != 0 && (v13 & 4) != 0 )
    {
      *(_DWORD *)(a2 + 436) |= 2u;
      result |= 4u;
      LOWORD(a5) = result;
    }
    if ( (v12 & 8) != 0 && (v13 & 8) != 0 )
    {
      *(_DWORD *)(a2 + 436) |= 1u;
      result |= 8u;
      LOWORD(a5) = result;
    }
    if ( (v12 & 0x1000) != 0 && (v13 & 0x100) != 0 )
    {
      *(_DWORD *)(a2 + 436) |= 8u;
      result |= 0x100u;
      LOWORD(a5) = result;
    }
    if ( result )
    {
      *a4 = 1;
      *v5 = 1;
      _InterlockedOr(a3, 2u);
      return PciWriteSlotConfig(
               *(_QWORD *)(**(_QWORD **)(a1 + 8) + 56LL),
               *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
               (__int64)&a5,
               (unsigned int)*(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 669LL) + 26,
               2);
    }
  }
  return result;
}
