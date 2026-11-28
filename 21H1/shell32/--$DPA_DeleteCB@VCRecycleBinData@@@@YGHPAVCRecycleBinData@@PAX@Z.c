/*
 * XREFs of ??$DPA_DeleteCB@VCRecycleBinData@@@@YGHPAVCRecycleBinData@@PAX@Z @ 0x69C26110
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCRecycleBinData@@QAEPAXI@Z @ 0x69C262E4 (--_GCRecycleBinData@@QAEPAXI@Z.c)
 */

int __stdcall DPA_DeleteCB<CRecycleBinData>(CRecycleBinData *p, void *pData)
{
  if ( p )
    CRecycleBinData::`scalar deleting destructor'(p, (unsigned int)p);
  return 1;
}
