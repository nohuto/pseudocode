/*
 * XREFs of ?_ShowAnimationElementAndSetFocus@CTileAnimationManager@CopyTileAnimationUtils@@AEAAJPEAVElement@DirectUI@@@Z @ 0x18042E354
 * Callers:
 *     ?_PrepareAnimationStartup@CTileAnimationManager@CopyTileAnimationUtils@@AEAAJW4ANIM_TRANSITION_TYPE@2@PEAUIOperationStatusTilePriv@@@Z @ 0x18042DF70 (-_PrepareAnimationStartup@CTileAnimationManager@CopyTileAnimationUtils@@AEAAJW4ANIM_TRANSITION_T.c)
 * Callees:
 *     ?ExecuteSetKeyFocus@CopyTileAnimationUtils@@YAX_NPEAVElement@DirectUI@@@Z @ 0x18042CE50 (-ExecuteSetKeyFocus@CopyTileAnimationUtils@@YAX_NPEAVElement@DirectUI@@@Z.c)
 *     ?ShowAnimationElement@CopyTileAnimationUtils@@YAJ_NPEAVElement@DirectUI@@@Z @ 0x18042DAC4 (-ShowAnimationElement@CopyTileAnimationUtils@@YAJ_NPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall CopyTileAnimationUtils::CTileAnimationManager::_ShowAnimationElementAndSetFocus(
        CopyTileAnimationUtils::CTileAnimationManager *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Element *a3)
{
  CopyTileAnimationUtils::CTileAnimationManager *v3; // rsi
  int v5; // edi
  struct DirectUI::Element *v6; // r8
  __int64 v7; // rcx

  v3 = this;
  LOBYTE(this) = 1;
  v5 = CopyTileAnimationUtils::ShowAnimationElement(this, a2, a3);
  if ( v5 >= 0 )
  {
    v7 = *((_QWORD *)v3 + 1);
    if ( *(_BYTE *)(v7 + 97) )
    {
      if ( a2 && a2 == *(struct DirectUI::Element **)(v7 + 88) )
        CopyTileAnimationUtils::ExecuteSetKeyFocus(0LL, a2, v6);
    }
  }
  return (unsigned int)v5;
}
