/*
 * XREFs of ??_GCPlayToCharmSession@@UEAAPEAXI@Z @ 0x1803784C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPlayToCharmSession@@UEAA@XZ @ 0x1803782D4 (--1CPlayToCharmSession@@UEAA@XZ.c)
 */

CPlayToCharmSession *__fastcall CPlayToCharmSession::`scalar deleting destructor'(CPlayToCharmSession *this, char a2)
{
  CPlayToCharmSession::~CPlayToCharmSession(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
