/*
 * XREFs of sub_1801FBDCC @ 0x1801FBDCC
 * Callers:
 *     sub_1800A8AA0 @ 0x1800A8AA0 (sub_1800A8AA0.c)
 * Callees:
 *     sub_180040420 @ 0x180040420 (sub_180040420.c)
 *     sub_1800A6F0C @ 0x1800A6F0C (sub_1800A6F0C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1801FBDCC(const WCHAR *a1, PROPVARIANT *a2)
{
  int v3; // ebx
  unsigned __int64 v4; // r9
  __int64 v5; // rcx
  const WCHAR *v6; // rax
  int i; // edi
  PWSTR v8; // rax
  __int64 v9; // r15
  const WCHAR *v10; // rdi
  __int64 v11; // r14
  PCWSTR pszFirst; // [rsp+30h] [rbp-48h] BYREF
  int piRet; // [rsp+38h] [rbp-40h] BYREF

  *(_OWORD *)&a2->vt = 0LL;
  a2->bstrblobVal.pData = 0LL;
  v3 = -2147024809;
  if ( *a1 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( a1[v4] );
    v3 = sub_180040420((__int64)a1, (__int64)a2, a1, v4, 2LL, (char **)&pszFirst);
    if ( v3 >= 0 )
    {
      v6 = pszFirst;
      for ( i = 1; v6; v6 = v8 + 2 )
      {
        v8 = StrStrW_0(v6, L"; ");
        if ( !v8 )
          break;
        ++i;
        *v8 = 0;
      }
      v9 = i;
      v3 = sub_1800A6F0C(v5, 1, i, (void **)&a2->bstrblobVal.pData);
      if ( v3 < 0 )
        goto LABEL_19;
      a2->lVal = i;
      v10 = pszFirst;
      a2->vt = 4113;
      if ( v10 )
      {
        v11 = 0LL;
        while ( *v10 && v11 < v9 )
        {
          if ( !StrToIntExW(v10, 0, &piRet) || (piRet & 0xFFFFFF00) != 0 )
          {
            v3 = -2147024883;
            break;
          }
          a2->bstrblobVal.pData[v11++] = piRet;
          v10 += lstrlenW(v10) + 1;
          if ( !v10 )
            break;
        }
      }
      if ( v3 < 0 )
LABEL_19:
        PropVariantClear(a2);
      LocalFree((HLOCAL)pszFirst);
    }
  }
  return (unsigned int)v3;
}
