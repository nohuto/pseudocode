/*
 * XREFs of sub_1C001BBD8 @ 0x1C001BBD8
 * Callers:
 *     sub_1C0012C68 @ 0x1C0012C68 (sub_1C0012C68.c)
 * Callees:
 *     sub_1C0008240 @ 0x1C0008240 (sub_1C0008240.c)
 *     sub_1C001C3F8 @ 0x1C001C3F8 (sub_1C001C3F8.c)
 */

bool __fastcall sub_1C001BBD8(__int64 a1, char a2, int a3, int a4)
{
  KIRQL v6; // al
  int v7; // edi
  KIRQL NewIrql; // [rsp+58h] [rbp+10h] BYREF

  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
    sub_1C001C3F8(*(_QWORD *)(a1 + 600), a2, a3, a4);
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1704));
  v7 = *(_DWORD *)(a1 + 1680);
  NewIrql = v6;
  *(_DWORD *)(a1 + 1680) = v7 & 0xFFFFFFF7 | (a2 != 0 ? 8 : 0);
  sub_1C0008240(a1, &NewIrql);
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 1704), NewIrql);
  return (v7 & 8) != 0;
}
