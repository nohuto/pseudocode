/*
 * XREFs of sub_180229138 @ 0x180229138
 * Callers:
 *     sub_180225050 @ 0x180225050 (sub_180225050.c)
 * Callees:
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     sub_1800A6550 @ 0x1800A6550 (sub_1800A6550.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180229138(__int64 lpString2, _QWORD *a2)
{
  const WCHAR *v3; // rbp
  int i; // esi
  __int64 v5; // rbx
  unsigned __int64 v6; // r9
  void *v7; // rbx
  __int64 v8; // rdx
  _QWORD *v9; // rdx
  __int64 v10; // rax
  __int64 bIgnoreCase; // [rsp+20h] [rbp-48h]
  LPVOID pv; // [rsp+30h] [rbp-38h] BYREF

  v3 = (const WCHAR *)lpString2;
  for ( i = 0; *v3; v3 += v10 + 1 )
  {
    if ( i < 0 )
      break;
    v5 = 0LL;
    if ( a2[1] )
    {
      while ( CompareStringOrdinal(*(LPCWCH *)(*a2 + 8 * v5), -1, v3, -1, 1) != 2 )
      {
        if ( (unsigned __int64)++v5 >= a2[1] )
          goto LABEL_6;
      }
    }
    else
    {
LABEL_6:
      pv = 0LL;
      v6 = -1LL;
      do
        ++v6;
      while ( v3[v6] );
      i = sub_180062A10(lpString2, (__int64)a2, v3, v6, bIgnoreCase, (char **)&pv);
      v7 = pv;
      if ( i >= 0 )
      {
        i = 0;
        v8 = a2[1];
        if ( v8 != a2[3] || (i = sub_1800A6550((__int64)a2, v8 + 1), i >= 0) )
        {
          v9 = (_QWORD *)(*a2 + 8 * a2[1]++);
          if ( v9 )
            *v9 = v7;
        }
        if ( i >= 0 )
          v7 = 0LL;
      }
      CoTaskMemFree(v7);
    }
    v10 = -1LL;
    do
      ++v10;
    while ( v3[v10] );
  }
  return (unsigned int)i;
}
