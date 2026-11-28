/*
 * XREFs of sub_1804A3068 @ 0x1804A3068
 * Callers:
 *     sub_1804A4C98 @ 0x1804A4C98 (sub_1804A4C98.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_180028A98 @ 0x180028A98 (sub_180028A98.c)
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_1800BBBD0 @ 0x1800BBBD0 (sub_1800BBBD0.c)
 *     sub_1801CABF4 @ 0x1801CABF4 (sub_1801CABF4.c)
 */

__int64 __fastcall sub_1804A3068(__int64 *pData)
{
  int v2; // ebx
  __int64 v4; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v5[4]; // [rsp+28h] [rbp-10h] BYREF

  v4 = pData[4];
  v5[0] = 1;
  sub_18001DEC0(pData + 5);
  v2 = sub_180028A98(pData + 5, (__int64)&stru_1805F6608, &v4, v5);
  if ( v2 >= 0 )
  {
    sub_1800444F8(pData + 4);
    sub_1801CABF4((__int64)pData);
    if ( SHCreateThread(sub_1804A4C50, pData, 0xAu, 0LL)
      || GetLastError() == 87 && SHCreateThread(sub_1804A4C50, pData, 8u, 0LL) )
    {
      return 0;
    }
    else
    {
      v2 = -2147024882;
      sub_1800BBBD0((__int64)pData);
    }
  }
  return (unsigned int)v2;
}
