/*
 * XREFs of ?Create@?$CDSA_Base@USEARCHRESULTAPPLET@CAppletAndTaskEnum@@@@QEAAHH@Z @ 0x180387924
 * Callers:
 *     ?_FilterAndSortAppletsAndTasks@CAppletAndTaskEnum@@AEAAJXZ @ 0x18038928C (-_FilterAndSortAppletsAndTasks@CAppletAndTaskEnum@@AEAAJXZ.c)
 * Callees:
 *     DSA_Create @ 0x180097150 (DSA_Create.c)
 */

_BOOL8 __fastcall CDSA_Base<CAppletAndTaskEnum::SEARCHRESULTAPPLET>::Create(HDSA *a1, int a2)
{
  HDSA v3; // rax

  v3 = g_pfn_DSA_Create(536, a2);
  *a1 = v3;
  return v3 != 0LL;
}
