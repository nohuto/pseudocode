/*
 * XREFs of ??_ECCommandModuleInner@@EEAAPEAXI@Z @ 0x1800FC7E0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CCommandModuleInner@@EEAA@XZ @ 0x1800FC814 (--1CCommandModuleInner@@EEAA@XZ.c)
 */

CCommandModuleInner *__fastcall CCommandModuleInner::`vector deleting destructor'(CCommandModuleInner *this, char a2)
{
  CCommandModuleInner::~CCommandModuleInner(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
