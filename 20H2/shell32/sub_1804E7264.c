/*
 * XREFs of sub_1804E7264 @ 0x1804E7264
 * Callers:
 *     sub_1804E6150 @ 0x1804E6150 (sub_1804E6150.c)
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1804E7264(unsigned __int8 *a1, char **a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  int v4; // ebx
  int v5; // edx
  unsigned __int64 v7; // r9
  __int64 v8; // [rsp+20h] [rbp-658h]
  WCHAR v10[512]; // [rsp+230h] [rbp-448h] BYREF
  _UNKNOWN *retaddr; // [rsp+678h] [rbp+0h]

  LODWORD(v8) = *((_DWORD *)a1 + 13);
  v4 = sub_180056860(
         (char *)v10,
         512LL,
         (const char *)L"{ %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d;"
                        " %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d;"
                        " %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d;}",
         *a1);
  if ( v4 < 0 )
  {
    v5 = 303;
LABEL_3:
    sub_18006CA9C((int)retaddr, v5, (int)"onecoreuap\\internal\\shell\\inc\\OOBEHealthTracker.h", v4);
    return (unsigned int)v4;
  }
  v7 = -1LL;
  do
    ++v7;
  while ( v10[v7] );
  v4 = sub_180062A10(v3, v2, v10, v7, v8, a2);
  if ( v4 < 0 )
  {
    v5 = 304;
    goto LABEL_3;
  }
  return 0LL;
}
