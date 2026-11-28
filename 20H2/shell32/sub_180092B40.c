/*
 * XREFs of sub_180092B40 @ 0x180092B40
 * Callers:
 *     sub_1804E01D0 @ 0x1804E01D0 (sub_1804E01D0.c)
 *     sub_1804E0698 @ 0x1804E0698 (sub_1804E0698.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_180030D00 @ 0x180030D00 (sub_180030D00.c)
 *     sub_180035170 @ 0x180035170 (sub_180035170.c)
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_18006C5C0 @ 0x18006C5C0 (sub_18006C5C0.c)
 *     sub_18006E244 @ 0x18006E244 (sub_18006E244.c)
 *     sub_18006EB70 @ 0x18006EB70 (sub_18006EB70.c)
 *     sub_180092A98 @ 0x180092A98 (sub_180092A98.c)
 *     sub_180092D20 @ 0x180092D20 (sub_180092D20.c)
 *     sub_1800935C4 @ 0x1800935C4 (sub_1800935C4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_1804E07A4 @ 0x1804E07A4 (sub_1804E07A4.c)
 *     sub_1804E0A80 @ 0x1804E0A80 (sub_1804E0A80.c)
 *     sub_1804E22C0 @ 0x1804E22C0 (sub_1804E22C0.c)
 *     sub_1804E2E08 @ 0x1804E2E08 (sub_1804E2E08.c)
 *     sub_1804E2F2C @ 0x1804E2F2C (sub_1804E2F2C.c)
 *     sub_180565018 @ 0x180565018 (sub_180565018.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180092B40(__int64 a1, __int64 a2, char a3, char a4)
{
  signed int v8; // edi
  char v9; // r14
  int v10; // r8d
  bool v11; // al
  __int16 v12; // bx
  __int64 v14; // rdx
  int v15; // ecx
  int v16; // r8d
  int v17; // edi
  int v18; // eax
  int v19; // r8d
  char v20; // [rsp+48h] [rbp-C0h]
  int v21; // [rsp+4Ch] [rbp-BCh] BYREF
  __int64 v22; // [rsp+50h] [rbp-B8h] BYREF
  FILETIME FileTime2; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD v24[100]; // [rsp+68h] [rbp-A0h] BYREF
  WCHAR pszPath[264]; // [rsp+388h] [rbp+280h] BYREF
  WCHAR pvData[264]; // [rsp+598h] [rbp+490h] BYREF
  WCHAR v27[264]; // [rsp+7A8h] [rbp+6A0h] BYREF

  v8 = 0;
  v9 = 1;
  v20 = 0;
  memset(v24, 0, sizeof(v24));
  memset(pszPath, 0, 0x208uLL);
  sub_180055790(pszPath, 260LL, a2);
  if ( sub_18006E244(pszPath, (const WCHAR *)(a1 + 628)) )
  {
    if ( PathFileExistsW(pszPath) )
      v9 = 0;
    else
      v8 = -2147467259;
  }
  if ( PathFileExistsW((LPCWSTR)(a1 + 628)) )
  {
    if ( (int)sub_1800935C4(a1, v24) >= 0 && sub_18006E244(pszPath, (const WCHAR *)&v24[3]) )
    {
      v20 = 1;
      sub_180092A98(dword_1806D8EF0, 1u);
      v11 = sub_180030D00(pvData);
      if ( !a4 && !*(_WORD *)(a1 + 40) && !v11 )
      {
        *(_QWORD *)(a1 + 1468) = v24[1];
        v9 = 0;
      }
    }
    v8 = 0;
  }
  if ( v8 >= 0 && v9 )
  {
    if ( (int)sub_180565018(pszPath, v27) >= 0 && (int)sub_1804E07A4(a1, v27, pvData) >= 0 )
    {
      v22 = 0LL;
      sub_18001DEC0(&v22);
      if ( (int)sub_18006EB70((char *)pvData, v14, &v22) >= 0
        && (int)sub_1804E22C0(v15, v22, v16, (unsigned int)&FileTime2, (__int64)&v21) >= 0 )
      {
        v17 = v21;
        if ( !a4 && v20 && !CompareFileTime((const FILETIME *)&v24[2], &FileTime2) && HIDWORD(v24[0]) == v17 )
          v9 = 0;
        if ( v9 )
        {
          memset((char *)v24 + 4, 0, 0x31CuLL);
          LODWORD(v24[0]) = 115578;
          sub_180055790(&v24[68], 128LL, a1 + 1212);
          HIDWORD(v24[0]) = v17;
          v24[2] = FileTime2;
          sub_180055790(&v24[3], 260LL, (__int64)pszPath);
          sub_180055790(&v24[68], 128LL, a1 + 1212);
        }
      }
      sub_18001DEC0(&v22);
    }
    v8 = 0;
  }
  v12 = *(_WORD *)(a1 + 40);
  if ( v8 < 0 )
    goto LABEL_15;
  if ( v9 )
  {
    sub_180035170(pszPath, HIDWORD(v24[0]));
    v8 = sub_1804E2F2C(a1, pszPath, a1 + 628);
    if ( v8 < 0 )
      goto LABEL_15;
    v24[1] = *(_QWORD *)(a1 + 1468);
  }
  if ( !v12 || !v9 )
  {
LABEL_15:
    if ( !a3 )
      goto LABEL_17;
    goto LABEL_16;
  }
  if ( !a3 )
    sub_1804E0A80(a1);
LABEL_16:
  sub_18006C5C0(a1);
LABEL_17:
  if ( v8 < 0 )
    goto LABEL_47;
  LOBYTE(v10) = a3;
  v8 = sub_180092D20(a1, (int)a1 + 628, v10, 0, 1);
  if ( v8 < 0 )
    goto LABEL_47;
  if ( v9 )
  {
    v18 = SHCORE_121(-2147483647LL, L"Control Panel\\Desktop", a1 + 1148, 8LL, 3, v24, 800);
    v8 = v18;
    if ( v18 > 0 )
      v8 = (unsigned __int16)v18 | 0x80070000;
  }
  if ( v8 < 0 )
  {
LABEL_47:
    if ( v12 && !a3 )
      sub_1804E2E08(a1, a1 + 628);
    if ( !*(_WORD *)(a1 + 628) && (!v12 || a3) )
    {
      v8 = sub_180565018(pszPath, pvData);
      if ( v8 >= 0 )
      {
        v8 = sub_1804E07A4(a1, pvData, v27);
        if ( v8 >= 0 )
        {
          LOBYTE(v19) = a3;
          return (unsigned int)sub_180092D20(a1, (unsigned int)v27, v19, 0, 1);
        }
      }
    }
  }
  return (unsigned int)v8;
}
