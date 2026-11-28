/*
 * XREFs of sub_1805858B0 @ 0x1805858B0
 * Callers:
 *     sub_180585EF8 @ 0x180585EF8 (sub_180585EF8.c)
 * Callees:
 *     sub_18004D410 @ 0x18004D410 (sub_18004D410.c)
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     _o__invalid_parameter_noinfo @ 0x18011298A (_o__invalid_parameter_noinfo.c)
 *     memset @ 0x180112A6C (memset.c)
 *     memcpy @ 0x18012D8D7 (memcpy.c)
 */

void **__fastcall sub_1805858B0(void **a1, int a2)
{
  const WCHAR *v3; // rax
  __int64 v5; // rcx
  size_t v6; // rdi
  size_t v7; // rbp
  char *v8; // rax
  char *v9; // rsi
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  char **v13; // rdx
  void *v14; // rcx
  LPVOID pv[7]; // [rsp+20h] [rbp-38h] BYREF

  v3 = &pszStart;
  v5 = 0x7FFFFFFFLL;
  do
  {
    if ( !*v3 )
      break;
    ++v3;
    --v5;
  }
  while ( v5 );
  v6 = 2 * (v3 - &pszStart);
  v7 = v6 + 2;
  v8 = (char *)CoTaskMemAlloc(v6 + 2);
  v9 = v8;
  if ( v8 )
  {
    if ( v6 )
    {
      if ( v7 < v6 )
      {
        memset(v8, 0, v7);
        *(_DWORD *)o__errno(v11, v10, v12) = 34;
        o__invalid_parameter_noinfo();
      }
      else
      {
        memcpy(v8, &pszStart, v6);
      }
    }
    *(_WORD *)&v9[v6] = 0;
  }
  *a1 = v9;
  v13 = (char **)&unk_1805DEBF0;
  while ( *(_DWORD *)v13 != a2 )
  {
    v13 += 2;
    if ( v13 == (char **)&unk_1805DEC40 )
      return a1;
  }
  sub_18004D410(pv, v13[1], 0xFFFFFFFFFFFFFFFFuLL);
  if ( a1 == pv )
  {
    v14 = pv[0];
  }
  else
  {
    sub_180058D2C(a1, pv[0]);
    v14 = 0LL;
  }
  if ( v14 )
    CoTaskMemFree(v14);
  return a1;
}
