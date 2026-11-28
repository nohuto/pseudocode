/*
 * XREFs of ??_GCFolderItemsMultiLevel@@MAEPAXI@Z @ 0x69CC8DB3
 * Callers:
 *     ??_ECFolderItemsMultiLevel@@O7AEPAXI@Z @ 0x699B4430 (--_ECFolderItemsMultiLevel@@O7AEPAXI@Z.c)
 *     ??_ECFolderItemsMultiLevel@@OBE@AEPAXI@Z @ 0x699B4440 (--_ECFolderItemsMultiLevel@@OBE@AEPAXI@Z.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CFolderItemsMultiLevel@@MAE@XZ @ 0x69CC8CFE (--1CFolderItemsMultiLevel@@MAE@XZ.c)
 */

CFolderItemsMultiLevel *__thiscall CFolderItemsMultiLevel::`scalar deleting destructor'(
        CFolderItemsMultiLevel *this,
        char a2)
{
  CFolderItemsMultiLevel::~CFolderItemsMultiLevel(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
