/*
 * XREFs of sub_18022A258 @ 0x18022A258
 * Callers:
 *     sub_18011E840 @ 0x18011E840 (sub_18011E840.c)
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18022A554 @ 0x18022A554 (sub_18022A554.c)
 */

__int64 __fastcall sub_18022A258(__int64 a1, char *a2, unsigned int a3)
{
  __int64 v4; // rsi
  int v5; // ebx
  int v6; // edx
  __int64 v8; // rcx
  signed __int64 v9; // r8
  __int16 v10; // ax
  char *v11; // rax
  char v12[8]; // [rsp+20h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  v4 = a3;
  v12[0] = 0;
  v5 = sub_18022A554(a1, v12);
  if ( v5 < 0 )
  {
    v6 = 152;
LABEL_3:
    sub_18006CA9C(
      (int)retaddr,
      v6,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocutil.cpp",
      v5);
    return (unsigned int)v5;
  }
  if ( v12[0] )
  {
    v5 = 0;
    v8 = v4;
    if ( (unsigned __int64)(v4 - 1) > 0x7FFFFFFE )
      v5 = -2147024809;
    if ( v5 < 0 )
    {
      if ( (_DWORD)v4 )
        *(_WORD *)a2 = 0;
    }
    else
    {
      if ( (_DWORD)v4 )
      {
        v9 = (char *)L"http:https:file:" - a2;
        do
        {
          if ( !(2147483646 - v4 + v8) )
            break;
          v10 = *(_WORD *)&a2[v9];
          if ( !v10 )
            break;
          *(_WORD *)a2 = v10;
          a2 += 2;
          --v8;
        }
        while ( v8 );
      }
      v11 = a2 - 2;
      if ( v8 )
        v11 = a2;
      v5 = v8 == 0 ? 0x8007007A : 0;
      *(_WORD *)v11 = 0;
    }
    if ( v5 < 0 )
    {
      v6 = 156;
      goto LABEL_3;
    }
  }
  return 0LL;
}
