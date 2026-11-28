/*
 * XREFs of sub_1803E7C3C @ 0x1803E7C3C
 * Callers:
 *     sub_1803E7BE8 @ 0x1803E7BE8 (sub_1803E7BE8.c)
 *     sub_1803E7E70 @ 0x1803E7E70 (sub_1803E7E70.c)
 *     sub_1803E8240 @ 0x1803E8240 (sub_1803E8240.c)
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

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_1803E7C3C(__int64 a1, char **a2)
{
  void *v4; // rcx
  int v5; // eax
  unsigned int v6; // ebx
  unsigned __int64 v7; // rdi
  int v8; // eax
  int v9; // edx
  int v10; // r9d
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v14; // [rsp+20h] [rbp-59h]
  HLOCAL hMem; // [rsp+30h] [rbp-49h] BYREF
  LPWSTR lpsz; // [rsp+38h] [rbp-41h] BYREF
  DWORD cchLength[2]; // [rsp+40h] [rbp-39h]
  __int64 v18; // [rsp+48h] [rbp-31h]
  __int64 (__fastcall **v19)(int, int, int, int, __int64); // [rsp+50h] [rbp-29h] BYREF
  WCHAR v20[32]; // [rsp+60h] [rbp-19h] BYREF
  _UNKNOWN *retaddr; // [rsp+D8h] [rbp+5Fh]

  *a2 = 0LL;
  hMem = 0LL;
  sub_180062D98(&hMem, 0LL);
  v5 = sub_18003CAB0(v4, (LPWSTR *)&hMem);
  v6 = v5;
  if ( v5 < 0 )
  {
    sub_18006CA9C((int)retaddr, 109, (int)"onecoreuap\\internal\\shell\\inc\\private\\ProgIdHelpers.h", v5);
    goto LABEL_14;
  }
  lpsz = 0LL;
  *(_QWORD *)cchLength = 0LL;
  v18 = 0LL;
  v7 = -1LL;
  v8 = sub_180064BA0((__int64)&lpsz, (__int64)hMem, 0xFFFFFFFFFFFFFFFFuLL);
  v6 = v8;
  if ( v8 >= 0 )
  {
    v8 = sub_180107660((__int64)&lpsz, a1);
    v6 = v8;
    if ( v8 >= 0 )
    {
      sub_1800BBEB0(&lpsz);
      CharLowerBuffW(lpsz, cchLength[0]);
      v19 = &off_1805B1338;
      sub_1800BBEB0(&lpsz);
      v8 = sub_180523988((unsigned int)&v19, (_DWORD)lpsz, 2 * cchLength[0] + 2, v10, (__int64)v20);
      v6 = v8;
      if ( v8 >= 0 )
      {
        do
          ++v7;
        while ( v20[v7] );
        v8 = sub_180062A10(v12, v11, v20, v7, v14, a2);
        v6 = v8;
        if ( v8 >= 0 )
          goto LABEL_13;
        v9 = 124;
      }
      else
      {
        v9 = 123;
      }
    }
    else
    {
      v9 = 115;
    }
  }
  else
  {
    v9 = 113;
  }
  sub_18006CA9C((int)retaddr, v9, (int)"onecoreuap\\internal\\shell\\inc\\private\\ProgIdHelpers.h", v8);
LABEL_13:
  sub_1800B14A0((__int64)&lpsz);
LABEL_14:
  if ( hMem )
    LocalFree(hMem);
  return v6;
}
