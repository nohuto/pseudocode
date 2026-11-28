/*
 * XREFs of ??_GTransitionCoordinator@@UEAAPEAXI@Z @ 0x1803FAA0C
 * Callers:
 *     ??_ETransitionCoordinator@@WBI@EAAPEAXI@Z @ 0x1800D8220 (--_ETransitionCoordinator@@WBI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1TransitionCoordinator@@UEAA@XZ @ 0x1803FA81C (--1TransitionCoordinator@@UEAA@XZ.c)
 */

TransitionCoordinator *__fastcall TransitionCoordinator::`scalar deleting destructor'(
        TransitionCoordinator *this,
        char a2)
{
  TransitionCoordinator::~TransitionCoordinator(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
