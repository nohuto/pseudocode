/*
 * XREFs of ?IsDone@NewMenuExtIterator@@QEAA_NXZ @ 0x18049F418
 * Callers:
 *     ?Current@NewMenuExtIterator@@QEAA_NPEAUNEWOBJECTINFO@@PEAPEAUHKEY__@@@Z @ 0x18049DB1C (-Current@NewMenuExtIterator@@QEAA_NPEAUNEWOBJECTINFO@@PEAPEAUHKEY__@@@Z.c)
 *     ?GetCurrentSource@NewMenuExtIterator@@AEAA?AW4NewMenuExtSource@@XZ @ 0x18049E610 (-GetCurrentSource@NewMenuExtIterator@@AEAA-AW4NewMenuExtSource@@XZ.c)
 *     ?_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z @ 0x1804A3DA4 (-_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z.c)
 * Callees:
 *     ?IsCentDone@NewMenuExtIterator@@AEAA_NXZ @ 0x18049F3F8 (-IsCentDone@NewMenuExtIterator@@AEAA_NXZ.c)
 *     ?IsRegDone@NewMenuExtIterator@@AEAA_NXZ @ 0x18049F448 (-IsRegDone@NewMenuExtIterator@@AEAA_NXZ.c)
 */

char __fastcall NewMenuExtIterator::IsDone(NewMenuExtIterator *this)
{
  char IsCentDone; // al
  NewMenuExtIterator *v2; // r8
  char v3; // dl
  char IsRegDone; // al

  IsCentDone = NewMenuExtIterator::IsCentDone(this);
  v3 = 0;
  if ( IsCentDone )
  {
    IsRegDone = NewMenuExtIterator::IsRegDone(v2);
    if ( IsRegDone != v3 )
      return 1;
  }
  return v3;
}
