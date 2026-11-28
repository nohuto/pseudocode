/*
 * XREFs of ??$DPA_DeleteCB@VCRecycleBinData@@@@YAHPEAVCRecycleBinData@@PEAX@Z @ 0x180453480
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCRecycleBinData@@QEAAPEAXI@Z @ 0x18045362C (--_GCRecycleBinData@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall DPA_DeleteCB<CRecycleBinData>(CRecycleBinData *p, void *pData)
{
  if ( p )
    CRecycleBinData::`scalar deleting destructor'(p, (unsigned int)pData);
  return 1LL;
}
