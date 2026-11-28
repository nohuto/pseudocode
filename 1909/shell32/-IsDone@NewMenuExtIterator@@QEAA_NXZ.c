/*
 * XREFs of ?IsDone@NewMenuExtIterator@@QEAA_NXZ @ 0x18049EDE8
 * Callers:
 *     ?Current@NewMenuExtIterator@@QEAA_NPEAUNEWOBJECTINFO@@PEAPEAUHKEY__@@@Z @ 0x18049D4EC (-Current@NewMenuExtIterator@@QEAA_NPEAUNEWOBJECTINFO@@PEAPEAUHKEY__@@@Z.c)
 *     ?GetCurrentSource@NewMenuExtIterator@@AEAA?AW4NewMenuExtSource@@XZ @ 0x18049DFE0 (-GetCurrentSource@NewMenuExtIterator@@AEAA-AW4NewMenuExtSource@@XZ.c)
 *     ?_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z @ 0x1804A3784 (-_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z.c)
 * Callees:
 *     ?IsCentDone@NewMenuExtIterator@@AEAA_NXZ @ 0x18049EDC8 (-IsCentDone@NewMenuExtIterator@@AEAA_NXZ.c)
 *     ?IsRegDone@NewMenuExtIterator@@AEAA_NXZ @ 0x18049EE18 (-IsRegDone@NewMenuExtIterator@@AEAA_NXZ.c)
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
