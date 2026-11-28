/*
 * XREFs of sub_1802131F0 @ 0x1802131F0
 * Callers:
 *     sub_1802132FC @ 0x1802132FC (sub_1802132FC.c)
 * Callees:
 *     sub_180212908 @ 0x180212908 (sub_180212908.c)
 *     sub_18021351C @ 0x18021351C (sub_18021351C.c)
 */

__int64 __fastcall sub_1802131F0(BYTE *a1, BYTE **a2)
{
  BYTE *v3; // rbx
  LPCSTR v4; // rsi
  LPSTR v5; // rax
  LPSTR v6; // rdi
  CHAR *v7; // rsi
  LPSTR v8; // rax
  __int64 v9; // rbx
  __int64 v10; // rbx
  LPCSTR lpsz; // [rsp+30h] [rbp+8h] BYREF

  v3 = a1;
  if ( a1 && *a1 && a2 )
  {
    *a2 = 0LL;
    if ( (unsigned int)sub_18021351C(a1, &lpsz) )
    {
      v4 = lpsz;
      v5 = sub_180212908((LPSTR)lpsz);
      v6 = v5;
      if ( !v5 )
      {
        v10 = -1LL;
        do
          ++v10;
        while ( v4[v10] );
        v3 = (BYTE *)&v4[v10];
        goto LABEL_22;
      }
      v7 = v5 + 1;
      v8 = sub_180212908(v5 + 1);
      v3 = (BYTE *)v8;
      if ( !v8 )
      {
        v9 = -1LL;
        do
          ++v9;
        while ( v6[v9] );
        v3 = (BYTE *)&v6[v9];
        goto LABEL_22;
      }
      if ( v8 != v7 )
        goto LABEL_21;
LABEL_22:
      *a2 = v3;
      return 0LL;
    }
    if ( *v3 == 92 && v3[1] != 92 )
    {
LABEL_21:
      ++v3;
      goto LABEL_22;
    }
    if ( !IsDBCSLeadByte(*v3) && (unsigned int)o_isalpha(*v3) && v3[1] == 58 )
    {
      v3 += 2;
      if ( *v3 != 92 )
        goto LABEL_22;
      goto LABEL_21;
    }
  }
  return 2147942487LL;
}
