/*
 * XREFs of _StrCmpNA @ 0x1800043E0
 * Callers:
 *     StrStrA @ 0x18001ED60 (StrStrA.c)
 *     StrCmpNA @ 0x1800A7EE0 (StrCmpNA.c)
 * Callees:
 *     CharNextA @ 0x18001C9C0 (CharNextA.c)
 *     ChrCmpA_inline @ 0x18001CAE4 (ChrCmpA_inline.c)
 *     lstrcmpA @ 0x1800EB160 (lstrcmpA.c)
 */

int __fastcall StrCmpNA(unsigned __int64 lpsz, CHAR *a2, int a3, int a4)
{
  LPSTR v4; // rdi
  LPSTR v5; // rbx
  const CHAR *v6; // rsi
  unsigned __int8 v7; // cl
  CHAR v9; // al
  unsigned __int16 v10; // r15
  unsigned __int16 v11; // r14
  CHAR sz[16]; // [rsp+20h] [rbp-10h] BYREF
  __int16 String2; // [rsp+60h] [rbp+30h] BYREF

  v4 = a2;
  v5 = (LPSTR)lpsz;
  if ( !lpsz || !a2 )
    return 0;
  v6 = (const CHAR *)(lpsz + a3);
  if ( !a4 )
  {
    if ( (unsigned __int64)v6 > lpsz )
    {
      while ( *v5 || *v4 )
      {
        v7 = *v4;
        if ( *v5 != *v4 )
        {
          sz[0] = *v5;
          String2 = v7;
          sz[1] = 0;
          return lstrcmpA(sz, (LPCSTR)&String2);
        }
        ++v4;
        if ( v6 <= ++v5 )
          return 0;
      }
    }
    return 0;
  }
  if ( (unsigned __int64)v6 <= lpsz )
    return 0;
  while ( 1 )
  {
    v9 = *v4;
    if ( *v5 )
    {
      v10 = *(_WORD *)v5;
    }
    else
    {
      if ( !v9 )
        return 0;
      v10 = 0;
    }
    v11 = v9 ? *(_WORD *)v4 : 0;
    if ( (unsigned int)ChrCmpA_inline(v10, v11) )
      break;
    v5 = CharNextA(v5);
    v4 = CharNextA(v4);
    if ( v6 <= v5 )
      return 0;
  }
  *(_WORD *)sz = v10;
  String2 = v11;
  *CharNextA(sz) = 0;
  *CharNextA((LPCSTR)&String2) = 0;
  return lstrcmpA(sz, (LPCSTR)&String2);
}
