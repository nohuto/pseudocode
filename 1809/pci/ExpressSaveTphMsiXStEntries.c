/*
 * XREFs of ExpressSaveTphMsiXStEntries @ 0x1C001FA70
 * Callers:
 *     ExpressSaveTphRequesterCapability @ 0x1C001FB08 (ExpressSaveTphRequesterCapability.c)
 * Callees:
 *     ExpressAllocTphStEntries @ 0x1C001F990 (ExpressAllocTphStEntries.c)
 */

__int64 __fastcall ExpressSaveTphMsiXStEntries(__int64 a1, unsigned int a2)
{
  unsigned int v2; // edi
  __int64 v4; // r8
  __int64 v5; // rcx
  _DWORD *v6; // r9
  __int64 v7; // r10
  __int64 v8; // rdx
  char *v9; // rdi
  _DWORD *v10; // rsi
  __int64 i; // rcx
  char v13; // [rsp+38h] [rbp+10h] BYREF
  __int16 v14; // [rsp+3Ah] [rbp+12h]

  v2 = 2048;
  if ( a2 <= 0x800 )
    v2 = a2;
  ExpressAllocTphStEntries(a1, v2);
  v4 = 0LL;
  if ( !*(_QWORD *)(a1 + 1560) )
    return 3221225626LL;
  v5 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 856LL);
  if ( !v5 )
    return 3221225626LL;
  if ( v2 )
  {
    v6 = (_DWORD *)(v5 + 12);
    v7 = v2;
    do
    {
      v8 = *(_QWORD *)(a1 + 1560);
      v9 = &v13;
      v10 = v6;
      for ( i = 1LL; i; --i )
      {
        *(_DWORD *)v9 = *v10++;
        v9 += 4;
      }
      v6 += 4;
      *(_WORD *)(v4 + v8) = v14;
      v4 += 2LL;
      --v7;
    }
    while ( v7 );
  }
  return 0LL;
}
