/*
 * XREFs of sub_180089470 @ 0x180089470
 * Callers:
 *     sub_180087E18 @ 0x180087E18 (sub_180087E18.c)
 *     sub_18008B860 @ 0x18008B860 (sub_18008B860.c)
 *     sub_1800917E0 @ 0x1800917E0 (sub_1800917E0.c)
 *     sub_1800BC26C @ 0x1800BC26C (sub_1800BC26C.c)
 *     sub_1801E77A0 @ 0x1801E77A0 (sub_1801E77A0.c)
 *     sub_1801EC610 @ 0x1801EC610 (sub_1801EC610.c)
 *     sub_1801FCE20 @ 0x1801FCE20 (sub_1801FCE20.c)
 * Callees:
 *     sub_180072E60 @ 0x180072E60 (sub_180072E60.c)
 *     sub_1800757A0 @ 0x1800757A0 (sub_1800757A0.c)
 *     sub_1800888D8 @ 0x1800888D8 (sub_1800888D8.c)
 *     sub_180088908 @ 0x180088908 (sub_180088908.c)
 *     sub_180088E94 @ 0x180088E94 (sub_180088E94.c)
 *     sub_1800897B0 @ 0x1800897B0 (sub_1800897B0.c)
 *     sub_180089B98 @ 0x180089B98 (sub_180089B98.c)
 *     sub_18008A740 @ 0x18008A740 (sub_18008A740.c)
 *     sub_1800C586C @ 0x1800C586C (sub_1800C586C.c)
 *     sub_1800C64E8 @ 0x1800C64E8 (sub_1800C64E8.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180089470(IUnknown *punkSite, int a2, int a3, int a4)
{
  int v8; // edi
  int v9; // ebp
  __int64 v10; // rcx
  __int64 v11; // r8
  IUnknown *v12; // rsi
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // rcx
  int v17; // eax
  _BYTE v19[8]; // [rsp+30h] [rbp-68h] BYREF
  IUnknown *punk[2]; // [rsp+38h] [rbp-60h] BYREF
  _BYTE v21[16]; // [rsp+48h] [rbp-50h] BYREF

  v8 = 1;
  v9 = 1;
  if ( LODWORD(punkSite[113].lpVtbl)
    || punkSite[112].lpVtbl
    || ((__int64)punkSite[100].lpVtbl & 0x4000000) != 0
    || LODWORD(punkSite[158].lpVtbl)
    || LODWORD(punkSite[172].lpVtbl)
    || (unsigned int)sub_1800897B0(punkSite)
    || punkSite[154].lpVtbl && (unsigned int)sub_1800757A0() )
  {
    if ( LODWORD(punkSite[158].lpVtbl) )
    {
      if ( (a2 & 0x10) != 0 || HIDWORD(punkSite[162].lpVtbl) == 2 )
        v8 = 2;
      HIDWORD(punkSite[162].lpVtbl) = v8;
    }
  }
  else
  {
    if ( (qword_1806DA480 & 1) != 0 )
      sub_1800C9170(v10, &unk_180622C20, v11, 1LL, punk);
    v12 = 0LL;
    punk[0] = 0LL;
    if ( (a2 & 0x40) != 0 && ((__int64)punkSite[100].lpVtbl & 0x10000000) == 0 && !(unsigned int)SHCORE_192(22LL) )
    {
      sub_1800C586C(1LL, punk);
      v12 = punk[0];
    }
    sub_1800888D8((__int64)punkSite);
    LODWORD(punkSite[158].lpVtbl) = 1;
    LODWORD(punkSite[159].lpVtbl) = 0;
    HIDWORD(punkSite[171].lpVtbl) = 1;
    LODWORD(punkSite[160].lpVtbl) = 0;
    sub_18008A740(punkSite);
    punk[0] = 0LL;
    v9 = sub_180089B98((_DWORD)punkSite, a2, a3, a4, (__int64)punk, (__int64)v19);
    if ( v9 >= 0 )
    {
      ++LODWORD(punkSite[114].lpVtbl);
      if ( (qword_1806DA480 & 1) != 0 )
        sub_1800C9170(v13, &unk_1806213B0, v14, 1LL, v21);
      v9 = sub_180088908(punkSite, punk[0], v14, v15, (__int64)v12);
    }
    if ( v12 )
      sub_1800C64E8(v12);
    v16 = 1024LL;
    v17 = LODWORD(punkSite[100].lpVtbl) ^ (LODWORD(punkSite[100].lpVtbl) ^ ((unsigned int)v9 >> 21)) & 0x400;
    LODWORD(punkSite[100].lpVtbl) = v17;
    if ( LODWORD(punkSite[158].lpVtbl) && ((v17 & 0x400) != 0 || !(unsigned int)sub_180088E94((__int64)punkSite)) )
    {
      sub_180072E60((__int64)punkSite, 1, 0);
      PostMessageW((HWND)punkSite[79].lpVtbl, 0x4B1u, 0LL, LODWORD(punkSite[114].lpVtbl));
    }
    if ( (qword_1806DA480 & 1) != 0 )
      sub_1800C9170(v16, &unk_180621AC0, v14, 1LL, v21);
    sub_1800E2310(punk);
  }
  return (unsigned int)v9;
}
