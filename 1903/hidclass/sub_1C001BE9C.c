/*
 * XREFs of sub_1C001BE9C @ 0x1C001BE9C
 * Callers:
 *     Callback @ 0x1C000EED0 (Callback.c)
 * Callees:
 *     sub_1C0008240 @ 0x1C0008240 (sub_1C0008240.c)
 */

void __fastcall sub_1C001BE9C(__int64 a1, char a2)
{
  KSPIN_LOCK *v2; // rsi
  KIRQL v5; // al
  int v6; // r8d
  KIRQL NewIrql; // [rsp+38h] [rbp+10h] BYREF

  v2 = (KSPIN_LOCK *)(a1 + 1704);
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1704));
  v6 = 0;
  NewIrql = v5;
  if ( a2 == 1 )
    v6 = 1024;
  *(_DWORD *)(a1 + 1680) = *(_DWORD *)(a1 + 1680) & 0xFFFFFBFF | v6;
  sub_1C0008240(a1, &NewIrql);
  KeReleaseSpinLock(v2, NewIrql);
}
