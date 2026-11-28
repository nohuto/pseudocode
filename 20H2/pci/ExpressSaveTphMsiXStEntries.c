/*
 * XREFs of ExpressSaveTphMsiXStEntries @ 0x1C0026B6C
 * Callers:
 *     ExpressSaveTphRequesterCapability @ 0x1C0026C10 (ExpressSaveTphRequesterCapability.c)
 * Callees:
 *     ExpressAllocTphStEntries @ 0x1C0026A84 (ExpressAllocTphStEntries.c)
 */

__int64 __fastcall ExpressSaveTphMsiXStEntries(__int64 a1, unsigned int a2)
{
  __int64 v2; // rbx
  unsigned int v3; // edi
  __int64 v5; // rcx
  int *v6; // r8
  __int64 v7; // r9
  __int64 v8; // rdx
  int *v9; // rdi
  int *v10; // rsi
  __int64 i; // rcx
  int v13; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0LL;
  v3 = 2048;
  v13 = 0;
  if ( a2 <= 0x800 )
    v3 = a2;
  ExpressAllocTphStEntries(a1, v3);
  if ( !*(_QWORD *)(a1 + 1768) )
    return 3221225626LL;
  v5 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 920LL);
  if ( !v5 )
    return 3221225626LL;
  if ( v3 )
  {
    v6 = (int *)(v5 + 12);
    v7 = v3;
    do
    {
      v8 = *(_QWORD *)(a1 + 1768);
      v9 = &v13;
      v10 = v6;
      for ( i = 1LL; i; --i )
        *v9++ = *v10++;
      v6 += 4;
      *(_WORD *)(v2 + v8) = HIWORD(v13);
      v2 += 2LL;
      --v7;
    }
    while ( v7 );
  }
  return 0LL;
}
