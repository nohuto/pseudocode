/*
 * XREFs of ??1StoredTestData@details@tip@@QEAA@XZ @ 0x1800AA890
 * Callers:
 *     ??$_Freenode@U?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@UStoredTestData@details@tip@@@std@@PEAX@std@@@details_abi@tip@@@?$_Tree_node@U?$pair@$$CBU_GUID@@UStoredTestData@details@tip@@@std@@PEAX@std@@SAXAEAU?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@UStoredTestData@details@tip@@@std@@PEAX@std@@@details_abi@tip@@PEAU01@@Z @ 0x1800A6CEC (--$_Freenode@U-$allocator@U-$_Tree_node@U-$pair@$$CBU_GUID@@UStoredTestData@details@tip@@@std@@P.c)
 *     ?TestOpen@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAAPEAUHTIPTEST__@@IW4TestRetrievalOptions@@PEAU_GUID@@AEAUTestInfo@@@Z @ 0x1800AE01C (-TestOpen@-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAAPEAUHTIPTEST__.c)
 * Callees:
 *     CoTaskMemFree @ 0x1800B2D10 (CoTaskMemFree.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x1800EB380 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?ReleaseMutex@details@wil@@YAXPEAX@Z @ 0x1800EBB2C (-ReleaseMutex@details@wil@@YAXPEAX@Z.c)
 */

void __fastcall tip::details::StoredTestData::~StoredTestData(tip::details::StoredTestData *this, void *a2)
{
  wil::details *v3; // rcx
  wil::details *v4; // rcx
  void *v5; // rcx

  v3 = (wil::details *)*((_QWORD *)this + 10);
  if ( v3 )
    wil::details::ReleaseMutex(v3, a2);
  v4 = (wil::details *)*((_QWORD *)this + 9);
  if ( v4 )
    wil::details::CloseHandle(v4, a2);
  v5 = (void *)*((_QWORD *)this + 6);
  if ( v5 )
    CoTaskMemFree(v5);
}
