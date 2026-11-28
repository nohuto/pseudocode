/*
 * XREFs of sub_1C00181A8 @ 0x1C00181A8
 * Callers:
 *     HandleInformation @ 0x1C000DF10 (HandleInformation.c)
 * Callees:
 *     sub_1C0002314 @ 0x1C0002314 (sub_1C0002314.c)
 *     sub_1C0005C00 @ 0x1C0005C00 (sub_1C0005C00.c)
 *     sub_1C000BF48 @ 0x1C000BF48 (sub_1C000BF48.c)
 */

void __fastcall sub_1C00181A8(__int64 a1, __int64 a2, int a3)
{
  _IRP *v3; // rdi
  KIRQL v5; // al
  _IRP *v6; // rdx
  int v7; // edx
  int v8; // r8d
  __int64 v9; // rcx

  v3 = 0LL;
  sub_1C0002314(a1, 4, a3);
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 560));
  v6 = *(_IRP **)(a1 + 416);
  if ( v6 )
  {
    *(_QWORD *)(a1 + 416) = 0LL;
    v3 = v6;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 560), v5);
  if ( v3 )
  {
    IoCancelIrp(v3);
  }
  else if ( *(int *)(a1 + 636) < 0 )
  {
    sub_1C0002314(a1, 2, v8);
  }
  v9 = *(_QWORD *)(a1 + 104);
  if ( v9 )
  {
    if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
    {
      LOBYTE(v7) = 4;
      sub_1C000BF48(*(_QWORD *)(v9 + 872), v7, 5, 25, (__int64)&unk_1C0029AE0, a1);
      v9 = *(_QWORD *)(a1 + 104);
    }
    sub_1C0005C00((volatile signed __int32 *)v9, 7);
  }
}
