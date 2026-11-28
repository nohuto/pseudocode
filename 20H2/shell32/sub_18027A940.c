/*
 * XREFs of sub_18027A940 @ 0x18027A940
 * Callers:
 *     <none>
 * Callees:
 *     sub_180278FD0 @ 0x180278FD0 (sub_180278FD0.c)
 *     sub_18027BE7C @ 0x18027BE7C (sub_18027BE7C.c)
 *     sub_18027BFF4 @ 0x18027BFF4 (sub_18027BFF4.c)
 */

__int64 __fastcall sub_18027A940(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rsi

  v4 = a1 - 152;
  if ( (unsigned int)sub_180278FD0(a3, (__int64)L"Internal Navigation") )
    return sub_18027BE7C(v4, 0LL, a2, a3);
  else
    return sub_18027BFF4(v4, a2, a3);
}
