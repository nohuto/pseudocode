/*
 * XREFs of WfpAlepLookupPeerInformation @ 0x1C009E5F8
 * Callers:
 *     WfpAleAcquirePeerInformation @ 0x1C009E4BC (WfpAleAcquirePeerInformation.c)
 *     WfpAleInsertPeerInformation @ 0x1C01691C0 (WfpAleInsertPeerInformation.c)
 *     WfpAleLookupPeerInformation @ 0x1C01694D0 (WfpAleLookupPeerInformation.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C009AC4C (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00BA15C (WfpReportError.c)
 *     EvaluateCurrentState @ 0x1C00E2EF8 (EvaluateCurrentState.c)
 *     memcmp @ 0x1C00E55B0 (memcmp.c)
 */

__int64 __fastcall WfpAlepLookupPeerInformation(
        _LIST_ENTRY *a1,
        __int16 a2,
        const void *a3,
        __int16 a4,
        ULONG_PTR *a5,
        const void ***a6)
{
  __int64 v10; // rdi
  ULONG_PTR v11; // rdx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  __int64 v13; // rcx
  const void **p_Signature; // rbx
  size_t v15; // r8
  __int64 v16; // rax
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+20h] [rbp-38h] BYREF

  v10 = 0LL;
  if ( (unsigned int)EvaluateCurrentState(&g_Feature_225678650_62456541_FeatureDescriptorDetails) )
    *a6 = 0LL;
  v11 = *a5;
  if ( !*a5 )
    v11 = -1LL;
  for ( i = RtlLookupEntryHashTable(&gAleMasterHashTable, v11, &Context);
        i;
        i = RtlGetNextEntryHashTable(&gAleMasterHashTable, &Context) )
  {
    p_Signature = (const void **)&i[-4].Signature;
    if ( i[-2].Linkage.Flink == a1 && *((_WORD *)p_Signature + 20) == a2 && *((_WORD *)p_Signature + 28) == a4 )
    {
      v15 = 16LL;
      if ( a2 != 23 )
        v15 = 4LL;
      if ( !memcmp(a3, p_Signature[6], v15) )
      {
        *a6 = p_Signature;
        return v10;
      }
    }
  }
  v16 = WfpReportSysErrorAsNtStatus(v13, (int)"WfpAlepLookupPeerInformation", -1073741275);
  v10 = v16;
  if ( v16 )
    WfpReportError(v16, "WfpAlepLookupPeerInformation");
  return v10;
}
