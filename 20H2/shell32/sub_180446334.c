/*
 * XREFs of sub_180446334 @ 0x180446334
 * Callers:
 *     sub_180444200 @ 0x180444200 (sub_180444200.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_18043B960 @ 0x18043B960 (sub_18043B960.c)
 *     sub_18043BA40 @ 0x18043BA40 (sub_18043BA40.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180446334(__int64 a1, __int64 a2)
{
  unsigned int v3; // ebx
  __int64 v5; // [rsp+20h] [rbp-28h] BYREF
  int v6; // [rsp+28h] [rbp-20h]
  LPVOID lpMem; // [rsp+30h] [rbp-18h]
  int v8; // [rsp+58h] [rbp+10h] BYREF

  v5 = a2;
  v3 = 0;
  lpMem = 0LL;
  v6 = 0;
  if ( (int)sub_18043B960(&v5, &v8) >= 0
    && v8
    && (unsigned int)sub_18043BA40((__int64)&v5, *(_QWORD *)(a1 + 824)) == -2147023673 )
  {
    v3 = -2144927744;
  }
  sub_180111ECC(lpMem);
  return v3;
}
