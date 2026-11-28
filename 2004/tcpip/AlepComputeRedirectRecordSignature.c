/*
 * XREFs of AlepComputeRedirectRecordSignature @ 0x1C01311DC
 * Callers:
 *     AleHasRedirectRecordForFlow @ 0x1C012F5CC (AleHasRedirectRecordForFlow.c)
 *     AlepCreateRedirectRecord @ 0x1C0131210 (AlepCreateRedirectRecord.c)
 * Callees:
 *     WfpUpdateHash @ 0x1C009BB24 (WfpUpdateHash.c)
 */

__int64 __fastcall AlepComputeRedirectRecordSignature(unsigned __int8 *a1)
{
  unsigned int v1; // edx
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0LL;
  v1 = 28;
  if ( *(_WORD *)a1 != 23 )
    v1 = 16;
  WfpUpdateHash(a1, v1, &v3);
  return v3;
}
