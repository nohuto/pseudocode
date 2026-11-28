/*
 * XREFs of ?ReplaceStringStartInPlace@@YAJPEAG_KPEBG1@Z @ 0x180446C08
 * Callers:
 *     PiiFilterExecute @ 0x180446D3C (PiiFilterExecute.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ReplaceStringStartInPlace(
        wchar_t *StringInOut,
        unsigned __int64 StringInOutLength,
        const wchar_t *ReplacementString,
        unsigned __int64 NumCharsToOverwrite)
{
  __int64 v4; // r11
  unsigned __int64 v5; // rbx
  unsigned int v6; // r10d
  int v9; // r9d
  __int64 v10; // rax
  unsigned __int64 v11; // rdx
  wchar_t *v12; // rcx
  wchar_t v13; // ax
  unsigned __int64 v14; // r11
  wchar_t *v15; // rcx
  __int64 v16; // r11
  unsigned int v17; // edx
  __int64 v18; // rax

  v4 = -1LL;
  v5 = -1LL;
  v6 = 0;
  do
    ++v5;
  while ( ReplacementString[v5] );
  v9 = NumCharsToOverwrite - v5;
  v10 = -1LL;
  do
    ++v10;
  while ( StringInOut[v10] );
  if ( StringInOutLength >= v10 - v9 )
  {
    if ( v9 <= 0 )
    {
      if ( v9 < 0 )
      {
        do
          ++v4;
        while ( StringInOut[v4] );
        v14 = v4 - v9;
        if ( v14 >= v5 )
        {
          v15 = &StringInOut[v14];
          v16 = v14 - v5 + 1;
          do
          {
            *v15 = v15[v9];
            --v15;
            --v16;
          }
          while ( v16 );
        }
      }
    }
    else
    {
      v11 = v5;
      if ( v5 < StringInOutLength )
      {
        v12 = &StringInOut[v5];
        do
        {
          v13 = v12[v9];
          *v12 = v13;
          if ( !v13 )
            break;
          ++v11;
          ++v12;
        }
        while ( v11 < StringInOutLength );
      }
    }
    v17 = 0;
    if ( v5 )
    {
      v18 = 0LL;
      do
      {
        ++v17;
        StringInOut[v18] = ReplacementString[v18];
        v18 = v17;
      }
      while ( v17 < v5 );
    }
  }
  else
  {
    return (unsigned int)-1073741789;
  }
  return v6;
}
