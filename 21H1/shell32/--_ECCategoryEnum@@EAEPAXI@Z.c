/*
 * XREFs of ??_ECCategoryEnum@@EAEPAXI@Z @ 0x69AC300D
 * Callers:
 *     ??_ECCategoryEnum@@GBA@AEPAXI@Z @ 0x699AB8B0 (--_ECCategoryEnum@@GBA@AEPAXI@Z.c)
 *     ?Release@CCategoryEnum@@UAGKXZ @ 0x69AC3990 (-Release@CCategoryEnum@@UAGKXZ.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CCategoryEnum@@EAE@XZ @ 0x69AC2EB2 (--1CCategoryEnum@@EAE@XZ.c)
 */

CCategoryEnum *__thiscall CCategoryEnum::`vector deleting destructor'(CCategoryEnum *this, char a2)
{
  CCategoryEnum::~CCategoryEnum(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
