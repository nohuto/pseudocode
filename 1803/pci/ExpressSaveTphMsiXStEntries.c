/*
 * XREFs of ExpressSaveTphMsiXStEntries @ 0x1C001D728
 * Callers:
 *     ExpressSaveTphRequesterCapability @ 0x1C001D7C0 (ExpressSaveTphRequesterCapability.c)
 * Callees:
 *     ExpressAllocTphStEntries @ 0x1C001D650 (ExpressAllocTphStEntries.c)
 */

__int64 __fastcall ExpressSaveTphMsiXStEntries(__int64 a1, unsigned int a2)
{
  unsigned int v2; // edi
  __int64 v4; // r8
  __int64 v6; // rcx
  _DWORD *v7; // r9
  __int64 v8; // r10
  __int64 v9; // rdx
  char *v10; // rdi
  _DWORD *v11; // rsi
  __int64 i; // rcx
  char v13; // [rsp+38h] [rbp+10h] BYREF
  __int16 v14; // [rsp+3Ah] [rbp+12h]

  v2 = 2048;
  if ( a2 <= 0x800 )
    v2 = a2;
  ExpressAllocTphStEntries(a1, v2);
  v4 = 0LL;
  if ( !*(_QWORD *)(a1 + 1544) )
    return 3221225626LL;
  v6 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 856LL);
  if ( !v6 )
    return 3221225626LL;
  if ( v2 )
  {
    v7 = (_DWORD *)(v6 + 12);
    v8 = v2;
    do
    {
      v9 = *(_QWORD *)(a1 + 1544);
      v10 = &v13;
      v11 = v7;
      for ( i = 1LL; i; --i )
      {
        *(_DWORD *)v10 = *v11++;
        v10 += 4;
      }
      v7 += 4;
      *(_WORD *)(v4 + v9) = v14;
      v4 += 2LL;
      --v8;
    }
    while ( v8 );
  }
  return 0LL;
}
