/*
 * XREFs of ??_GCPlayToReceiverManager@@MEAAPEAXI@Z @ 0x180356F40
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPlayToReceiverManager@@MEAA@XZ @ 0x180356E90 (--1CPlayToReceiverManager@@MEAA@XZ.c)
 */

CPlayToReceiverManager *__fastcall CPlayToReceiverManager::`scalar deleting destructor'(
        CPlayToReceiverManager *this,
        char a2)
{
  CPlayToReceiverManager::~CPlayToReceiverManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
