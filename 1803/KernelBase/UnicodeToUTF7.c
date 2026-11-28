/*
 * XREFs of UnicodeToUTF7 @ 0x1800B99DC
 * Callers:
 *     WideCharToMultiByte @ 0x18002AE80 (WideCharToMultiByte.c)
 * Callees:
 *     SetLastError_0 @ 0x18002B9A0 (SetLastError_0.c)
 */

__int64 __fastcall UnicodeToUTF7(_BYTE *a1, int a2, __int64 a3, int a4)
{
  int v4; // r14d
  unsigned int v5; // ebp
  int v6; // ebx
  signed int v7; // r10d
  int i; // r11d
  int v10; // edi
  __int64 v11; // rcx
  char v12; // cl
  __int64 v13; // rcx
  int v14; // edx
  __int64 v15; // rcx

  v4 = 0;
  v5 = 0;
  v6 = 0;
  v7 = 0;
  for ( i = a2; i; a1 += 2 )
  {
    v10 = i--;
    if ( a4 && v7 >= a4 )
      goto LABEL_36;
    if ( *(_WORD *)a1 > 0x7Fu || fShiftChar[*(unsigned __int16 *)a1] )
    {
      v12 = 16 - v6;
      v6 += 16;
      v5 |= *(unsigned __int16 *)a1 << v12;
      if ( !v4 )
      {
        if ( a4 )
          *(_BYTE *)(v7 + a3) = 43;
        ++v7;
        v4 = 1;
      }
      if ( v6 >= 6 )
      {
        v13 = v7;
        do
        {
          if ( a4 )
          {
            if ( v13 >= a4 )
              break;
            *(_BYTE *)(v13 + a3) = cBase64[(unsigned __int64)v5 >> 26];
          }
          ++v7;
          v5 <<= 6;
          ++v13;
          v6 -= 6;
        }
        while ( v6 >= 6 );
        if ( v6 >= 6 )
        {
LABEL_46:
          i = v10;
          goto LABEL_36;
        }
      }
    }
    else
    {
      if ( v4 )
      {
        v4 = 0;
        if ( v6 )
        {
          if ( a4 )
          {
            if ( v7 + 1 >= a4 )
            {
              i = v10;
              goto LABEL_42;
            }
            *(_BYTE *)(v7 + a3) = cBase64[(unsigned __int64)v5 >> 26];
            *(_BYTE *)(v7 + 1 + a3) = 45;
            v7 += 2;
          }
          else
          {
            v7 += 2;
          }
          v5 = 0;
          v6 = 0;
        }
        else
        {
          if ( a4 )
            *(_BYTE *)(v7 + a3) = 45;
          ++v7;
        }
      }
      if ( a4 )
      {
        if ( v7 >= a4 )
          goto LABEL_46;
        v11 = v7++;
        *(_BYTE *)(v11 + a3) = *a1;
        if ( *(_WORD *)a1 == 43 )
        {
          if ( v7 >= a4 )
            goto LABEL_46;
          *(_BYTE *)(v7 + a3) = 45;
LABEL_22:
          ++v7;
        }
      }
      else
      {
        ++v7;
        if ( *(_WORD *)a1 == 43 )
          goto LABEL_22;
      }
    }
  }
  --i;
LABEL_36:
  if ( v4 )
  {
    if ( v6 )
    {
      if ( !a4 )
      {
        v7 += 2;
        goto LABEL_42;
      }
      v14 = v7 + 1;
      if ( v7 + 1 < a4 )
      {
        v15 = v7++;
        *(_BYTE *)(v15 + a3) = cBase64[(unsigned __int64)v5 >> 26];
        *(_BYTE *)(v14 + a3) = 45;
LABEL_41:
        ++v7;
        goto LABEL_42;
      }
    }
    else
    {
      if ( !a4 )
        goto LABEL_41;
      if ( v7 < a4 )
      {
        *(_BYTE *)(v7 + a3) = 45;
        goto LABEL_41;
      }
    }
    ++i;
  }
LABEL_42:
  if ( !a4 || i < 0 )
    return (unsigned int)v7;
  SetLastError_0(0x7Au);
  return 0LL;
}
