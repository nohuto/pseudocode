/*
 * XREFs of ??$DPA_DeleteCB@VCCategoryEntry@@@@YGHPAVCCategoryEntry@@PAX@Z @ 0x69AC2DC0
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCCategoryEntry@@QAEPAXI@Z @ 0x69AC2FA1 (--_GCCategoryEntry@@QAEPAXI@Z.c)
 */

int __stdcall DPA_DeleteCB<CCategoryEntry>(CCategoryEntry *p, void *pData)
{
  if ( p )
    CCategoryEntry::`scalar deleting destructor'(p, (unsigned int)p);
  return 1;
}
