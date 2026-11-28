/*
 * XREFs of ??$DPA_DeleteCB@VCEnumExtract@@@@YGHPAVCEnumExtract@@PAX@Z @ 0x69C43D30
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCEnumExtract@@QAEPAXI@Z @ 0x69C43EBC (--_GCEnumExtract@@QAEPAXI@Z.c)
 */

int __stdcall DPA_DeleteCB<CEnumExtract>(CEnumExtract *p, void *pData)
{
  if ( p )
    CEnumExtract::`scalar deleting destructor'(p, (unsigned int)p);
  return 1;
}
