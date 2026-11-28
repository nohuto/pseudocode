/*
 * XREFs of DoFormatDuration @ 0x1800CD8A4
 * Callers:
 *     GetDurationFormatWorker @ 0x1800CDC18 (GetDurationFormatWorker.c)
 * Callees:
 *     SetLastError_0 @ 0x1800333E0 (SetLastError_0.c)
 *     NlsPadInt64ToUnicodeStr @ 0x1800CDE0C (NlsPadInt64ToUnicodeStr.c)
 */

__int64 __fastcall DoFormatDuration(unsigned __int64 a1, __int16 *a2, __int64 a3, int a4)
{
  __int16 *v4; // rdi
  __int16 v5; // ax
  __int16 *v8; // rbx
  __int16 *v9; // r8
  int v10; // ebp
  unsigned int v11; // esi
  __int16 v12; // cx
  unsigned __int64 v13; // r8
  unsigned __int64 v14; // rcx
  __int16 v15; // r11
  unsigned __int64 v16; // r10
  unsigned __int64 v17; // r14
  int v18; // eax

  v4 = a2;
  v5 = *a2;
  v8 = (__int16 *)(a3 & -(__int64)(a4 != 0));
  v9 = a2;
  v10 = 0;
  v11 = 0;
  if ( !*a2 )
    goto LABEL_66;
  v12 = *a2;
  while ( v12 != 100 )
  {
    if ( v12 == 39 )
    {
      do
        ++v9;
      while ( *v9 && *v9 != 39 );
      goto LABEL_16;
    }
    if ( v12 == 72 )
      goto LABEL_13;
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
        goto LABEL_16;
      }
LABEL_13:
      v11 |= 8u;
      goto LABEL_16;
    }
    v11 |= 1u;
LABEL_16:
    v12 = *++v9;
    if ( !*v9 )
      goto LABEL_19;
  }
  v11 |= 0x10u;
LABEL_19:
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
            v13 = 864000000000LL;
            v14 = 0LL;
            goto LABEL_36;
          }
          if ( v5 == 102 )
          {
            v13 = 1LL;
            v14 = v11 >= 2 ? 0x989680 : 0;
            goto LABEL_36;
          }
          if ( v5 != 104 )
          {
            if ( v5 == 109 )
            {
              v13 = 600000000LL;
              v14 = v11 >= 8 ? 0x3C : 0;
            }
            else
            {
              if ( v5 != 115 )
              {
                if ( v8 )
                {
                  if ( v10 >= a4 )
                    goto LABEL_68;
                  *v8++ = *v4;
                }
                ++v4;
                ++v10;
                v5 = *v4;
LABEL_65:
                if ( !v5 )
                  goto LABEL_66;
                continue;
              }
              v5 = *v4;
              v13 = 10000000LL;
              v14 = v11 >= 4 ? 0x3C : 0;
            }
LABEL_36:
            v15 = v5;
            if ( v5 == 72 )
              v15 = 104;
            v16 = 0LL;
            while ( v5 == v15 || v15 == 104 && v5 == 72 )
            {
              ++v16;
              v5 = *++v4;
            }
            v17 = a1 / v13;
            if ( v14 )
              v17 = a1 / v13 % v14;
            if ( v16 > 9 && v15 == 102 )
              LODWORD(v16) = 9;
            v18 = NlsPadInt64ToUnicodeStr(v17, v16, v15 == 102, (_DWORD)v8, (a4 - v10) & (unsigned int)-(v8 != 0LL));
            if ( v18 < 0 )
              return 0LL;
            v10 += v18;
            if ( v8 )
            {
              if ( v10 >= a4 )
                goto LABEL_68;
              v8 += v18;
            }
            v5 = *v4;
            goto LABEL_65;
          }
        }
        v13 = 36000000000LL;
        v14 = v11 >= 0x10 ? 0x18 : 0;
        goto LABEL_36;
      }
      break;
    }
    ++v4;
    while ( 2 )
    {
      v5 = *v4;
      if ( !*v4 )
        goto LABEL_65;
      if ( v5 == 39 )
      {
        v5 = *++v4;
        if ( *v4 != 39 )
          goto LABEL_65;
        if ( v8 )
        {
          if ( v10 >= a4 )
            goto LABEL_68;
          *v8 = 39;
LABEL_62:
          ++v8;
        }
      }
      else if ( v8 )
      {
        if ( v10 >= a4 )
          goto LABEL_68;
        *v8 = v5;
        goto LABEL_62;
      }
      ++v4;
      ++v10;
      continue;
    }
  }
LABEL_66:
  if ( !v8 )
    return (unsigned int)(v10 + 1);
  if ( v10 < a4 )
  {
    *v8 = 0;
    return (unsigned int)(v10 + 1);
  }
LABEL_68:
  SetLastError_0(0x7Au);
  return 0LL;
}
