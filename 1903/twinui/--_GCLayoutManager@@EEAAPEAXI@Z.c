/*
 * XREFs of ??_GCLayoutManager@@EEAAPEAXI@Z @ 0x1802BE420
 * Callers:
 *     <none>
 * Callees:
 *     ??1CLayoutManager@@EEAA@XZ @ 0x1802BE214 (--1CLayoutManager@@EEAA@XZ.c)
 */

CLayoutManager *__fastcall CLayoutManager::`scalar deleting destructor'(CLayoutManager *this, char a2)
{
  CLayoutManager::~CLayoutManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
