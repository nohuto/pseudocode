/*
 * XREFs of sub_1802A61C0 @ 0x1802A61C0
 * Callers:
 *     <none>
 * Callees:
 *     SHChangeNotify @ 0x18004A9B0 (SHChangeNotify.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1802A5FE0 @ 0x1802A5FE0 (sub_1802A5FE0.c)
 *     sub_1802A6080 @ 0x1802A6080 (sub_1802A6080.c)
 *     sub_1802A651C @ 0x1802A651C (sub_1802A651C.c)
 */

__int64 __fastcall sub_1802A61C0(__int64 a1, __int64 a2, int a3)
{
  unsigned int v5; // edi
  __int16 dwItem1; // [rsp+20h] [rbp-28h] BYREF
  int dwItem1_2; // [rsp+22h] [rbp-26h]
  __int16 dwItem1_6; // [rsp+26h] [rbp-22h]
  int v10; // [rsp+28h] [rbp-20h]

  if ( *(_QWORD *)(a1 + 168) )
  {
    return (unsigned int)sub_1802A6080(a1, a2);
  }
  else
  {
    v5 = sub_1802A5FE0(a1 + 16, a2);
    if ( a3 )
      sub_1802A651C(a1 + 88, 0LL);
    if ( !*(_BYTE *)(a1 + 192) )
    {
      dwItem1_6 = 0;
      v10 = 0;
      dwItem1_2 = 15;
      dwItem1 = 10;
      SHChangeNotify(0x4000000, 0x3000u, &dwItem1, 0LL);
    }
  }
  return v5;
}
