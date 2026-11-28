/*
 * XREFs of LookupRedirectionNode @ 0x180051DC0
 * Callers:
 *     Wow64RedirectKeyPathInternal @ 0x1800519A8 (Wow64RedirectKeyPathInternal.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall LookupRedirectionNode(__int64 *a1, WCHAR *a2, unsigned __int16 a3, _WORD *a4, _BYTE *a5)
{
  __int64 *v5; // r14
  __int64 v6; // rcx
  unsigned __int16 v7; // si
  unsigned __int16 v9; // dx
  unsigned __int16 v10; // r12
  __int64 *v11; // r13
  bool v12; // zf
  unsigned __int16 v13; // bp
  WCHAR v14; // cx
  WCHAR v15; // bx
  bool v16; // al
  WCHAR *v18; // r15
  unsigned __int16 v19; // bx
  int v20; // ecx
  __int64 v21; // [rsp+20h] [rbp-48h]
  __int16 v23; // [rsp+80h] [rbp+18h]

  v5 = a1;
  v6 = a1[3];
  v7 = a3;
  v21 = v6;
  v23 = 0;
  v9 = a3;
  v10 = *((_WORD *)v5 + 8) >> 1;
  v11 = 0LL;
  v12 = v10 == 0;
  *a5 = 0;
  v13 = 0;
  do
  {
    if ( v12 && (!v7 || *a2 == 92 || v13 && *(_WORD *)(v6 + 2LL * v13 - 2) == 92) )
    {
      v11 = v5;
      v23 = v9 - v7;
    }
    if ( !v7 )
      break;
    if ( v13 == v10 )
      goto LABEL_14;
    v14 = *(_WORD *)(v6 + 2LL * v13);
    if ( v14 == 42 )
    {
      v18 = a2;
      v19 = v7;
      if ( RtlUpcaseUnicodeChar(*a2) == 83 )
      {
        v18 = a2 + 1;
        v19 = v7 - 1;
        if ( v7 != 1 )
        {
          do
          {
            if ( *v18 != 45 && (unsigned __int16)(*v18 - 48) > 9u )
              break;
            ++v18;
            --v19;
          }
          while ( v19 );
        }
      }
      v20 = v7 - v19;
      if ( v20 < 3 )
      {
        v18 = a2;
        v19 = v7;
      }
      a2 = v18;
      v16 = v20 >= 3;
      v7 = v19;
    }
    else
    {
      v15 = RtlUpcaseUnicodeChar(v14);
      if ( v15 != RtlUpcaseUnicodeChar(*a2) )
        goto LABEL_14;
      if ( *a2 == 92 )
      {
        do
        {
          ++a2;
          --v7;
        }
        while ( v7 && *a2 == 92 );
      }
      else
      {
        ++a2;
        --v7;
      }
      v16 = 1;
    }
    if ( v16 )
    {
      v6 = v21;
      ++v13;
      goto LABEL_12;
    }
LABEL_14:
    if ( *((_WORD *)v5 + 16) < v13 || (v5 = (__int64 *)*v5) == 0LL )
    {
      *a5 = 1;
      break;
    }
    v6 = v5[3];
    v21 = v6;
    v10 = *((_WORD *)v5 + 8) >> 1;
LABEL_12:
    v9 = a3;
    v12 = v13 == v10;
  }
  while ( v13 <= v10 );
  if ( v11 )
    *a4 = v23;
  return v11;
}
