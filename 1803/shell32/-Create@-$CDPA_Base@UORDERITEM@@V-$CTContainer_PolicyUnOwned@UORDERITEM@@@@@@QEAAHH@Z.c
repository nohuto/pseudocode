/*
 * XREFs of ?Create@?$CDPA_Base@UORDERITEM@@V?$CTContainer_PolicyUnOwned@UORDERITEM@@@@@@QEAAHH@Z @ 0x1803F0CD4
 * Callers:
 *     ?GetScope@CHomeGroupUserGroupedAutoList@@UEAAJW4GET_SCOPE_TYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x1803F1F90 (-GetScope@CHomeGroupUserGroupedAutoList@@UEAAJW4GET_SCOPE_TYPE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalResumeRT@CMNEnumTask@@UEAAJXZ @ 0x1804AE060 (-InternalResumeRT@CMNEnumTask@@UEAAJXZ.c)
 * Callees:
 *     DPA_Create @ 0x180095240 (DPA_Create.c)
 */

_BOOL8 __fastcall CDPA_Base<ORDERITEM,CTContainer_PolicyUnOwned<ORDERITEM>>::Create(HDPA *a1)
{
  HDPA v2; // rax

  v2 = g_pfn_DPA_Create(2);
  *a1 = v2;
  return v2 != 0LL;
}
