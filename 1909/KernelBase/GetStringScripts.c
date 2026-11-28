/*
 * XREFs of GetStringScripts @ 0x180064FE0
 * Callers:
 *     <none>
 * Callees:
 *     StringCchCopyNW @ 0x180041420 (StringCchCopyNW.c)
 */

int __stdcall GetStringScripts(DWORD dwFlags, LPCWSTR lpString, int cchString, LPWSTR lpScripts, int cchScripts)
{
  unsigned __int64 v5; // rbp
  unsigned __int64 v6; // r15
  LPCWSTR v8; // r9
  char v9; // r10
  unsigned int v10; // ecx
  int v11; // r11d
  int v12; // ebx
  int v13; // eax
  __int64 v14; // rax
  int v15; // eax
  wchar_t *v16; // r14
  int v17; // edi
  int v18; // esi
  unsigned __int64 v19; // rbx
  unsigned __int64 i; // rcx
  unsigned __int64 j; // rcx
  int v22; // r15d
  char v23; // al
  unsigned __int64 v24; // rcx
  ULONG v26; // ecx
  unsigned __int16 *v27; // rdx

  v5 = 0LL;
  v6 = 0LL;
  v8 = lpString;
  v9 = dwFlags;
  if ( dwFlags >= 2 )
  {
    v26 = 1004;
  }
  else if ( lpString && cchString >= -1 && cchScripts >= 0 && (cchScripts <= 0 || lpScripts) )
  {
    while ( cchString > 0 || cchString == -1 && *v8 )
    {
      v10 = *v8;
      v11 = 0;
      v12 = dword_18026BCA0;
      if ( v10 - 55296 <= 0x3FF && (cchString > 1 || cchString == -1) )
      {
        v27 = (unsigned __int16 *)(v8 + 1);
        if ( (unsigned __int16)(v8[1] + 9216) <= 0x3FFu )
        {
          ++v8;
          v10 = *v27 + (v10 << 10) - 56613888;
          if ( cchString != -1 )
            --cchString;
        }
      }
      if ( dword_18026BCA0 >= 0 )
      {
        do
        {
          v13 = (v12 + v11) / 2;
          if ( *(_DWORD *)(qword_18026BCA8 + 24LL * v13) <= v10 )
          {
            if ( *(_DWORD *)(qword_18026BCA8 + 24LL * v13 + 4) >= v10 )
            {
              v6 |= *(_QWORD *)(qword_18026BCA8 + 24LL * v13 + 8);
              v5 |= *(_QWORD *)(qword_18026BCA8 + 24LL * v13 + 16);
              break;
            }
            v11 = v13 + 1;
          }
          else
          {
            v12 = v13 - 1;
          }
        }
        while ( v11 <= v12 );
      }
      ++v8;
      v14 = v5 | 0x1000;
      if ( v11 <= v12 )
        v14 = v5;
      v5 = v14;
      v15 = cchString - 1;
      if ( cchString == -1 )
        v15 = -1;
      cchString = v15;
    }
    v16 = lpScripts;
    v17 = 0;
    v18 = cchScripts;
    v19 = v6 & 0xFFFFFFFF7FFFEFFFuLL;
    if ( (v9 & 1) != 0 )
      v19 = v6;
    for ( i = v19; i; i &= i - 1 )
      ++v17;
    for ( j = v5; j; j &= j - 1 )
      ++v17;
    if ( !lpScripts || !cchScripts )
      return v17 + 4 * v17 + 1;
    v22 = 0;
    while ( v19 || v5 )
    {
      if ( (v19 & 1) != 0 )
      {
        if ( StringCchCopyNW(v16, v18, (STRSAFE_PCNZWCH)(qword_18026BCB0 + 2LL * v22), 4uLL) < 0 )
          goto LABEL_54;
        v16 += 4;
        v18 -= 4;
        if ( v18 > 0 )
        {
          *v16++ = 59;
          --v18;
        }
      }
      v23 = v5;
      v24 = v19 >> 1;
      v5 >>= 1;
      v19 = (v19 >> 1) | 0x8000000000000000uLL;
      v22 += 4;
      if ( (v23 & 1) == 0 )
        v19 = v24;
    }
    if ( v18 >= 1 )
    {
      *v16 = 0;
      return v17 + 4 * v17 + 1;
    }
LABEL_54:
    v26 = 122;
  }
  else
  {
    v26 = 87;
  }
  RtlSetLastWin32Error(v26);
  return 0;
}
