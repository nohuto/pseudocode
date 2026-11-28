/*
 * XREFs of ??_ECNowPlayingSessionInfo@@UEAAPEAXI@Z @ 0x18039B1E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CNowPlayingSessionInfo@@UEAA@XZ @ 0x18039B14C (--1CNowPlayingSessionInfo@@UEAA@XZ.c)
 */

CNowPlayingSessionInfo *__fastcall CNowPlayingSessionInfo::`vector deleting destructor'(
        CNowPlayingSessionInfo *this,
        char a2)
{
  CNowPlayingSessionInfo::~CNowPlayingSessionInfo(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
