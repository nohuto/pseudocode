/*
 * XREFs of sub_1400067CC @ 0x1400067CC
 * Callers:
 *     sub_1400066B0 @ 0x1400066B0 (sub_1400066B0.c)
 *     sub_140050558 @ 0x140050558 (sub_140050558.c)
 * Callees:
 *     sub_140006830 @ 0x140006830 (sub_140006830.c)
 *     sub_14005231C @ 0x14005231C (sub_14005231C.c)
 */

__int64 __fastcall sub_1400067CC(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rdi
  int v4; // eax
  int v5; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v8; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  v2 = 0LL;
  v8 = 0LL;
  v4 = sub_140006830(a1, a2, &v8);
  v5 = v4;
  if ( v4 < 0 )
  {
    sub_14005231C(retaddr, 97LL, "wil", (unsigned int)v4);
  }
  else
  {
    v2 = v8;
    v5 = 0;
  }
  if ( v5 < 0 )
  {
    sub_14005231C(retaddr, 106LL, "wil", (unsigned int)v5);
    return (unsigned int)v5;
  }
  else
  {
    *a2 = 4 * v2;
    return 0LL;
  }
}
