/*
 * XREFs of sub_1C0002294 @ 0x1C0002294
 * Callers:
 *     sub_1C0001E40 @ 0x1C0001E40 (sub_1C0001E40.c)
 *     sub_1C00180B0 @ 0x1C00180B0 (sub_1C00180B0.c)
 *     sub_1C003F8D0 @ 0x1C003F8D0 (sub_1C003F8D0.c)
 * Callees:
 *     sub_1C0002314 @ 0x1C0002314 (sub_1C0002314.c)
 */

void __fastcall sub_1C0002294(__int64 a1)
{
  __int64 v1; // rax
  KSPIN_LOCK *v3; // rdi
  KIRQL v4; // al
  __int16 v5; // bx

  v1 = *(_QWORD *)(a1 + 144);
  if ( !v1 || *(_BYTE *)(v1 + 12) != 2 )
  {
    v3 = (KSPIN_LOCK *)(a1 + 560);
    v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 560));
    v5 = ++*(_WORD *)(a1 + 628);
    KeReleaseSpinLock(v3, v4);
    if ( v5 == 1 )
      sub_1C0002314(a1, 0LL);
  }
}
