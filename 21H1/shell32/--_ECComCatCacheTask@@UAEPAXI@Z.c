/*
 * XREFs of ??_ECComCatCacheTask@@UAEPAXI@Z @ 0x69AD5130
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CComCatCacheTask@@UAE@XZ @ 0x69AD5042 (--1CComCatCacheTask@@UAE@XZ.c)
 */

CComCatCacheTask *__thiscall CComCatCacheTask::`vector deleting destructor'(CComCatCacheTask *this, char a2)
{
  CComCatCacheTask::~CComCatCacheTask(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
