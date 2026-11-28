/*
 * XREFs of sub_1802367C0 @ 0x1802367C0
 * Callers:
 *     sub_180233CB0 @ 0x180233CB0 (sub_180233CB0.c)
 *     sub_1803E6980 @ 0x1803E6980 (sub_1803E6980.c)
 *     sub_1803E6A30 @ 0x1803E6A30 (sub_1803E6A30.c)
 *     sub_18057D4F4 @ 0x18057D4F4 (sub_18057D4F4.c)
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800CEB40 @ 0x1800CEB40 (sub_1800CEB40.c)
 *     sub_1801BA57C @ 0x1801BA57C (sub_1801BA57C.c)
 */

__int64 __fastcall sub_1802367C0(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  HANDLE Event; // rbx
  __int64 v5; // r8
  __int64 v6; // r9
  signed int v7; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  Event = CreateEventExW(0LL, 0LL, 0, 0x1F0003u);
  if ( Event )
  {
    GetLastError();
    sub_1800CEB40((void **)(a1 + 56), Event);
    v7 = 0;
  }
  else
  {
    v7 = sub_1801BA57C(v3, v2, v5, v6);
  }
  if ( v7 < 0 )
    sub_18006CA9C((int)retaddr, 1375, (int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\winrt.h", v7);
  return (unsigned int)v7;
}
