/*
 * XREFs of ??_GCLayoutDefinition@@UAEPAXI@Z @ 0x69B13480
 * Callers:
 *     ?Release@CLayoutDefinition@@UAGKXZ @ 0x69B14BF0 (-Release@CLayoutDefinition@@UAGKXZ.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CLayoutDefinition@@UAE@XZ @ 0x69B1328A (--1CLayoutDefinition@@UAE@XZ.c)
 */

CLayoutDefinition *__thiscall CLayoutDefinition::`scalar deleting destructor'(CLayoutDefinition *this, char a2)
{
  CLayoutDefinition::~CLayoutDefinition(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
