/*
 * XREFs of SHELL32_824 @ 0x1800CA110
 * Callers:
 *     sub_180073838 @ 0x180073838 (sub_180073838.c)
 *     SHELL32_824 @ 0x1800CA110 (SHELL32_824.c)
 *     sub_18020E2AC @ 0x18020E2AC (sub_18020E2AC.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_1800A7790 @ 0x1800A7790 (sub_1800A7790.c)
 *     SHELL32_824 @ 0x1800CA110 (SHELL32_824.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall SHELL32_824(const WCHAR *a1, __int64 a2)
{
  __int64 v4; // rax
  signed int v5; // ebx
  LPCWSTR *v7; // r14
  unsigned int v8; // edi
  _QWORD v9[2]; // [rsp+20h] [rbp-58h] BYREF
  const WCHAR *v10; // [rsp+30h] [rbp-48h] BYREF
  __int128 v11; // [rsp+38h] [rbp-40h]

  *(_OWORD *)a2 = xmmword_1805FCE58;
  if ( InitOnceExecuteOnce(&stru_1806D7A40, (PINIT_ONCE_FN)sub_1800C7A40, 0LL, 0LL) || (v5 = sub_180036360(), v5 >= 0) )
  {
    if ( *(_QWORD *)&qword_1806D68D8 )
    {
      v10 = a1;
      v9[0] = sub_1800A9120;
      v9[1] = &v10;
      v11 = xmmword_1805FCE58;
      sub_1800A7790(
        *(__int64 *)&qword_1806D68D8,
        (__int64 (__fastcall *)(char *, _QWORD, char *, _QWORD, __int64))sub_1800AE380,
        (__int64)v9);
      *(_OWORD *)a2 = v11;
    }
    v4 = *(_QWORD *)a2 - 0x44628C4F57807898LL;
    if ( *(_QWORD *)a2 == 0x44628C4F57807898LL )
      v4 = *(_QWORD *)(a2 + 8) - 0x9B18023047163BBLL;
    if ( v4 )
    {
      return 0;
    }
    else
    {
      v5 = -2147467259;
      v7 = (LPCWSTR *)off_1805D36F0;
      v8 = 0;
      while ( StrCmpICW(*v7, a1) )
      {
        ++v8;
        v7 += 2;
        if ( v8 >= 4 )
          return (unsigned int)v5;
      }
      return (unsigned int)SHELL32_824(off_1805D36F0[2 * v8 + 1], a2);
    }
  }
  return (unsigned int)v5;
}
