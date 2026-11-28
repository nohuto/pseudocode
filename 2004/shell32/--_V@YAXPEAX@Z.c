/*
 * XREFs of ??_V@YAXPEAX@Z @ 0x18007AF00
 * Callers:
 *     ??_V@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111AD4 (--_V@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_2808dfa79c1d3e6f3528ca8598f9a6b2___ @ 0x180126980 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_2808dfa79c1d3e6f3528ca8598f9a6b2__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_4b0733be2bf259134522e8c7949357f0___ @ 0x180126B80 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_4b0733be2bf259134522e8c7949357f0__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_4f471e072b2a211ce46c83c6f4882145___ @ 0x180126D7C (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_4f471e072b2a211ce46c83c6f4882145__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_55639725d496f82b6b09f3b24f767728___ @ 0x180126F78 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_55639725d496f82b6b09f3b24f767728__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_79a06ad795ad273f713a61ae567a8408___ @ 0x180127148 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_79a06ad795ad273f713a61ae567a8408__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_9edaf70a9c627b5505dbc75a6f837267___ @ 0x18012733C (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_9edaf70a9c627b5505dbc75a6f837267__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_df9560a62e90a2a56855b1a807299a40___ @ 0x180127530 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_df9560a62e90a2a56855b1a807299a40__.c)
 *     _lambda_15fd5c0386fdc94863442d694f7e3d16_::operator() @ 0x1801276F8 (_lambda_15fd5c0386fdc94863442d694f7e3d16_--operator().c)
 * Callees:
 *     <none>
 */

void __fastcall operator delete[](void *a1)
{
  HANDLE ProcessHeap; // rax

  if ( a1 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, a1);
  }
}
