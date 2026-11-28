/*
 * XREFs of sub_180127344 @ 0x180127344
 * Callers:
 *     sub_180414EC0 @ 0x180414EC0 (sub_180414EC0.c)
 *     sub_18043D584 @ 0x18043D584 (sub_18043D584.c)
 * Callees:
 *     sub_180001708 @ 0x180001708 (sub_180001708.c)
 *     sub_1800483F8 @ 0x1800483F8 (sub_1800483F8.c)
 *     sub_18012788C @ 0x18012788C (sub_18012788C.c)
 */

char __fastcall sub_180127344(int *a1)
{
  _DWORD *v2; // rax
  __int64 v3; // r8
  __int64 v4; // r9
  int v6; // [rsp+48h] [rbp+10h] BYREF
  __int64 v7; // [rsp+50h] [rbp+18h] BYREF

  v2 = (_DWORD *)sub_18012788C();
  if ( *v2 > 5u )
  {
    LOBYTE(v2) = sub_1800483F8((__int64)v2, 0x400000000000LL);
    if ( (_BYTE)v2 )
    {
      v6 = *a1;
      v7 = 0x2000000LL;
      LOBYTE(v2) = sub_180001708(v4, (int)&unk_18061A8B5, v3, v4, (__int64)&v6, (__int64)&v7);
    }
  }
  return (char)v2;
}
