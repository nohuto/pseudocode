/*
 * XREFs of sub_18036576C @ 0x18036576C
 * Callers:
 *     sub_180360CA0 @ 0x180360CA0 (sub_180360CA0.c)
 *     sub_180360E60 @ 0x180360E60 (sub_180360E60.c)
 *     sub_180363F54 @ 0x180363F54 (sub_180363F54.c)
 * Callees:
 *     sub_1803611C4 @ 0x1803611C4 (sub_1803611C4.c)
 *     sub_180365E08 @ 0x180365E08 (sub_180365E08.c)
 */

__int64 __fastcall sub_18036576C(int a1, int a2, _WORD *a3)
{
  __int64 result; // rax
  __int64 v5[3]; // [rsp+40h] [rbp-18h] BYREF

  result = sub_180365E08(a1, a2, 6144, 6144, 0LL, 0LL, v5, 0);
  if ( (int)result >= 0 )
    return sub_1803611C4(v5[0], a3);
  return result;
}
