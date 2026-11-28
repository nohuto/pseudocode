/*
 * XREFs of sub_1800B6C80 @ 0x1800B6C80
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800A0D9C @ 0x1800A0D9C (sub_1800A0D9C.c)
 */

void __fastcall sub_1800B6C80(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  __int64 i; // rbx

  if ( a2 == 2 && a4 == 32 && TryAcquireSRWLockExclusive(&stru_1806D89B0) )
  {
    for ( i = qword_1806D89B8; i; i = *(_QWORD *)(i + 336) )
      sub_1800A0D9C(i);
    ReleaseSRWLockExclusive(&stru_1806D89B0);
  }
}
