/*
 * XREFs of ?Create@?$CDPA_Base@UORDERITEM@@V?$CTContainer_PolicyUnOwned@UORDERITEM@@@@@@QEAAHH@Z @ 0x18045EE6C
 * Callers:
 *     ?GetScope@CHomeGroupUserGroupedAutoList@@UEAAJW4GET_SCOPE_TYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x180460260 (-GetScope@CHomeGroupUserGroupedAutoList@@UEAAJW4GET_SCOPE_TYPE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalResumeRT@CMNEnumTask@@UEAAJXZ @ 0x180527610 (-InternalResumeRT@CMNEnumTask@@UEAAJXZ.c)
 * Callees:
 *     DPA_Create @ 0x1800AE530 (DPA_Create.c)
 */

_BOOL8 __fastcall CDPA_Base<ORDERITEM,CTContainer_PolicyUnOwned<ORDERITEM>>::Create(HDPA *a1)
{
  HDPA v2; // rax

  v2 = g_pfn_DPA_Create(2);
  *a1 = v2;
  return v2 != 0LL;
}
