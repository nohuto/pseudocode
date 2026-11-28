/*
 * XREFs of ??$DPA_DeleteCB@VCEnumExtract@@@@YAHPEAVCEnumExtract@@PEAX@Z @ 0x18045B8D0
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCEnumExtract@@QEAAPEAXI@Z @ 0x18045B9B8 (--_GCEnumExtract@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall DPA_DeleteCB<CEnumExtract>(CEnumExtract *p, void *pData)
{
  if ( p )
    CEnumExtract::`scalar deleting destructor'(p, (unsigned int)pData);
  return 1LL;
}
