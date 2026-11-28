/*
 * XREFs of sub_18020CE10 @ 0x18020CE10
 * Callers:
 *     <none>
 * Callees:
 *     sub_18007C2F8 @ 0x18007C2F8 (sub_18007C2F8.c)
 */

__int64 __fastcall sub_18020CE10(__int64 a1, __int64 a2, int a3)
{
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 32));
  *(_OWORD *)(a1 + 1164) = *(_OWORD *)a2;
  *(_DWORD *)(a1 + 1180) = *(_DWORD *)(a2 + 16);
  if ( !(unsigned int)sub_18007C2F8(a2, (__int64)&xmmword_1805F61D8) )
  {
    *(_OWORD *)(a1 + 1252) = *(_OWORD *)a2;
    *(_DWORD *)(a1 + 1268) = *(_DWORD *)(a2 + 16);
    *(_OWORD *)(a1 + 1224) = *(_OWORD *)&xmmword_1805F61D8;
    *(_DWORD *)(a1 + 1240) = 0;
  }
  *(_DWORD *)(a1 + 1184) = a3;
  ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 32));
  return sub_18020DFA0(a1, 1LL);
}
