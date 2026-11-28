/*
 * XREFs of ??_ECRefThread@@MEAAPEAXI@Z @ 0x1802F8A70
 * Callers:
 *     <none>
 * Callees:
 *     ??1CRefThread@@MEAA@XZ @ 0x1802F8764 (--1CRefThread@@MEAA@XZ.c)
 */

CRefThread *__fastcall CRefThread::`vector deleting destructor'(CRefThread *this, char a2)
{
  CRefThread::~CRefThread(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
