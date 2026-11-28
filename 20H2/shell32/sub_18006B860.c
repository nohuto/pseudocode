/*
 * XREFs of sub_18006B860 @ 0x18006B860
 * Callers:
 *     sub_18008A1D0 @ 0x18008A1D0 (sub_18008A1D0.c)
 * Callees:
 *     sub_180065C90 @ 0x180065C90 (sub_180065C90.c)
 *     sub_1800672C0 @ 0x1800672C0 (sub_1800672C0.c)
 *     sub_1800690EC @ 0x1800690EC (sub_1800690EC.c)
 *     sub_180069338 @ 0x180069338 (sub_180069338.c)
 *     sub_180069370 @ 0x180069370 (sub_180069370.c)
 *     sub_18006AB78 @ 0x18006AB78 (sub_18006AB78.c)
 *     sub_18006BA28 @ 0x18006BA28 (sub_18006BA28.c)
 *     sub_18006BF40 @ 0x18006BF40 (sub_18006BF40.c)
 *     sub_18006C028 @ 0x18006C028 (sub_18006C028.c)
 *     sub_18006C078 @ 0x18006C078 (sub_18006C078.c)
 *     sub_180070598 @ 0x180070598 (sub_180070598.c)
 *     sub_1800B5EBC @ 0x1800B5EBC (sub_1800B5EBC.c)
 *     sub_1800C6788 @ 0x1800C6788 (sub_1800C6788.c)
 *     sub_1800C6BC0 @ 0x1800C6BC0 (sub_1800C6BC0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18006B860(__int64 a1, __int16 a2)
{
  __int64 v4; // rsi
  unsigned int v5; // eax
  unsigned int v6; // ebx
  unsigned int v7; // eax
  int v9; // eax
  _BYTE v10[24]; // [rsp+30h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  if ( !*(_BYTE *)(a1 + 948) )
  {
    v4 = a1 - 80;
    sub_180069370((__int64)v10, (a1 + 56) & ((unsigned __int128)-(__int128)(unsigned __int64)(a1 - 80) >> 64), 0);
    if ( (a2 & 0x10) != 0 )
    {
      v5 = sub_18006C028(*(_QWORD *)(a1 + 936));
      sub_18006BA28(v4, v5);
    }
    if ( (a2 & 0x380) != 0 )
      sub_180065C90(v4);
    if ( (a2 & 3) != 0 )
    {
      v6 = sub_18006C078(*(_QWORD *)(a1 + 936));
      v7 = sub_18006BF40(*(_QWORD *)(a1 + 936));
      sub_1800B5EBC(v4, v7, v6);
    }
    if ( (a2 & 4) != 0 || (a2 & 8) != 0 )
    {
      if ( (unsigned int)sub_1800C6788(v4)
        && (*(_BYTE *)(a1 + 920) & 1) == 0
        && (*(_DWORD *)(a1 + 776) & 0x200) == 0
        && !(unsigned int)sub_180070598(*(_QWORD *)(a1 + 936)) )
      {
        api_ms_win_shlwapi_ie_l1_1_0_165(*(_QWORD *)(a1 + 760), 4294967280LL, 256LL);
        if ( (*(_BYTE *)(a1 + 920) & 0x20) != 0 )
        {
          (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 800) + 424LL))(*(_QWORD *)(a1 + 800), 0LL);
          if ( sub_18006AB78(v4) )
          {
            v9 = sub_1800672C0(a1 + 136, 1);
            sub_1800C6BC0((_DWORD)retaddr, 2287, (unsigned int)"shell\\shell32\\listviewhost.cpp", v9, 1, 159);
          }
        }
        api_ms_win_shlwapi_ie_l1_1_0_165(*(_QWORD *)(a1 + 760), 4294967280LL, 256LL);
      }
      sub_1800690EC(v4);
    }
    sub_180069338((__int64)v10);
  }
  return 0LL;
}
