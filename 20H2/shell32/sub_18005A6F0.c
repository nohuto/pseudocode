/*
 * XREFs of sub_18005A6F0 @ 0x18005A6F0
 * Callers:
 *     sub_180059C50 @ 0x180059C50 (sub_180059C50.c)
 *     sub_18005A518 @ 0x18005A518 (sub_18005A518.c)
 *     sub_18006C36C @ 0x18006C36C (sub_18006C36C.c)
 *     sub_18006C8AC @ 0x18006C8AC (sub_18006C8AC.c)
 *     sub_1800B31D4 @ 0x1800B31D4 (sub_1800B31D4.c)
 *     sub_180106570 @ 0x180106570 (sub_180106570.c)
 *     sub_180247190 @ 0x180247190 (sub_180247190.c)
 *     DialogFunc @ 0x1802BDE90 (DialogFunc.c)
 *     sub_1802C3EA8 @ 0x1802C3EA8 (sub_1802C3EA8.c)
 *     sub_1802D2B44 @ 0x1802D2B44 (sub_1802D2B44.c)
 *     sub_1802D9190 @ 0x1802D9190 (sub_1802D9190.c)
 *     sub_1802E3E40 @ 0x1802E3E40 (sub_1802E3E40.c)
 *     sub_18036AE18 @ 0x18036AE18 (sub_18036AE18.c)
 *     sub_180378720 @ 0x180378720 (sub_180378720.c)
 *     sub_1804B0C88 @ 0x1804B0C88 (sub_1804B0C88.c)
 *     sub_1804D3090 @ 0x1804D3090 (sub_1804D3090.c)
 *     sub_18056CE34 @ 0x18056CE34 (sub_18056CE34.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18005A6F0(_WORD *a1, __int64 a2, _QWORD *a3)
{
  int v3; // edx
  __int64 v4; // rax

  if ( !a1 )
  {
    v3 = -2147024809;
LABEL_13:
    if ( a3 )
      *a3 = 0LL;
    return (unsigned int)v3;
  }
  v3 = 0;
  v4 = 0x7FFFFFFFLL;
  while ( *a1 )
  {
    ++a1;
    if ( !--v4 )
    {
      v3 = -2147024809;
      break;
    }
  }
  if ( a3 )
  {
    if ( v3 < 0 )
      *a3 = 0LL;
    else
      *a3 = 0x7FFFFFFF - v4;
  }
  if ( v3 < 0 )
    goto LABEL_13;
  return (unsigned int)v3;
}
