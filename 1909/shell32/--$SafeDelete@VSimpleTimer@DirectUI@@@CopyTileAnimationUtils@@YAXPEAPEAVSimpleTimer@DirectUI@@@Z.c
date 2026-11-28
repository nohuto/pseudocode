/*
 * XREFs of ??$SafeDelete@VSimpleTimer@DirectUI@@@CopyTileAnimationUtils@@YAXPEAPEAVSimpleTimer@DirectUI@@@Z @ 0x1802CF9D4
 * Callers:
 *     ?_DestroyAnimationTimer@COperationStatusService@@AEAAXXZ @ 0x1802DB74C (-_DestroyAnimationTimer@COperationStatusService@@AEAAXXZ.c)
 *     ?_InitAnimation@COperationStatusService@@AEAAJXZ @ 0x1802DE3D8 (-_InitAnimation@COperationStatusService@@AEAAJXZ.c)
 * Callees:
 *     ??_GSimpleTimer@DirectUI@@QEAAPEAXI@Z @ 0x1802D145C (--_GSimpleTimer@DirectUI@@QEAAPEAXI@Z.c)
 */

void *__fastcall CopyTileAnimationUtils::SafeDelete<DirectUI::SimpleTimer>(DirectUI::SimpleTimer **a1, unsigned int a2)
{
  DirectUI::SimpleTimer *v3; // rcx
  void *result; // rax

  v3 = *a1;
  if ( v3 )
  {
    result = DirectUI::SimpleTimer::`scalar deleting destructor'(v3, a2);
    *a1 = 0LL;
  }
  return result;
}
