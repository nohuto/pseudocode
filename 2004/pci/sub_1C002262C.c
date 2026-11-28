/*
 * XREFs of sub_1C002262C @ 0x1C002262C
 * Callers:
 *     sub_1C00228E8 @ 0x1C00228E8 (sub_1C00228E8.c)
 * Callees:
 *     sub_1C0004CA4 @ 0x1C0004CA4 (sub_1C0004CA4.c)
 *     sub_1C000AB60 @ 0x1C000AB60 (sub_1C000AB60.c)
 */

__int64 __fastcall sub_1C002262C(_QWORD *a1)
{
  _QWORD *v1; // rdi
  __int64 i; // rbx
  __int64 v3; // rcx
  int v4; // eax
  __int16 v6; // [rsp+30h] [rbp+8h] BYREF

  v1 = a1;
  v6 = 0;
  if ( a1 )
  {
    while ( 2 )
    {
      for ( i = v1[19]; i; i = *(_QWORD *)(i + 152) )
      {
        v3 = *(_QWORD *)(i + 200);
        if ( v3 )
        {
          v4 = *(unsigned __int16 *)(v3 + 114);
          if ( (_WORD)v4 )
          {
            sub_1C000AB60(*(_QWORD *)(v3 + 8), (unsigned __int8 *)&v6, v4 + 8, 2u);
            if ( (v6 & 1) != 0 )
              return i;
          }
        }
      }
      v1 = (_QWORD *)sub_1C0004CA4(v1);
      if ( v1 )
        continue;
      break;
    }
  }
  return 0LL;
}
