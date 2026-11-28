/*
 * XREFs of sub_1800D2330 @ 0x1800D2330
 * Callers:
 *     sub_1800D1960 @ 0x1800D1960 (sub_1800D1960.c)
 *     sub_1800D1A3C @ 0x1800D1A3C (sub_1800D1A3C.c)
 *     sub_1800D22B0 @ 0x1800D22B0 (sub_1800D22B0.c)
 *     sub_18041A534 @ 0x18041A534 (sub_18041A534.c)
 *     sub_18041B5D0 @ 0x18041B5D0 (sub_18041B5D0.c)
 *     sub_18041B6A0 @ 0x18041B6A0 (sub_18041B6A0.c)
 *     sub_18041BD40 @ 0x18041BD40 (sub_18041BD40.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     SHCreateItemFromParsingName @ 0x180043520 (SHCreateItemFromParsingName.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 __fastcall sub_1800D2330(__int64 a1)
{
  void **v1; // rbx
  HRESULT v4; // ebx
  __int64 v5; // rax
  __int64 v6; // rbx
  __int64 *v7; // rsi
  int v8; // edx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (void **)(a1 + 520);
  if ( *(_QWORD *)(a1 + 520)
    || (sub_18001DEC0((__int64 *)(a1 + 520)),
        v4 = SHCreateItemFromParsingName(L"shell:::{679f85cb-0220-4080-b29b-5540cc05aab6}", 0LL, &stru_1805F46A0, v1),
        v4 >= 0) )
  {
    if ( *(_QWORD *)(a1 + 528) )
      return 0LL;
    v5 = sub_1801119B0(32LL, &unk_1806D9678);
    v6 = v5;
    if ( v5 )
    {
      *(_DWORD *)(v5 + 8) = 0;
      *(_QWORD *)(v5 + 16) = 0LL;
      *(_DWORD *)(v5 + 24) = 0;
      *(_QWORD *)v5 = off_18059E480;
      *(_DWORD *)(v5 + 28) = 50;
    }
    else
    {
      v6 = 0LL;
    }
    v7 = *(__int64 **)(a1 + 528);
    *(_QWORD *)(a1 + 528) = 0LL;
    if ( v7 )
    {
      sub_18001DEC0(v7 + 2);
      sub_180111ECC(v7);
    }
    *(_QWORD *)(a1 + 528) = v6;
    if ( v6 )
      return 0LL;
    v4 = -2147024882;
    v8 = 545;
  }
  else
  {
    v8 = 538;
  }
  sub_18006CA9C((int)retaddr, v8, (int)"shell\\shell32\\propertreehost.cpp", v4);
  return (unsigned int)v4;
}
