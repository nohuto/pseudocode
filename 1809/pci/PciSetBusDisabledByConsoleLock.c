/*
 * XREFs of PciSetBusDisabledByConsoleLock @ 0x1C00579D4
 * Callers:
 *     PciSetConsoleState @ 0x1C0036064 (PciSetConsoleState.c)
 *     PciScanBus @ 0x1C00404D0 (PciScanBus.c)
 * Callees:
 *     PciReadSlotConfig @ 0x1C0005900 (PciReadSlotConfig.c)
 *     PciWriteSlotConfig @ 0x1C0006578 (PciWriteSlotConfig.c)
 */

__int16 __fastcall PciSetBusDisabledByConsoleLock(__int64 a1, char a2)
{
  _UNKNOWN **v2; // rax
  unsigned int *v3; // rbx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h] BYREF
  __int16 v7; // [rsp+40h] [rbp+8h] BYREF
  __int16 v8; // [rsp+50h] [rbp+18h] BYREF

  v2 = &retaddr;
  v3 = *(unsigned int **)(a1 + 96);
  if ( v3 )
  {
    PciReadSlotConfig(*(_QWORD *)(*(_QWORD *)v3 + 56LL), v3[2], &v7, 4u, 2u);
    if ( a2 )
      LOWORD(v2) = v7 & 0xFFFB;
    else
      LOWORD(v2) = v7 | 4;
    v8 = (__int16)v2;
    if ( (_WORD)v2 != v7 )
      LOWORD(v2) = PciWriteSlotConfig(*(_QWORD *)(*(_QWORD *)v3 + 56LL), v3[2], (__int64)&v8, 4u, 2);
  }
  return (__int16)v2;
}
