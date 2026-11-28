/*
 * XREFs of sub_1802EE010 @ 0x1802EE010
 * Callers:
 *     sub_1802EFEB4 @ 0x1802EFEB4 (sub_1802EFEB4.c)
 * Callees:
 *     sub_180062D98 @ 0x180062D98 (sub_180062D98.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800A9560 @ 0x1800A9560 (sub_1800A9560.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801B9FAC @ 0x1801B9FAC (sub_1801B9FAC.c)
 *     sub_1801DD470 @ 0x1801DD470 (sub_1801DD470.c)
 *     sub_1802F1A30 @ 0x1802F1A30 (sub_1802F1A30.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1802EE010(void **a1, __int64 a2)
{
  int v4; // ebx
  int v5; // eax
  int v6; // edx
  HLOCAL v7; // rbx
  int v9; // eax
  int v10; // esi
  HLOCAL hMem; // [rsp+28h] [rbp-D8h] BYREF
  unsigned __int64 v12; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v13; // [rsp+38h] [rbp-C8h] BYREF
  _WORD v14[256]; // [rsp+40h] [rbp-C0h] BYREF
  _UNKNOWN *retaddr; // [rsp+278h] [rbp+178h]

  hMem = 0LL;
  v14[0] = 0;
  v12 = 0LL;
  v4 = sub_1801DD470(a2, (__int64)v14, 256LL, (__int64)&v12);
  if ( v4 < 0 )
    goto LABEL_19;
  if ( v12 > 0x100 )
  {
    v5 = sub_1802F1A30(&hMem, 0LL, v12 - 1);
    v4 = v5;
    if ( v5 < 0 )
    {
      v6 = 117;
LABEL_5:
      sub_18006CA9C((int)retaddr, v6, (int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/win32_helpers.h", v5);
      if ( hMem )
        LocalFree(hMem);
LABEL_19:
      sub_1800A9560(a2);
      return (unsigned int)v4;
    }
    v13 = 0LL;
    v7 = hMem;
    v9 = sub_1801DD470(a2, (__int64)hMem, v12, (__int64)&v13);
    v10 = v9;
    if ( v9 < 0 )
    {
      sub_18006CA9C((int)retaddr, 120, (int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/win32_helpers.h", v9);
      if ( v7 )
        LocalFree(v7);
      v4 = v10;
      goto LABEL_19;
    }
    if ( v12 != v13 )
    {
      sub_1801B9FAC((int)retaddr, 123, (int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/win32_helpers.h");
      __debugbreak();
    }
  }
  else
  {
    v5 = sub_1802F1A30(&hMem, v14, v12 - 1);
    v4 = v5;
    if ( v5 < 0 )
    {
      v6 = 111;
      goto LABEL_5;
    }
    v7 = hMem;
  }
  hMem = 0LL;
  if ( a1 != (void **)&v13 )
  {
    sub_180062D98(a1, v7);
    v7 = 0LL;
  }
  if ( v7 )
    LocalFree(v7);
  sub_1800A9560(a2);
  return 0LL;
}
