/*
 * XREFs of ??_GCHomeGroupUserFolder@@EAEPAXI@Z @ 0x69C61A00
 * Callers:
 *     ??_ECHomeGroupUserFolder@@GBM@AEPAXI@Z @ 0x699B3020 (--_ECHomeGroupUserFolder@@GBM@AEPAXI@Z.c)
 *     ?Release@CHomeGroupUserFolder@@UAGKXZ @ 0x69C62EC0 (-Release@CHomeGroupUserFolder@@UAGKXZ.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CHomeGroupUserFolder@@EAE@XZ @ 0x69C618C5 (--1CHomeGroupUserFolder@@EAE@XZ.c)
 */

CHomeGroupUserFolder *__thiscall CHomeGroupUserFolder::`scalar deleting destructor'(
        CHomeGroupUserFolder *this,
        char a2)
{
  CHomeGroupUserFolder::~CHomeGroupUserFolder(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
