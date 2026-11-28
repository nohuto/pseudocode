/*
 * XREFs of ReplaceSeparators @ 0x1800CB704
 * Callers:
 *     SetLocaleInfoHelper @ 0x1800CBBC8 (SetLocaleInfoHelper.c)
 * Callees:
 *     SetLastError_0 @ 0x18001AB10 (SetLastError_0.c)
 */

__int16 *__fastcall ReplaceSeparators(__int16 *a1, __int16 *a2, const wchar_t *a3, int a4)
{
  __int64 v8; // rsi
  __int16 *v9; // r9
  __int16 *v10; // r15
  __int64 v11; // rcx
  __int64 v12; // r10
  __int16 v13; // r8
  int v14; // r11d
  __int16 *v15; // rdx
  __int16 v16; // cx
  __int16 v17; // ax
  __int16 *v18; // r10
  unsigned __int64 v19; // rax
  unsigned __int16 v20; // ax
  unsigned __int8 v21; // cf
  __int64 v22; // r13
  wchar_t v23; // ax
  wchar_t *v24; // rcx
  __int16 v25; // ax

  if ( a4 && wcspbrk(a3, L"dMyg'") || (v8 = 0LL, !a4) && wcspbrk(a3, L"hHmst'") )
    v8 = 1LL;
  v9 = a2 + 80;
  v10 = a1 + 80;
  if ( *a1 )
  {
    v11 = 0x100000800001LL;
    v12 = 0x82100000001LL;
    do
    {
      if ( a1 >= v10 )
        break;
      if ( a2 >= v9 )
        goto LABEL_58;
      v13 = *a1;
      if ( a4 )
      {
        if ( (unsigned __int16)(v13 - 77) <= 0x2Cu && _bittest64(&v11, (unsigned __int16)(v13 - 77)) )
          goto LABEL_16;
      }
      else if ( (unsigned __int16)(v13 - 72) <= 0x2Bu && _bittest64(&v12, (unsigned __int16)(v13 - 72)) )
      {
LABEL_16:
        if ( a1[1] == v13 || !a1[1] )
          goto LABEL_49;
        v14 = 0;
        v15 = a1;
        while ( 1 )
        {
          if ( v15 >= v10 )
            goto LABEL_58;
          if ( *v15 == 39 )
          {
            ++v15;
            v14 = 1;
            if ( !*v15 )
              goto LABEL_27;
            v16 = *v15;
            do
            {
              v17 = v16;
              if ( v16 == 39 )
                break;
              if ( v15 >= v10 )
                goto LABEL_58;
              v17 = *++v15;
              v16 = *v15;
            }
            while ( *v15 );
            v11 = 0x100000800001LL;
            if ( !v17 )
LABEL_27:
              --v15;
          }
          v18 = v15++;
          v19 = (unsigned __int16)*v15;
          if ( !(_WORD)v19 )
            break;
          if ( a4 )
          {
            v20 = v19 - 77;
            if ( v20 > 0x2Cu )
              continue;
            v21 = _bittest64(&v11, v20);
          }
          else
          {
            LOWORD(v19) = v19 - 72;
            if ( (unsigned __int16)v19 > 0x2Bu )
              continue;
            v22 = 0x82100000001LL;
            v21 = _bittest64(&v22, v19);
          }
          if ( v21 )
          {
            if ( v15 - a1 > v14 + 5 )
              goto LABEL_58;
            *a2++ = v13;
            if ( v8 )
            {
              if ( a2 >= v9 )
                goto LABEL_58;
              *a2++ = 39;
            }
            v23 = *a3;
            v24 = (wchar_t *)a3;
            while ( v23 )
            {
              if ( v23 == 39 )
              {
                if ( a2 >= v9 )
                  goto LABEL_58;
                *a2++ = 39;
              }
              if ( a2 >= v9 )
                goto LABEL_58;
              v25 = *v24++;
              *a2++ = v25;
              v23 = *v24;
            }
            if ( !v8 )
              goto LABEL_56;
            if ( a2 >= v9 )
              goto LABEL_58;
            *a2 = 39;
            goto LABEL_55;
          }
        }
      }
LABEL_49:
      *a2 = v13;
      if ( *a1 == 39 )
      {
        do
        {
          ++a1;
          ++a2;
          if ( !*a1 )
            break;
          if ( a2 >= v9 )
            goto LABEL_58;
          *a2 = *a1;
        }
        while ( *a1 != 39 );
      }
      v18 = a1;
LABEL_55:
      ++a2;
LABEL_56:
      a1 = v18 + 1;
      v11 = 0x100000800001LL;
      v12 = 0x82100000001LL;
    }
    while ( *a1 );
  }
  if ( a2 < v9 )
  {
    *a2 = 0;
    return a2;
  }
  else
  {
LABEL_58:
    SetLastError_0(0x57u);
    return 0LL;
  }
}
