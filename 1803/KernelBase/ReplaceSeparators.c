/*
 * XREFs of ReplaceSeparators @ 0x1800AF338
 * Callers:
 *     SetLocaleInfoHelper @ 0x1800AF834 (SetLocaleInfoHelper.c)
 * Callees:
 *     SetLastError_0 @ 0x18002B9A0 (SetLastError_0.c)
 */

__int16 *__fastcall ReplaceSeparators(__int16 *a1, __int16 *a2, const wchar_t *a3, int a4)
{
  __int64 v5; // rsi
  const wchar_t *v9; // rdx
  __int16 *v10; // r9
  __int16 *v11; // rbp
  __int64 v12; // r10
  __int64 v13; // rcx
  __int16 v14; // r8
  int v15; // r11d
  __int16 *v16; // rdx
  __int16 v17; // cx
  __int16 v18; // ax
  __int16 *v19; // r10
  __int16 v20; // ax
  unsigned __int16 v21; // ax
  unsigned __int8 v22; // cf
  unsigned __int16 v23; // ax
  __int64 v24; // r13
  wchar_t v25; // ax
  wchar_t *v26; // rcx
  __int16 v27; // ax

  v5 = 0LL;
  if ( a4 )
    v9 = L"dMyg'";
  else
    v9 = L"hHmst'";
  if ( wcspbrk(a3, v9) )
    v5 = 1LL;
  v10 = a2 + 80;
  v11 = a1 + 80;
  if ( *a1 )
  {
    do
    {
      v12 = 0x82100000001LL;
      v13 = 0x100000800001LL;
      if ( a1 >= v11 )
        break;
      if ( a2 >= v10 )
        goto LABEL_58;
      v14 = *a1;
      if ( a4 )
      {
        if ( (unsigned __int16)(v14 - 77) <= 0x2Cu && _bittest64(&v13, (unsigned __int16)(v14 - 77)) )
          goto LABEL_15;
      }
      else if ( (unsigned __int16)(v14 - 72) <= 0x2Bu && _bittest64(&v12, (unsigned __int16)(v14 - 72)) )
      {
LABEL_15:
        if ( a1[1] == v14 || !a1[1] )
          goto LABEL_48;
        v15 = 0;
        v16 = a1;
        while ( 1 )
        {
          if ( v16 >= v11 )
            goto LABEL_58;
          if ( *v16 == 39 )
          {
            ++v16;
            v15 = 1;
            if ( !*v16 )
              goto LABEL_26;
            v17 = *v16;
            do
            {
              v18 = v17;
              if ( v17 == 39 )
                break;
              if ( v16 >= v11 )
                goto LABEL_58;
              v18 = *++v16;
              v17 = *v16;
            }
            while ( *v16 );
            v13 = 0x100000800001LL;
            if ( !v18 )
LABEL_26:
              --v16;
          }
          v19 = v16++;
          v20 = *v16;
          if ( !*v16 )
            break;
          if ( a4 )
          {
            v21 = v20 - 77;
            if ( v21 > 0x2Cu )
              continue;
            v22 = _bittest64(&v13, v21);
          }
          else
          {
            v23 = v20 - 72;
            if ( v23 > 0x2Bu )
              continue;
            v24 = 0x82100000001LL;
            v22 = _bittest64(&v24, v23);
          }
          if ( v22 )
          {
            if ( v16 - a1 > v15 + 5 )
              goto LABEL_58;
            *a2++ = v14;
            if ( v5 )
            {
              if ( a2 >= v10 )
                goto LABEL_58;
              *a2++ = 39;
            }
            v25 = *a3;
            v26 = (wchar_t *)a3;
            while ( v25 )
            {
              if ( v25 == 39 )
              {
                if ( a2 >= v10 )
                  goto LABEL_58;
                *a2++ = 39;
              }
              if ( a2 >= v10 )
                goto LABEL_58;
              v27 = *v26++;
              *a2++ = v27;
              v25 = *v26;
            }
            if ( !v5 )
              goto LABEL_55;
            if ( a2 >= v10 )
              goto LABEL_58;
            *a2 = 39;
            goto LABEL_54;
          }
        }
      }
LABEL_48:
      *a2 = v14;
      if ( *a1 == 39 )
      {
        do
        {
          ++a1;
          ++a2;
          if ( !*a1 )
            break;
          if ( a2 >= v10 )
            goto LABEL_58;
          *a2 = *a1;
        }
        while ( *a1 != 39 );
      }
      v19 = a1;
LABEL_54:
      ++a2;
LABEL_55:
      a1 = v19 + 1;
    }
    while ( v19[1] );
  }
  if ( a2 >= v10 )
  {
LABEL_58:
    SetLastError_0(0x57u);
    return 0LL;
  }
  else
  {
    *a2 = 0;
    return a2;
  }
}
