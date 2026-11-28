/*
 * XREFs of sub_1804EA328 @ 0x1804EA328
 * Callers:
 *     sub_1804E8500 @ 0x1804E8500 (sub_1804E8500.c)
 * Callees:
 *     SHChangeNotify @ 0x18004A9B0 (SHChangeNotify.c)
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     SHUpdateRecycleBinIcon @ 0x1800C4E90 (SHUpdateRecycleBinIcon.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1804E3CE0 @ 0x1804E3CE0 (sub_1804E3CE0.c)
 */

__int64 __fastcall sub_1804EA328(_DWORD *a1, int a2)
{
  unsigned int v2; // esi
  signed int v5; // ebp
  __int64 *v6; // r15
  _DWORD *v7; // rdi
  __int64 v8; // rax
  const WCHAR *v9; // r14
  const WCHAR *ExtensionW; // rax
  int v11; // eax
  __int64 v12; // rdx
  __int64 bIgnoreCase; // [rsp+20h] [rbp-268h]
  WCHAR *v15; // [rsp+30h] [rbp-258h]
  WCHAR v16[264]; // [rsp+40h] [rbp-248h] BYREF

  v2 = 0;
  a1[1386] = 0;
  if ( a1[1364] )
  {
    v5 = 0;
    v6 = (__int64 *)&off_1805DA600;
    v7 = a1 + 275;
    do
    {
      v8 = 262LL * v5;
      v9 = (const WCHAR *)&a1[v8 + 145];
      v15 = (WCHAR *)&a1[v8 + 14];
      if ( lstrcmpiW(v9, v15) || *v7 != *(v7 - 131) )
      {
        ExtensionW = PathFindExtensionW(v9);
        if ( CompareStringOrdinal(ExtensionW, -1, L".ico", -1, 1) == 2 )
        {
          v11 = sub_180055790(v16, 260LL, (__int64)v9);
        }
        else
        {
          LODWORD(bIgnoreCase) = *v7;
          v11 = sub_180056860((char *)v16, 260LL, (const char *)L"%s,%d", v9, bIgnoreCase);
        }
        v2 = v11;
        if ( v11 >= 0 )
        {
          sub_1804E3CE0(*v6, v12, (const WCHAR *)&unk_1805DA608 + 32 * (__int64)v5, v16);
          sub_180055790(v15, 260LL, (__int64)v9);
          *(v7 - 131) = *v7;
          a1[1386] = 1;
        }
      }
      ++v5;
      v6 += 8;
      v7 += 262;
    }
    while ( (unsigned int)v5 < 5 );
    if ( a1[1386] && a2 == 2 )
    {
      a1[1386] = 0;
      SHChangeNotify(0x8000000, 0, 0LL, 0LL);
      SHUpdateRecycleBinIcon();
    }
  }
  return v2;
}
