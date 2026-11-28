/*
 * XREFs of ??_GCCommandModuleInner@@EAEPAXI@Z @ 0x698E4D00
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCommandModuleInner@@EAE@XZ @ 0x698E4D27 (--1CCommandModuleInner@@EAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CCommandModuleInner *__thiscall CCommandModuleInner::`scalar deleting destructor'(CCommandModuleInner *this, char a2)
{
  CCommandModuleInner::~CCommandModuleInner(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0xE0);
  return this;
}
