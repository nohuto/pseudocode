/*
 * XREFs of WideStrToUrlEncode @ 0x18041591C
 * Callers:
 *     UrlEncode @ 0x1804158B8 (UrlEncode.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18003E960 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 */

__int64 __fastcall WideStrToUrlEncode(const wchar_t *pwszSrc, char *pszDest, int a3)
{
  int v5; // r14d
  int v6; // esi
  void *v7; // rcx
  int v8; // edi
  char *v9; // rsi
  unsigned __int64 v10; // rax
  char *v11; // rcx
  __int64 v12; // rdx
  char v13; // al
  int cbMultiByte; // [rsp+28h] [rbp-30h]
  char *pszBuf; // [rsp+78h] [rbp+20h] BYREF

  v5 = 2084;
  v6 = WideCharToMultiByte(0xFDE9u, 0, pwszSrc, -1, 0LL, 0, 0LL, 0LL);
  v8 = CTLocalAllocPolicy::Alloc(v7, 64, v6, (void **)&pszBuf);
  if ( v8 >= 0 )
  {
    cbMultiByte = v6;
    v9 = pszBuf;
    LODWORD(v10) = WideCharToMultiByte(0xFDE9u, 0, pwszSrc, -1, pszBuf, cbMultiByte, 0LL, 0LL);
    if ( (int)v10 <= 0 )
    {
      v8 = -2147467259;
    }
    else
    {
      v11 = v9;
      while ( *v11 )
      {
        LOBYTE(v10) = *v11 - 32;
        if ( (unsigned __int8)v10 <= 0x3Au && (v12 = 0x7FFFFFE03FF0001LL, _bittest64(&v12, v10))
          || (unsigned __int8)(*v11 - 97) <= 0x19u )
        {
          v13 = *v11;
          if ( *v11 == 32 )
            v13 = 43;
          *pszDest = v13;
          v10 = 0xFFFFFFFFLL;
        }
        else
        {
          if ( (unsigned int)v5 < 4 )
          {
            v8 = -2147467259;
            break;
          }
          *pszDest = 37;
          pszDest[1] = szHexDigits[(unsigned __int64)(unsigned __int8)*v11 >> 4];
          pszDest += 2;
          *pszDest = szHexDigits[*v11 & 0xF];
          v10 = 4294967293LL;
        }
        v5 += v10;
        ++v11;
        ++pszDest;
        if ( v5 <= 1 )
          break;
      }
      *pszDest = 0;
    }
    LocalFree(v9);
  }
  return (unsigned int)v8;
}
