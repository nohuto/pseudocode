/*
 * XREFs of sub_180086444 @ 0x180086444
 * Callers:
 *     sub_1800858AC @ 0x1800858AC (sub_1800858AC.c)
 *     sub_18010F73C @ 0x18010F73C (sub_18010F73C.c)
 * Callees:
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     sub_180086504 @ 0x180086504 (sub_180086504.c)
 *     sub_1800BACB4 @ 0x1800BACB4 (sub_1800BACB4.c)
 */

// Hidden C++ exception states: #wind=2
void **__fastcall sub_180086444(void **a1, __int64 a2)
{
  void **v4; // r14
  void **v5; // rax
  void **v6; // rsi
  LPVOID pv[7]; // [rsp+20h] [rbp-38h] BYREF

  pv[2] = a1;
  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  a1[3] = 0LL;
  a1[4] = 0LL;
  a1[5] = 0LL;
  *((_DWORD *)a1 + 12) = 0;
  a1[7] = 0LL;
  *((_BYTE *)a1 + 64) = 0;
  v4 = a1 + 9;
  a1[9] = 0LL;
  a1[10] = 0LL;
  a1[11] = 0LL;
  *((_DWORD *)a1 + 24) = 0;
  *((_BYTE *)a1 + 100) = 0;
  v5 = (void **)sub_180086504(pv, *(_QWORD *)a2);
  v6 = v5;
  if ( v4 != v5 )
  {
    sub_180058D2C(v4, *v5);
    *v6 = 0LL;
  }
  if ( pv[0] )
    CoTaskMemFree(pv[0]);
  sub_1800BACB4(a2);
  *((_DWORD *)a1 + 24) = *(_DWORD *)(a2 + 12);
  return a1;
}
