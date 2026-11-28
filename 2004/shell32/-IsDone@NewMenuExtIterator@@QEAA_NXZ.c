/*
 * XREFs of ?IsDone@NewMenuExtIterator@@QEAA_NXZ @ 0x1804C4CDC
 * Callers:
 *     ?Current@NewMenuExtIterator@@QEAA_NPEAUNEWOBJECTINFO@@PEAPEAUHKEY__@@@Z @ 0x1804C3660 (-Current@NewMenuExtIterator@@QEAA_NPEAUNEWOBJECTINFO@@PEAPEAUHKEY__@@@Z.c)
 *     ?GetCurrentSource@NewMenuExtIterator@@AEAA?AW4NewMenuExtSource@@XZ @ 0x1804C3BFC (-GetCurrentSource@NewMenuExtIterator@@AEAA-AW4NewMenuExtSource@@XZ.c)
 *     ?_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z @ 0x1804C94A4 (-_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z.c)
 * Callees:
 *     ?IsCentDone@NewMenuExtIterator@@AEAA_NXZ @ 0x1804C4CBC (-IsCentDone@NewMenuExtIterator@@AEAA_NXZ.c)
 *     ?IsRegDone@NewMenuExtIterator@@AEAA_NXZ @ 0x1804C4D0C (-IsRegDone@NewMenuExtIterator@@AEAA_NXZ.c)
 */

char __fastcall NewMenuExtIterator::IsDone(NewMenuExtIterator *this)
{
  char IsCentDone; // al
  NewMenuExtIterator *v2; // r8
  char v3; // dl

  IsCentDone = NewMenuExtIterator::IsCentDone(this);
  v3 = 0;
  if ( IsCentDone )
    return NewMenuExtIterator::IsRegDone(v2);
  return v3;
}
