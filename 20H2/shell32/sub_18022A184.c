/*
 * XREFs of sub_18022A184 @ 0x18022A184
 * Callers:
 *     sub_180228314 @ 0x180228314 (sub_180228314.c)
 * Callees:
 *     sub_18006426C @ 0x18006426C (sub_18006426C.c)
 *     sub_18006436C @ 0x18006436C (sub_18006436C.c)
 *     sub_180229CAC @ 0x180229CAC (sub_180229CAC.c)
 *     sub_18022B4C8 @ 0x18022B4C8 (sub_18022B4C8.c)
 */

__int64 __fastcall sub_18022A184(_QWORD *a1, char *a2)
{
  signed int v4; // ebx
  __int64 v5; // rcx
  signed __int64 v6; // rdx
  __int16 v7; // ax
  char *v8; // rax

  v4 = sub_18006436C((__int64)a1);
  if ( v4 < 0 || (v4 = sub_18022B4C8(*a1, a2), v4 < 0) )
  {
    if ( (int)sub_18006426C((__int64)a1) >= 0 )
      v4 = sub_18022B4C8(a1[2], a2);
    if ( v4 < 0 && (unsigned int)sub_180229CAC(a1, (__int64)L"UseURL") )
    {
      v5 = 512LL;
      v6 = (char *)L"http:https:file:" - a2;
      do
      {
        if ( v5 == -2147483134 )
          break;
        v7 = *(_WORD *)&a2[v6];
        if ( !v7 )
          break;
        *(_WORD *)a2 = v7;
        a2 += 2;
        --v5;
      }
      while ( v5 );
      v8 = a2 - 2;
      if ( v5 )
        v8 = a2;
      v4 = v5 == 0 ? 0x8007007A : 0;
      *(_WORD *)v8 = 0;
    }
  }
  return (unsigned int)v4;
}
