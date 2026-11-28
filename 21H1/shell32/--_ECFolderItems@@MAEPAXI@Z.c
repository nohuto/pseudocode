/*
 * XREFs of ??_ECFolderItems@@MAEPAXI@Z @ 0x69CCC3D9
 * Callers:
 *     ??_ECFolderItems@@O7AEPAXI@Z @ 0x699B4610 (--_ECFolderItems@@O7AEPAXI@Z.c)
 *     ??_ECFolderItems@@OBA@AEPAXI@Z @ 0x699B4620 (--_ECFolderItems@@OBA@AEPAXI@Z.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CFolderItems@@MAE@XZ @ 0x69CCC340 (--1CFolderItems@@MAE@XZ.c)
 */

CFolderItems *__thiscall CFolderItems::`vector deleting destructor'(CFolderItems *this, char a2)
{
  CFolderItems::~CFolderItems(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
