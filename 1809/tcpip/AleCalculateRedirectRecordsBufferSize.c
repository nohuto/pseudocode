/*
 * XREFs of AleCalculateRedirectRecordsBufferSize @ 0x1C015B21C
 * Callers:
 *     WfpAleProcessSocketOption @ 0x1C0042C18 (WfpAleProcessSocketOption.c)
 *     IppGetAncillaryDataLength @ 0x1C0066630 (IppGetAncillaryDataLength.c)
 *     AleQueryConnectionSioFormatRedirectRecords @ 0x1C015C250 (AleQueryConnectionSioFormatRedirectRecords.c)
 * Callees:
 *     WfpSizeTAdd @ 0x1C00BA0E8 (WfpSizeTAdd.c)
 */

__int64 __fastcall AleCalculateRedirectRecordsBufferSize(_QWORD *a1, _QWORD *a2)
{
  unsigned __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rdx
  unsigned __int64 i; // [rsp+30h] [rbp+8h] BYREF

  v4 = 8LL;
  for ( i = 8LL; ; v4 = i )
  {
    v5 = WfpSizeTAdd(v4, 464LL, &i);
    if ( v5 )
      break;
    v6 = a1[44];
    if ( v6 )
    {
      v5 = WfpSizeTAdd(i, (v6 + 7) & 0xFFFFFFFFFFFFFFF8uLL, &i);
      if ( v5 )
        break;
    }
    if ( !a1[6] )
    {
      v5 = WfpSizeTAdd(i, *(unsigned __int16 *)(a1[7] + 2LL) + 4LL, &i);
      if ( v5 )
        break;
    }
    a1 = (_QWORD *)a1[6];
    if ( !a1 )
    {
      *a2 = i;
      return v5;
    }
  }
  return v5;
}
