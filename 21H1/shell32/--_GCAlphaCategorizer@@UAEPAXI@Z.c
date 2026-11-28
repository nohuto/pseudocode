/*
 * XREFs of ??_GCAlphaCategorizer@@UAEPAXI@Z @ 0x69A803E0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CDetailCategorizer@@MAE@XZ @ 0x69A802EB (--1CDetailCategorizer@@MAE@XZ.c)
 */

CAlphaCategorizer *__thiscall CAlphaCategorizer::`scalar deleting destructor'(CAlphaCategorizer *this, char a2)
{
  CDetailCategorizer::~CDetailCategorizer(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
