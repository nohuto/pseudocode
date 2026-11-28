/*
 * XREFs of ?Prune@CNonFileTable@@QEAAXPEAPEAU_HashTable@@H@Z @ 0x1800A3B5C
 * Callers:
 *     ?AgeTable@CIconCache@@QEAAXPEAVCNonFileTable@@@Z @ 0x1800A3A70 (-AgeTable@CIconCache@@QEAAXPEAVCNonFileTable@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180092630 (DSA_GetItemPtr.c)
 *     ?_PartitionOnValue@CNonFileTable@@AEAAXPEAULOOKUP_ENTRY@@IIQEAI@Z @ 0x18010EF04 (-_PartitionOnValue@CNonFileTable@@AEAAXPEAULOOKUP_ENTRY@@IIQEAI@Z.c)
 *     ?KeepN@CNonFileTable@@QEAAXPEAPEAU_HashTable@@I@Z @ 0x18010F370 (-KeepN@CNonFileTable@@QEAAXPEAPEAU_HashTable@@I@Z.c)
 *     ?FindNthElement@CNonFileTable@@AEAAXI@Z @ 0x18026C680 (-FindNthElement@CNonFileTable@@AEAAXI@Z.c)
 */

void __fastcall CNonFileTable::Prune(CNonFileTable *this, struct _HashTable **a2, int a3)
{
  unsigned int v3; // ebx
  int v7; // esi
  __int64 v8; // rcx
  struct _DSA *v9; // rcx
  struct LOOKUP_ENTRY *ItemPtr; // rax
  unsigned int v11; // r8d
  unsigned int v12; // ebx
  unsigned int v13; // [rsp+50h] [rbp+8h] BYREF

  v3 = 0;
  if ( *(_QWORD *)this )
    v7 = **(_DWORD **)this;
  else
    v7 = 0;
  if ( v7 >= *(_DWORD *)Global_WindowsStorage_MaxIcons(this) )
  {
    v12 = *(_DWORD *)Global_WindowsStorage_MaxIcons(v8) / 2;
    CNonFileTable::FindNthElement(this, v12);
    v11 = v12;
  }
  else
  {
    if ( !a3 )
      return;
    v9 = *(struct _DSA **)this;
    if ( *(_QWORD *)this )
      v3 = *(_DWORD *)v9;
    ItemPtr = (struct LOOKUP_ENTRY *)g_pfn_DSA_GetItemPtr(v9, 0);
    CNonFileTable::_PartitionOnValue((CNonFileTable *)&v13, ItemPtr, v3, 0x7FFFu, &v13);
    v11 = v13;
  }
  CNonFileTable::KeepN(this, a2, v11);
}
