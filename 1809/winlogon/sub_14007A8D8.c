/*
 * XREFs of sub_14007A8D8 @ 0x14007A8D8
 * Callers:
 *     sub_14007AA50 @ 0x14007AA50 (sub_14007AA50.c)
 * Callees:
 *     sub_14000545C @ 0x14000545C (sub_14000545C.c)
 *     sub_140051CE0 @ 0x140051CE0 (sub_140051CE0.c)
 */

__int64 __fastcall sub_14007A8D8(__int64 a1, int a2, __int64 a3, __int64 a4, int a5, __int64 a6, int a7, int a8)
{
  unsigned int v10; // ebx

  v10 = sub_14000545C(a8);
  sub_140051CE0(
    a1,
    a2,
    (__int64)"onecore\\ds\\security\\umstartup\\candidateaccountmanagerpolicy\\candidateaccountmanagerpolicy.cpp",
    0LL,
    0LL,
    a6,
    2,
    v10);
  return v10;
}
