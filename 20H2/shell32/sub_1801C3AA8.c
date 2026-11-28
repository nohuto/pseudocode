/*
 * XREFs of sub_1801C3AA8 @ 0x1801C3AA8
 * Callers:
 *     sub_1801C4470 @ 0x1801C4470 (sub_1801C4470.c)
 * Callees:
 *     sub_180060730 @ 0x180060730 (sub_180060730.c)
 *     sub_180061CF0 @ 0x180061CF0 (sub_180061CF0.c)
 *     sub_1801C4628 @ 0x1801C4628 (sub_1801C4628.c)
 */

bool __fastcall sub_1801C3AA8(int a1, int a2, unsigned __int8 a3, int a4, __int64 a5)
{
  int v5; // ebp
  volatile __int32 *v7; // rdi
  int v11; // ebx
  bool v12; // si
  char v13; // dl
  int v14; // [rsp+68h] [rbp+20h] BYREF

  v5 = a3;
  v7 = (volatile __int32 *)&unk_1806D7920;
  if ( a4 )
    v7 = (volatile __int32 *)&unk_1806D7918;
  if ( (*v7 & 9) == 1 )
    return 0;
  if ( (*v7 & 1) != 0 )
    return (unsigned int)sub_1801C4628(a1, a2, a3, a4, 0LL, a5) != 0;
  v11 = dword_1806D7724;
  v14 = 1;
  if ( !dword_1806D7724 )
    v11 = sub_180061CF0((__int64)&byte_1806D7708);
  v12 = (unsigned int)sub_1801C4628(a1, a2, v5, a4, (__int64)&v14, a5) != 0;
  v13 = _InterlockedExchange(v7, v14 != 0 ? 11 : 3);
  if ( !v14 && (v13 & 2) == 0 )
    sub_180060730((__int64)&byte_1806D7708, v7, 0, v11);
  return v12;
}
