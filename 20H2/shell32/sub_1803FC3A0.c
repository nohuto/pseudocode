/*
 * XREFs of sub_1803FC3A0 @ 0x1803FC3A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803FD680 @ 0x1803FD680 (sub_1803FD680.c)
 *     sub_1803FDC8C @ 0x1803FDC8C (sub_1803FDC8C.c)
 */

__int64 __fastcall sub_1803FC3A0(__int64 a1, int a2, __int64 a3)
{
  unsigned int v3; // ecx
  __int64 v4; // r10
  char v7; // [rsp+28h] [rbp-20h]

  v3 = 0;
  v4 = a3;
  if ( a2 == 1 )
  {
    v7 = 0;
    return (unsigned int)sub_1803FDC8C(0LL, a3, 0LL, 0LL, 0, v7, 1);
  }
  if ( !a2 || (unsigned int)(a2 - 5) <= 1 )
  {
    LOBYTE(a3) = 1;
    return (unsigned int)sub_1803FD680(0LL, v4, a3);
  }
  return v3;
}
