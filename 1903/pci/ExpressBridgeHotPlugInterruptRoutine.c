/*
 * XREFs of ExpressBridgeHotPlugInterruptRoutine @ 0x1C001DFCC
 * Callers:
 *     ExpressBridgeSimulateHotPlugInterrupt @ 0x1C001E230 (ExpressBridgeSimulateHotPlugInterrupt.c)
 *     ExpressDownstreamSwitchPortInterruptRoutine @ 0x1C001E480 (ExpressDownstreamSwitchPortInterruptRoutine.c)
 *     ExpressRootPortInterruptRoutine @ 0x1C001F020 (ExpressRootPortInterruptRoutine.c)
 * Callees:
 *     PciWriteSlotConfig @ 0x1C0001CE8 (PciWriteSlotConfig.c)
 *     PciReadSlotConfig @ 0x1C0002770 (PciReadSlotConfig.c)
 */

unsigned __int16 __fastcall ExpressBridgeHotPlugInterruptRoutine(
        __int64 a1,
        __int64 a2,
        volatile signed __int32 *a3,
        _BYTE *a4,
        __int64 a5)
{
  __int64 *v5; // rax
  _BYTE *v6; // r15
  __int64 v10; // rcx
  unsigned int v12; // edx
  unsigned int v13; // r9d
  __int64 v14; // rcx
  unsigned __int16 result; // ax
  __int16 v16; // dx
  __int16 v17; // cx
  __int16 v18; // [rsp+70h] [rbp+40h] BYREF
  __int16 v19; // [rsp+78h] [rbp+48h] BYREF

  v5 = *(__int64 **)(a1 + 8);
  v6 = (_BYTE *)a5;
  v18 = 0;
  v19 = 0;
  LOWORD(a5) = 0;
  v10 = *v5;
  *a4 = 0;
  v12 = *((_DWORD *)v5 + 2);
  v13 = *((unsigned __int8 *)v5 + 925) + 24;
  v14 = *(_QWORD *)(v10 + 104);
  *v6 = 0;
  PciReadSlotConfig(v14, v12, &v18, v13, 2u);
  result = (unsigned __int16)PciReadSlotConfig(
                               *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
                               *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
                               &v19,
                               (unsigned int)*(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 26,
                               2u);
  v16 = v18;
  if ( (v18 & 0x20) != 0 )
  {
    v17 = v19;
    if ( (v18 & 0x10) != 0 && (v19 & 0x10) != 0 )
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
    if ( (v16 & 1) != 0 && (v17 & 1) != 0 )
    {
      *(_DWORD *)(a2 + 436) |= 4u;
      result |= 1u;
      LOWORD(a5) = result;
    }
    if ( (v16 & 2) != 0 && (v17 & 2) != 0 )
    {
      *(_DWORD *)(a2 + 436) |= 0x10u;
      result |= 2u;
      LOWORD(a5) = result;
    }
    if ( (v16 & 4) != 0 && (v17 & 4) != 0 )
    {
      *(_DWORD *)(a2 + 436) |= 2u;
      result |= 4u;
      LOWORD(a5) = result;
    }
    if ( (v16 & 8) != 0 && (v17 & 8) != 0 )
    {
      *(_DWORD *)(a2 + 436) |= 1u;
      result |= 8u;
      LOWORD(a5) = result;
    }
    if ( (v16 & 0x1000) != 0 && (v17 & 0x100) != 0 )
    {
      *(_DWORD *)(a2 + 436) |= 8u;
      result |= 0x100u;
      LOWORD(a5) = result;
    }
    if ( result )
    {
      *a4 = 1;
      *v6 = 1;
      _InterlockedOr(a3, 2u);
      return PciWriteSlotConfig(
               *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
               *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
               (__int64)&a5,
               (unsigned int)*(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 26,
               2);
    }
  }
  return result;
}
