/*
 * XREFs of sub_180444200 @ 0x180444200
 * Callers:
 *     <none>
 * Callees:
 *     sub_180440DC0 @ 0x180440DC0 (sub_180440DC0.c)
 *     sub_180445268 @ 0x180445268 (sub_180445268.c)
 *     sub_180445560 @ 0x180445560 (sub_180445560.c)
 *     sub_180446334 @ 0x180446334 (sub_180446334.c)
 *     sub_180446A20 @ 0x180446A20 (sub_180446A20.c)
 *     sub_180448FA4 @ 0x180448FA4 (sub_180448FA4.c)
 *     sub_180449C0C @ 0x180449C0C (sub_180449C0C.c)
 */

__int64 __fastcall sub_180444200(__int64 a1, __int64 a2, int a3, IID *a4, void **a5)
{
  void **ppv; // r14
  __int64 v6; // rsi
  int v10; // edi
  __int64 v12; // [rsp+70h] [rbp+8h] BYREF

  ppv = a5;
  v6 = a1 - 8;
  *a5 = 0LL;
  v10 = sub_180448FA4(a1 - 8, a2, 0LL, 2LL, a3);
  if ( v10 >= 0 )
  {
    if ( (*(_DWORD *)(a1 + 184) & 0x4000) != 0 )
      v10 = sub_180446334(v6, *(_QWORD *)(a1 + 176));
    if ( v10 >= 0 )
    {
      v10 = sub_180449C0C(
              v6,
              *(_QWORD *)(a1 + 176),
              ((*(_DWORD *)(a1 + 184) & 0x10) << 21) | (*(_BYTE *)(a1 + 200) != 0 ? 136314880 : 0x8000000),
              (unsigned int)&v12,
              (__int64)&a5);
      if ( (unsigned int)sub_180445560((unsigned int)v10) && v12 != -1 )
        v10 = sub_180440DC0(
                *(_QWORD *)(a1 + 176),
                v12,
                *(_QWORD *)(a1 + 168),
                a3,
                *(_DWORD *)(a1 + 184),
                (int)a5,
                *(_QWORD *)(a1 + 192),
                0,
                a4,
                ppv);
      sub_180445268(&v12);
    }
  }
  sub_180446A20(v6);
  return (unsigned int)v10;
}
