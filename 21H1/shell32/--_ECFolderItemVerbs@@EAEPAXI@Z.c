/*
 * XREFs of ??_ECFolderItemVerbs@@EAEPAXI@Z @ 0x69CC7614
 * Callers:
 *     ??_ECFolderItemVerbs@@GCA@AEPAXI@Z @ 0x699B4300 (--_ECFolderItemVerbs@@GCA@AEPAXI@Z.c)
 *     ??_ECFolderItemVerbs@@GM@AEPAXI@Z @ 0x699B4310 (--_ECFolderItemVerbs@@GM@AEPAXI@Z.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CFolderItemVerbs@@EAE@XZ @ 0x69CC74D6 (--1CFolderItemVerbs@@EAE@XZ.c)
 */

CFolderItemVerbs *__thiscall CFolderItemVerbs::`vector deleting destructor'(CFolderItemVerbs *this, char a2)
{
  CFolderItemVerbs::~CFolderItemVerbs(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
