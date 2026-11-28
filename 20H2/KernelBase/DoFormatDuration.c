/*
 * XREFs of DoFormatDuration @ 0x1800F6238
 * Callers:
 *     GetDurationFormatWorker @ 0x1800F65A8 (GetDurationFormatWorker.c)
 * Callees:
 *     SetLastError_0 @ 0x18001C180 (SetLastError_0.c)
 *     NlsPadInt64ToUnicodeStr @ 0x1800F6650 (NlsPadInt64ToUnicodeStr.c)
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
  __int16 v14; // r11
  unsigned __int64 v15; // rcx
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
        switch ( v5 )
        {
          case 'H':
            goto LABEL_35;
          case 'd':
            v13 = 864000000000LL;
            v15 = 0LL;
            break;
          case 'f':
            v13 = 1LL;
            v15 = v11 >= 2 ? 0x989680 : 0;
            break;
          case 'h':
LABEL_35:
            v13 = 36000000000LL;
            v15 = v11 >= 0x10 ? 0x18 : 0;
            break;
          case 'm':
            v13 = 600000000LL;
            v15 = v11 >= 8 ? 0x3C : 0;
            break;
          case 's':
            v13 = 10000000LL;
            v14 = 115;
            v15 = v11 >= 4 ? 0x3C : 0;
LABEL_38:
            v16 = 0LL;
            while ( v5 == v14 || v14 == 104 && v5 == 72 )
            {
              ++v16;
              v5 = *++v4;
            }
            v17 = a1 / v13;
            if ( v15 )
              v17 = a1 / v13 % v15;
            if ( v16 > 9 && v14 == 102 )
              LODWORD(v16) = 9;
            v18 = NlsPadInt64ToUnicodeStr(v17, v16, v14 == 102, (_DWORD)v8, (a4 - v10) & (unsigned int)-(v8 != 0LL));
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
          default:
            if ( v8 )
            {
              if ( v10 >= a4 )
                goto LABEL_68;
              *v8++ = v5;
            }
            ++v4;
            ++v10;
            v5 = *v4;
LABEL_65:
            if ( !v5 )
              goto LABEL_66;
            continue;
        }
        v14 = v5;
        if ( v5 == 72 )
          v14 = 104;
        goto LABEL_38;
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
