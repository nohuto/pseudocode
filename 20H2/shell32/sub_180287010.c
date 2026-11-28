/*
 * XREFs of sub_180287010 @ 0x180287010
 * Callers:
 *     sub_180284DAC @ 0x180284DAC (sub_180284DAC.c)
 *     sub_1802CA890 @ 0x1802CA890 (sub_1802CA890.c)
 * Callees:
 *     sub_18003CAB0 @ 0x18003CAB0 (sub_18003CAB0.c)
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     sub_180062D98 @ 0x180062D98 (sub_180062D98.c)
 *     sub_180064BA0 @ 0x180064BA0 (sub_180064BA0.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     sub_1800BBEB0 @ 0x1800BBEB0 (sub_1800BBEB0.c)
 *     sub_180107660 @ 0x180107660 (sub_180107660.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180523988 @ 0x180523988 (sub_180523988.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180287010(__int64 a1, char **a2)
{
  void *v3; // rcx
  int v4; // eax
  unsigned int v5; // ebx
  unsigned __int64 v6; // rdi
  int v7; // eax
  int v8; // edx
  int v9; // r9d
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v13; // [rsp+20h] [rbp-49h]
  HLOCAL hMem; // [rsp+30h] [rbp-39h] BYREF
  LPWSTR lpsz; // [rsp+38h] [rbp-31h] BYREF
  DWORD cchLength[2]; // [rsp+40h] [rbp-29h]
  __int64 v17; // [rsp+48h] [rbp-21h]
  __int64 (__fastcall **v18)(int, int, int, int, __int64); // [rsp+50h] [rbp-19h] BYREF
  WCHAR v19[32]; // [rsp+60h] [rbp-9h] BYREF
  _UNKNOWN *retaddr; // [rsp+C8h] [rbp+5Fh]

  *a2 = 0LL;
  hMem = 0LL;
  sub_180062D98(&hMem, 0LL);
  v4 = sub_18003CAB0(v3, (LPWSTR *)&hMem);
  v5 = v4;
  if ( v4 < 0 )
  {
    sub_18006CA9C((int)retaddr, 109, (int)"onecoreuap\\internal\\shell\\inc\\private\\ProgIDHelpers.h", v4);
    goto LABEL_14;
  }
  lpsz = 0LL;
  *(_QWORD *)cchLength = 0LL;
  v17 = 0LL;
  v6 = -1LL;
  v7 = sub_180064BA0((__int64)&lpsz, (__int64)hMem, 0xFFFFFFFFFFFFFFFFuLL);
  v5 = v7;
  if ( v7 >= 0 )
  {
    v7 = sub_180107660((__int64)&lpsz, (__int64)L"{925086B4-F955-408C-A2BB-BDBF0706A175}");
    v5 = v7;
    if ( v7 >= 0 )
    {
      sub_1800BBEB0(&lpsz);
      CharLowerBuffW(lpsz, cchLength[0]);
      v18 = &off_1805B1338;
      sub_1800BBEB0(&lpsz);
      v7 = sub_180523988((unsigned int)&v18, (_DWORD)lpsz, 2 * cchLength[0] + 2, v9, (__int64)v19);
      v5 = v7;
      if ( v7 >= 0 )
      {
        do
          ++v6;
        while ( v19[v6] );
        v7 = sub_180062A10(v11, v10, v19, v6, v13, a2);
        v5 = v7;
        if ( v7 >= 0 )
          goto LABEL_13;
        v8 = 124;
      }
      else
      {
        v8 = 123;
      }
    }
    else
    {
      v8 = 115;
    }
  }
  else
  {
    v8 = 113;
  }
  sub_18006CA9C((int)retaddr, v8, (int)"onecoreuap\\internal\\shell\\inc\\private\\ProgIDHelpers.h", v7);
LABEL_13:
  sub_1800B14A0((__int64)&lpsz);
LABEL_14:
  if ( hMem )
    LocalFree(hMem);
  return v5;
}
