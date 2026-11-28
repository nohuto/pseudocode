/*
 * XREFs of sub_180519EAC @ 0x180519EAC
 * Callers:
 *     sub_18051A354 @ 0x18051A354 (sub_18051A354.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_180028A98 @ 0x180028A98 (sub_180028A98.c)
 *     sub_1800D0680 @ 0x1800D0680 (sub_1800D0680.c)
 */

__int64 __fastcall sub_180519EAC(__int64 a1, __int64 a2, int a3, char *a4, char *Src)
{
  __int64 result; // rax
  __int64 v9; // [rsp+20h] [rbp-38h] BYREF
  unsigned int v10[12]; // [rsp+28h] [rbp-30h] BYREF

  v10[0] = 1;
  v9 = a2;
  sub_18001DEC0((__int64 *)(a1 + 24));
  result = sub_180028A98((__int64 *)(a1 + 24), (__int64)&iid, &v9, v10);
  if ( (int)result >= 0 )
  {
    result = sub_1800D0680(a4, (_QWORD *)(a1 + 8));
    if ( (int)result >= 0 )
    {
      result = sub_1800D0680(Src, (_QWORD *)(a1 + 16));
      if ( (int)result >= 0 )
        *(_DWORD *)a1 = a3;
    }
  }
  return result;
}
