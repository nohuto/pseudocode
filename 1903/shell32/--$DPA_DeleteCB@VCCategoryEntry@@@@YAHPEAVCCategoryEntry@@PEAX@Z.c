/*
 * XREFs of ??$DPA_DeleteCB@VCCategoryEntry@@@@YAHPEAVCCategoryEntry@@PEAX@Z @ 0x180264460
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCCategoryEntry@@QEAAPEAXI@Z @ 0x180264694 (--_GCCategoryEntry@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall DPA_DeleteCB<CCategoryEntry>(CCategoryEntry *p, void *pData)
{
  if ( p )
    CCategoryEntry::`scalar deleting destructor'(p, (unsigned int)pData);
  return 1LL;
}
