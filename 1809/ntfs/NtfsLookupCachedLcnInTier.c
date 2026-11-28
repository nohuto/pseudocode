/*
 * XREFs of NtfsLookupCachedLcnInTier @ 0x1C0023A50
 * Callers:
 *     NtfsRemoveCachedRunInTier @ 0x1C001C4B8 (NtfsRemoveCachedRunInTier.c)
 *     NtfsInsertCachedRunInTier @ 0x1C001C658 (NtfsInsertCachedRunInTier.c)
 *     NtfsAllocateClustersPriv @ 0x1C010E9F4 (NtfsAllocateClustersPriv.c)
 *     NtfsReadAheadCachedBitmap @ 0x1C0126598 (NtfsReadAheadCachedBitmap.c)
 *     NtfsInitializeMftZone @ 0x1C0168FB8 (NtfsInitializeMftZone.c)
 * Callees:
 *     NtfsLookupCachedLcn @ 0x1C0111B34 (NtfsLookupCachedLcn.c)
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
  __int64 v14; // rdx
  __int64 v15; // r8
  char *v16; // rcx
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
        goto LABEL_8;
      if ( a4 && v18 < v11 )
        v11 = v18;
    }
  }
  if ( v7 )
  {
LABEL_8:
    v14 = *(_QWORD *)(v13 + 8);
    v15 = 3LL * (unsigned __int16)v20;
    *a5 = *(_QWORD *)(v14 + 24LL * (unsigned __int16)v20);
    *a6 = *(_QWORD *)(v14 + 8 * v15 + 8);
    goto LABEL_9;
  }
  i = 0;
  if ( a4 )
  {
    *a5 = a3;
    *a6 = v11;
  }
LABEL_9:
  v16 = (char *)a7;
  if ( a7 )
  {
    *(_WORD *)(a7 + 2) = v20;
    *v16 = i;
    v16[1] = 1;
  }
  return v7;
}
