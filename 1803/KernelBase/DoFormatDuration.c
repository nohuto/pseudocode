/*
 * XREFs of DoFormatDuration @ 0x180002214
 * Callers:
 *     GetDurationFormatEx @ 0x180002170 (GetDurationFormatEx.c)
 * Callees:
 *     NlsPadInt64ToUnicodeStr @ 0x180002450 (NlsPadInt64ToUnicodeStr.c)
 *     SetLastError_0 @ 0x18002B9A0 (SetLastError_0.c)
 */

__int64 __fastcall DoFormatDuration(unsigned __int64 a1, __int16 *a2, __int64 a3, int a4)
{
  __int16 v5; // ax
  __int16 *v6; // rdi
  __int16 *v8; // rbx
  __int16 *v9; // r8
  int v10; // ebp
  unsigned int v11; // esi
  __int16 v12; // cx
  unsigned __int64 v13; // r14
  int v14; // eax
  unsigned __int64 v16; // r8
  unsigned __int64 v17; // rcx
  __int16 v18; // r11
  unsigned __int64 v19; // r10

  v5 = *a2;
  v6 = a2;
  v8 = (__int16 *)(a3 & -(__int64)(a4 != 0));
  v9 = a2;
  v10 = 0;
  v11 = 0;
  if ( !*a2 )
    goto LABEL_27;
  v12 = *a2;
  while ( v12 != 100 )
  {
    if ( v12 == 39 )
    {
      do
        ++v9;
      while ( *v9 && *v9 != 39 );
      goto LABEL_54;
    }
    if ( v12 == 72 )
      goto LABEL_51;
    if ( v12 != 102 )
    {
      if ( v12 != 104 )
      {
        if ( v12 == 109 )
        {
          v11 |= 4u;
        }
        else if ( v12 == 115 )
        {
          v11 |= 2u;
        }
        goto LABEL_54;
      }
LABEL_51:
      v11 |= 8u;
      goto LABEL_54;
    }
    v11 |= 1u;
LABEL_54:
    v12 = *++v9;
    if ( !*v9 )
      goto LABEL_5;
  }
  v11 |= 0x10u;
LABEL_5:
  if ( v5 )
  {
    while ( 2 )
    {
      if ( v5 != 39 )
      {
        if ( v5 != 72 )
        {
          if ( v5 == 100 )
          {
            v16 = 864000000000LL;
            v17 = 0LL;
            goto LABEL_32;
          }
          if ( v5 == 102 )
          {
            v16 = 1LL;
            v17 = v11 >= 2 ? 0x989680 : 0;
            goto LABEL_32;
          }
          if ( v5 != 104 )
          {
            if ( v5 == 109 )
            {
              v16 = 600000000LL;
              v17 = v11 >= 8 ? 0x3C : 0;
            }
            else
            {
              if ( v5 != 115 )
              {
                if ( v8 )
                {
                  if ( v10 >= a4 )
                    goto LABEL_73;
                  *v8++ = *v6;
                }
                ++v6;
                ++v10;
                v5 = *v6;
LABEL_26:
                if ( !v5 )
                  goto LABEL_27;
                continue;
              }
              v5 = *v6;
              v16 = 10000000LL;
              v17 = v11 >= 4 ? 0x3C : 0;
            }
LABEL_32:
            v18 = v5;
            if ( v5 == 72 )
              v18 = 104;
            v19 = 0LL;
            while ( v5 == v18 || v18 == 104 && v5 == 72 )
            {
              ++v19;
              v5 = *++v6;
            }
            v13 = a1 / v16;
            if ( v17 )
              v13 = a1 / v16 % v17;
            if ( v19 > 9 && v18 == 102 )
              LODWORD(v19) = 9;
            v14 = NlsPadInt64ToUnicodeStr(v13, v19, v18 == 102, (_DWORD)v8, (a4 - v10) & (unsigned int)-(v8 != 0LL));
            if ( v14 < 0 )
              return 0LL;
            v10 += v14;
            if ( v8 )
            {
              if ( v10 >= a4 )
                goto LABEL_73;
              v8 += v14;
            }
            v5 = *v6;
            goto LABEL_26;
          }
        }
        v16 = 36000000000LL;
        v17 = v11 >= 0x10 ? 0x18 : 0;
        goto LABEL_32;
      }
      break;
    }
    ++v6;
    while ( 2 )
    {
      v5 = *v6;
      if ( !*v6 )
        goto LABEL_26;
      if ( v5 == 39 )
      {
        v5 = *++v6;
        if ( *v6 != 39 )
          goto LABEL_26;
        if ( v8 )
        {
          if ( v10 >= a4 )
            goto LABEL_73;
          *v8 = 39;
LABEL_69:
          ++v8;
        }
      }
      else if ( v8 )
      {
        if ( v10 >= a4 )
          goto LABEL_73;
        *v8 = v5;
        goto LABEL_69;
      }
      ++v6;
      ++v10;
      continue;
    }
  }
LABEL_27:
  if ( !v8 )
    return (unsigned int)(v10 + 1);
  if ( v10 < a4 )
  {
    *v8 = 0;
    return (unsigned int)(v10 + 1);
  }
LABEL_73:
  SetLastError_0(0x7Au);
  return 0LL;
}
