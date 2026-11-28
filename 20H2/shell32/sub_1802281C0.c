/*
 * XREFs of sub_1802281C0 @ 0x1802281C0
 * Callers:
 *     sub_180227470 @ 0x180227470 (sub_180227470.c)
 * Callees:
 *     sub_180019B04 @ 0x180019B04 (sub_180019B04.c)
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

int __fastcall sub_1802281C0(WCHAR *a1, char *a2, unsigned __int16 a3)
{
  WCHAR *v4; // rbx
  int result; // eax
  __int64 v6; // rdx
  __int64 v7; // rcx
  unsigned __int64 v8; // r9
  void *v9; // [rsp+20h] [rbp-338h]
  WCHAR Buffer[128]; // [rsp+30h] [rbp-328h] BYREF
  WCHAR v11[264]; // [rsp+130h] [rbp-228h] BYREF

  *(_QWORD *)a2 = 0LL;
  if ( !a1 )
    return sub_180019B04(hInstance, 4130LL, a3, (__int64 (__fastcall *)(_QWORD, size_t, char **))sub_1800219E0, v9, a2);
  if ( *a1 != 46 )
    return sub_180019B04(hInstance, 4130LL, a3, (__int64 (__fastcall *)(_QWORD, size_t, char **))sub_1800219E0, v9, a2);
  v4 = a1 + 1;
  if ( !a1[1] )
    return sub_180019B04(hInstance, 4130LL, a3, (__int64 (__fastcall *)(_QWORD, size_t, char **))sub_1800219E0, v9, a2);
  CharUpperW(a1);
  if ( LoadStringW(hInstance, 0x2780u, Buffer, 128) || (result = sub_180036360(), result >= 0) )
  {
    result = sub_180056860((char *)v11, 260LL, (const char *)Buffer, v4);
    if ( result >= 0 )
    {
      v8 = -1LL;
      do
        ++v8;
      while ( v11[v8] );
      return sub_180062A10(v7, v6, v11, v8, (__int64)v9, (char **)a2);
    }
  }
  return result;
}
