/*
 * XREFs of sub_140006268 @ 0x140006268
 * Callers:
 *     sub_140006190 @ 0x140006190 (sub_140006190.c)
 * Callees:
 *     sub_140006380 @ 0x140006380 (sub_140006380.c)
 *     sub_140006508 @ 0x140006508 (sub_140006508.c)
 */

void __fastcall sub_140006268(__int64 a1, _QWORD *a2, __int64 a3, __int64 a4)
{
  RTL_SRWLOCK *v8; // rdi

  *a2 = 0LL;
  if ( *(_BYTE *)a1 )
  {
    v8 = (RTL_SRWLOCK *)(a1 + 32);
    AcquireSRWLockExclusive((PSRWLOCK)(a1 + 32));
    sub_140006508(a1 + 72, 0x418A073AA3BC7C75LL, a1);
    sub_140006508(a1 + 80, 0x418A073AA3BC88F5LL, a1);
    sub_140006380(a1 + 96, a2, a3, a4);
    if ( v8 )
      ReleaseSRWLockExclusive(v8);
  }
}
