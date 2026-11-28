/*
 * XREFs of ??_GCFolder@@EAEPAXI@Z @ 0x69CCAD07
 * Callers:
 *     ??_ECFolder@@GBE@AEPAXI@Z @ 0x699B4530 (--_ECFolder@@GBE@AEPAXI@Z.c)
 *     ??_ECFolder@@GCI@AEPAXI@Z @ 0x699B4540 (--_ECFolder@@GCI@AEPAXI@Z.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CFolder@@EAE@XZ @ 0x69CCAC0F (--1CFolder@@EAE@XZ.c)
 */

CFolder *__thiscall CFolder::`scalar deleting destructor'(CFolder *this, char a2)
{
  CFolder::~CFolder(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
