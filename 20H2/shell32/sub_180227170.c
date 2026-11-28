/*
 * XREFs of sub_180227170 @ 0x180227170
 * Callers:
 *     <none>
 * Callees:
 *     sub_180224B6C @ 0x180224B6C (sub_180224B6C.c)
 */

__int64 __fastcall sub_180227170(__int64 a1, unsigned int a2, __int64 a3, IID *a4)
{
  IID *v5; // [rsp+20h] [rbp-18h] BYREF

  if ( (a2 & 0x2000000) == 0 )
    return sub_180003830(a1, a2, a3, a4);
  v5 = a4;
  return sub_180224B6C(a1 - 8, a2, a3, &v5);
}
