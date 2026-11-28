/*
 * XREFs of AleRedirectRecordFree @ 0x1C0130590
 * Callers:
 *     AleRedirectRecordDereference @ 0x1C011FD6C (AleRedirectRecordDereference.c)
 *     AlepCreateRedirectRecord @ 0x1C0131210 (AlepCreateRedirectRecord.c)
 * Callees:
 *     WfpPoolFree @ 0x1C00432BC (WfpPoolFree.c)
 *     WfpAleDecrementWaitRef @ 0x1C0049244 (WfpAleDecrementWaitRef.c)
 *     AleRedirectRecordDereference @ 0x1C011FD6C (AleRedirectRecordDereference.c)
 */

unsigned __int64 __fastcall AleRedirectRecordFree(void **a1)
{
  void *v1; // rbx
  void *v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx

  v1 = *a1;
  v3 = (void *)*((_QWORD *)*a1 + 43);
  if ( v3 )
    ExFreePoolWithTag(v3, 0);
  v4 = *((_QWORD *)v1 + 8);
  if ( v4 )
  {
    *((_QWORD *)v1 + 7) = 0LL;
    WfpAleDecrementWaitRef(v4 + 72);
  }
  if ( *((_QWORD *)v1 + 7) )
    WfpPoolFree((void **)v1 + 7);
  v5 = *((_QWORD *)v1 + 53);
  if ( v5 )
  {
    KfdAleReleaseFlowHandleForFlow(v5);
    *((_QWORD *)v1 + 53) = 0LL;
  }
  *((_QWORD *)v1 + 52) = 0LL;
  v6 = *((_QWORD *)v1 + 55);
  if ( v6 )
  {
    KfdAleReleaseFlowHandleForFlow(v6);
    *((_QWORD *)v1 + 55) = 0LL;
  }
  *((_QWORD *)v1 + 54) = 0LL;
  v7 = *((_QWORD *)v1 + 6);
  if ( v7 )
    AleRedirectRecordDereference(v7);
  return WfpPoolFree(a1);
}
