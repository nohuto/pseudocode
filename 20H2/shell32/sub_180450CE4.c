/*
 * XREFs of sub_180450CE4 @ 0x180450CE4
 * Callers:
 *     sub_18044FDB0 @ 0x18044FDB0 (sub_18044FDB0.c)
 * Callees:
 *     StrToIntA @ 0x180114677 (StrToIntA.c)
 *     sub_1805887EC @ 0x1805887EC (sub_1805887EC.c)
 */

__int64 __fastcall sub_180450CE4(__int64 a1, const CHAR *a2, WCHAR *a3)
{
  int v5; // r14d
  const CHAR *v6; // rax
  int v7; // esi
  const CHAR *v8; // rbx
  CHAR *i; // rdi
  int v10; // eax
  __int64 v11; // r15
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 result; // rax

  v5 = 0;
  if ( *a2 != 10 )
  {
    v6 = a2;
    do
    {
      ++v6;
      ++v5;
    }
    while ( *v6 != 10 );
  }
  v7 = v5;
  v8 = a2;
  for ( i = (CHAR *)a2; v7 > 0; v8 += v12 )
  {
    if ( !*v8 )
      break;
    v10 = sub_1805887EC(v8, (unsigned int)v7);
    v11 = v10;
    if ( v10 )
    {
      *i++ = StrToIntA(v8 + 2);
      v7 -= v11;
      v12 = v11;
    }
    else
    {
      *i++ = *v8;
      --v7;
      v12 = 1LL;
    }
  }
  v13 = MultiByteToWideChar(0xFDE9u, 0, a2, (_DWORD)i - (_DWORD)a2, a3, 2047);
  result = (__int64)&a2[v5 + 1];
  a3[v13] = 0;
  return result;
}
