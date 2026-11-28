/*
 * XREFs of sub_180434288 @ 0x180434288
 * Callers:
 *     sub_1804345C0 @ 0x1804345C0 (sub_1804345C0.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_180028A98 @ 0x180028A98 (sub_180028A98.c)
 *     sub_1800D0680 @ 0x1800D0680 (sub_1800D0680.c)
 */

__int64 __fastcall sub_180434288(__int64 *pData, char *Src, __int64 a3, __int64 a4, __int64 a5)
{
  int v8; // ebx
  __int64 v10; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v11[4]; // [rsp+28h] [rbp-10h] BYREF

  v8 = sub_1800D0680(Src, pData);
  if ( v8 >= 0 )
  {
    v11[0] = 1;
    v10 = a3;
    sub_18001DEC0(pData + 13);
    v8 = sub_180028A98(pData + 13, (__int64)&stru_1805F6608, &v10, v11);
    if ( v8 >= 0 )
    {
      v11[0] = 1;
      v10 = a5;
      sub_18001DEC0(pData + 15);
      v8 = sub_180028A98(pData + 15, (__int64)&stru_1805F4748, &v10, v11);
      if ( v8 >= 0 )
      {
        if ( a4 )
        {
          v11[0] = 1;
          v10 = a4;
          sub_18001DEC0(pData + 14);
          v8 = sub_180028A98(pData + 14, (__int64)&stru_1805FDD10, &v10, v11);
        }
        if ( v8 >= 0 && !SHCreateThread(sub_180437A50, pData, 0x48u, 0LL) )
          return (unsigned int)-2147024882;
      }
    }
  }
  return (unsigned int)v8;
}
