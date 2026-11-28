/*
 * XREFs of ??_GCPlaybackManager@@EEAAPEAXI@Z @ 0x18035767C
 * Callers:
 *     ??_ECPlaybackManager@@GCI@EAAPEAXI@Z @ 0x1800D5F70 (--_ECPlaybackManager@@GCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CPlaybackManager@@EEAA@XZ @ 0x180357538 (--1CPlaybackManager@@EEAA@XZ.c)
 */

CPlaybackManager *__fastcall CPlaybackManager::`scalar deleting destructor'(CPlaybackManager *this, char a2)
{
  CPlaybackManager::~CPlaybackManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
