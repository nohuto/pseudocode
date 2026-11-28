/*
 * XREFs of sub_1C0015F94 @ 0x1C0015F94
 * Callers:
 *     sub_1C002C280 @ 0x1C002C280 (sub_1C002C280.c)
 *     sub_1C0032654 @ 0x1C0032654 (sub_1C0032654.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1C0015F94(__int64 a1)
{
  KIRQL v2; // al
  __int64 v3; // rdx
  _QWORD *v4; // rcx

  v2 = KeAcquireSpinLockRaiseToDpc(&SpinLock);
  v3 = qword_1C0025398;
  if ( a1 == qword_1C0025398 )
  {
    qword_1C0025398 = *(_QWORD *)(a1 + 424);
  }
  else
  {
    while ( v3 )
    {
      v4 = (_QWORD *)(v3 + 424);
      v3 = *(_QWORD *)(v3 + 424);
      if ( v3 == a1 )
      {
        *v4 = *(_QWORD *)(a1 + 424);
        break;
      }
    }
  }
  *(_QWORD *)(a1 + 424) = 0LL;
  KeReleaseSpinLock(&SpinLock, v2);
}
