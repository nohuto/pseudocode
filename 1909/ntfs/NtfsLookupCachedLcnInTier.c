/*
 * XREFs of NtfsLookupCachedLcnInTier @ 0x1C0021D48
 * Callers:
 *     NtfsRemoveCachedRunInTier @ 0x1C000D958 (NtfsRemoveCachedRunInTier.c)
 *     NtfsInsertCachedRunInTier @ 0x1C000DAFC (NtfsInsertCachedRunInTier.c)
 *     NtfsAllocateClustersPriv @ 0x1C00EDFE0 (NtfsAllocateClustersPriv.c)
 *     NtfsInitializeMftZone @ 0x1C013CABC (NtfsInitializeMftZone.c)
 *     NtfsReadAheadCachedBitmap @ 0x1C013D608 (NtfsReadAheadCachedBitmap.c)
 * Callees:
 *     NtfsLookupCachedLcn @ 0x1C00ED900 (NtfsLookupCachedLcn.c)
 */

char __fastcall NtfsLookupCachedLcnInTier(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        _QWORD *a5,
        __int64 *a6,
        __int64 a7)
{
  char v7; // r10
  __int64 v11; // rdi
  char i; // bl
  __int64 v13; // rbp
  char *v14; // rcx
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // [rsp+40h] [rbp-28h] BYREF
  _BYTE v19[8]; // [rsp+48h] [rbp-20h] BYREF
  __int64 v20; // [rsp+70h] [rbp+8h] BYREF

  v20 = a1;
  v7 = a1;
  v11 = 0x7FFFFFFFFFFFFFFFLL;
  for ( i = 31; i >= 0; --i )
  {
    v13 = *(_QWORD *)(a2 + 8LL * i + 160);
    if ( v13 )
    {
      v7 = NtfsLookupCachedLcn(a1, v13, a3, a4, (__int64)v19, (__int64)&v18, (__int64)&v20);
      if ( v7 )
        goto LABEL_13;
      if ( a4 && v18 < v11 )
        v11 = v18;
    }
  }
  if ( v7 )
  {
LABEL_13:
    v16 = *(_QWORD *)(v13 + 8);
    v17 = 3LL * (unsigned __int16)v20;
    *a5 = *(_QWORD *)(v16 + 24LL * (unsigned __int16)v20);
    *a6 = *(_QWORD *)(v16 + 8 * v17 + 8);
    goto LABEL_7;
  }
  i = 0;
  if ( a4 )
  {
    *a5 = a3;
    *a6 = v11;
  }
LABEL_7:
  v14 = (char *)a7;
  if ( a7 )
  {
    *(_WORD *)(a7 + 2) = v20;
    *v14 = i;
    v14[1] = 1;
  }
  return v7;
}
