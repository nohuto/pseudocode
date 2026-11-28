/*
 * XREFs of ??_GCComCatCacheTask@@UEAAPEAXI@Z @ 0x180274E20
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CComCatCacheTask@@UEAA@XZ @ 0x180274D4C (--1CComCatCacheTask@@UEAA@XZ.c)
 */

CComCatCacheTask *__fastcall CComCatCacheTask::`scalar deleting destructor'(CComCatCacheTask *this, char a2)
{
  CComCatCacheTask::~CComCatCacheTask(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
