/*
 * XREFs of ??_GCFolderItem@@EAEPAXI@Z @ 0x69CC7574
 * Callers:
 *     ??_ECFolderItem@@GBE@AEPAXI@Z @ 0x699B42E0 (--_ECFolderItem@@GBE@AEPAXI@Z.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CFolderItem@@EAE@XZ @ 0x69CC7459 (--1CFolderItem@@EAE@XZ.c)
 */

CFolderItem *__thiscall CFolderItem::`scalar deleting destructor'(CFolderItem *this, char a2)
{
  CFolderItem::~CFolderItem(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
