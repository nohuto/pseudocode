/*
 * XREFs of ??_GCACJobManager@@UAEPAXI@Z @ 0x698C0E80
 * Callers:
 *     ?Release@CACJobManager@@UAGKXZ @ 0x698C0E50 (-Release@CACJobManager@@UAGKXZ.c)
 * Callees:
 *     ??1CACJobManager@@UAE@XZ @ 0x698C0EA4 (--1CACJobManager@@UAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CACJobManager *__thiscall CACJobManager::`scalar deleting destructor'(CACJobManager *this, char a2)
{
  CACJobManager::~CACJobManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x18);
  return this;
}
