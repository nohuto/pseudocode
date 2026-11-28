/*
 * XREFs of PmUuidCreate @ 0x1C0025E68
 * Callers:
 *     PmIsRedundantPath @ 0x1C00255A0 (PmIsRedundantPath.c)
 *     PmUpdateIdsGpt @ 0x1C0025C34 (PmUpdateIdsGpt.c)
 *     PmUpdateIdsMbr @ 0x1C0025DBC (PmUpdateIdsMbr.c)
 * Callees:
 *     <none>
 */

int __fastcall PmUuidCreate(UUID *a1)
{
  ULONG64 v2; // rax
  unsigned __int64 QpcTimeStamp; // [rsp+38h] [rbp+10h] BYREF

  LODWORD(v2) = ExUuidCreate(a1);
  if ( (v2 & 0x80000000) != 0LL )
  {
    *(_QWORD *)&a1->Data1 = KeQueryUnbiasedInterruptTimePrecise(&QpcTimeStamp);
    v2 = KeQueryUnbiasedInterruptTimePrecise(&QpcTimeStamp);
    *(_QWORD *)a1->Data4 = v2;
  }
  return v2;
}
