/*
 * XREFs of StrToInt64ExW @ 0x18007F530
 * Callers:
 *     StrToIntExW @ 0x18007F500 (StrToIntExW.c)
 *     StrToInt64ExA @ 0x1800BF620 (StrToInt64ExA.c)
 * Callees:
 *     <none>
 */

BOOL __stdcall StrToInt64ExW(PCWSTR pszString, STIF_FLAGS dwFlags, LONGLONG *pllRet)
{
  PCWSTR v4; // r9
  int v5; // r11d
  _BOOL8 v6; // r10
  WCHAR v7; // cx
  WCHAR v8; // dx
  __int64 v9; // rcx
  const WCHAR *v10; // r8
  LONGLONG v11; // rax
  unsigned __int16 *v13; // r9
  unsigned __int16 *v14; // r8
  __int64 v15; // rdx
  __int64 v16; // rcx
  unsigned __int16 v17; // ax

  v4 = pszString;
  if ( pszString )
  {
    v5 = 0;
    LODWORD(v6) = 1;
    while ( 1 )
    {
      v7 = *v4;
      if ( (unsigned __int16)(*v4 - 9) > 1u && v7 != 32 )
        break;
      ++v4;
    }
    if ( ((v7 - 43) & 0xFFFD) == 0 )
    {
      ++v4;
      LOBYTE(v5) = v7 != 43;
    }
    if ( (dwFlags & 1) != 0 && *v4 == 48 && ((v4[1] - 88) & 0xFFDF) == 0 )
    {
      v13 = (unsigned __int16 *)(v4 + 2);
      v5 = 0;
      v14 = v13;
      v9 = 0LL;
      while ( 1 )
      {
        v15 = *v13;
        if ( (unsigned int)*v13 - 48 > 9 )
        {
          v17 = v15 - 32;
          if ( (unsigned int)v15 < 0x61 )
            v17 = *v13;
          v15 = v17;
          if ( (unsigned int)v17 - 65 > 5 )
          {
            v6 = v13 != v14;
            goto LABEL_11;
          }
          v16 = 16 * v9 - 55;
        }
        else
        {
          v16 = 16 * (v9 - 3);
        }
        v9 = v15 + v16;
        ++v13;
      }
    }
    v8 = *v4;
    v9 = 0LL;
    v10 = v4;
    if ( (unsigned int)*v4 - 48 > 9 )
      goto LABEL_28;
    do
    {
      ++v4;
      v9 = v8 + 2 * (5 * v9 - 24);
      v8 = *v4;
    }
    while ( (unsigned int)*v4 - 48 <= 9 );
    if ( v4 == v10 )
LABEL_28:
      LODWORD(v6) = 0;
LABEL_11:
    if ( pllRet )
    {
      v11 = -v9;
      if ( !v5 )
        v11 = v9;
      *pllRet = v11;
    }
  }
  else
  {
    LODWORD(v6) = 0;
  }
  return v6;
}
