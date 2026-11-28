/*
 * XREFs of ??_GCPlayToCharmSession@@UEAAPEAXI@Z @ 0x180399170
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPlayToCharmSession@@UEAA@XZ @ 0x180398F7C (--1CPlayToCharmSession@@UEAA@XZ.c)
 */

CPlayToCharmSession *__fastcall CPlayToCharmSession::`scalar deleting destructor'(CPlayToCharmSession *this, char a2)
{
  CPlayToCharmSession::~CPlayToCharmSession(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
