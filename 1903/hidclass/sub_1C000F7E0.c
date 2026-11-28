/*
 * XREFs of sub_1C000F7E0 @ 0x1C000F7E0
 * Callers:
 *     sub_1C00066F0 @ 0x1C00066F0 (sub_1C00066F0.c)
 *     sub_1C0013BF0 @ 0x1C0013BF0 (sub_1C0013BF0.c)
 *     sub_1C00165AC @ 0x1C00165AC (sub_1C00165AC.c)
 *     sub_1C00198F4 @ 0x1C00198F4 (sub_1C00198F4.c)
 * Callees:
 *     sub_1C0007E00 @ 0x1C0007E00 (sub_1C0007E00.c)
 *     sub_1C000AF70 @ 0x1C000AF70 (sub_1C000AF70.c)
 *     sub_1C00163D0 @ 0x1C00163D0 (sub_1C00163D0.c)
 */

__int64 __fastcall sub_1C000F7E0(__int64 a1, char a2)
{
  KSPIN_LOCK *v2; // rsi
  char v5; // di
  KIRQL v6; // al
  int v7; // edx
  KIRQL v8; // r14
  int v9; // edx

  v2 = (KSPIN_LOCK *)(a1 + 312);
  v5 = 0;
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 312));
  v7 = *(_DWORD *)(a1 + 1772);
  v8 = v6;
  if ( v7 <= 0 )
  {
    sub_1C00163D0("Invalid InFlightIoCount");
    v7 = *(_DWORD *)(a1 + 1772);
  }
  v9 = v7 - 1;
  *(_DWORD *)(a1 + 1772) = v9;
  if ( !v9 && *(_BYTE *)(a1 + 1652) )
  {
    *(_BYTE *)(a1 + 1652) = 0;
    v5 = 1;
  }
  KeReleaseSpinLock(v2, v8);
  if ( v5 )
    sub_1C000AF70((char *)(a1 + 632), 2022);
  return sub_1C0007E00(a1, 8, a2);
}
