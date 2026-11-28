/*
 * XREFs of ??_GCRegTreeOptions@@MAEPAXI@Z @ 0x69B9A527
 * Callers:
 *     ??_ECRegTreeOptions@@O3AEPAXI@Z @ 0x699AED30 (--_ECRegTreeOptions@@O3AEPAXI@Z.c)
 *     ?Release@CRegTreeOptions@@UAGKXZ @ 0x69B9BF60 (-Release@CRegTreeOptions@@UAGKXZ.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CRegTreeOptions@@MAE@XZ @ 0x69B9A09C (--1CRegTreeOptions@@MAE@XZ.c)
 */

CRegTreeOptions *__thiscall CRegTreeOptions::`scalar deleting destructor'(CRegTreeOptions *this, char a2)
{
  CRegTreeOptions::~CRegTreeOptions(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
