/*
 * XREFs of CreateHashItemTable @ 0x18007DE54
 * Callers:
 *     ?Initialize@CIconCache@@QEAAJXZ @ 0x18007CAE0 (-Initialize@CIconCache@@QEAAJXZ.c)
 *     GetGlobalHashTable @ 0x180193714 (GetGlobalHashTable.c)
 * Callees:
 *     _CreateHashTable @ 0x18007DEA8 (_CreateHashTable.c)
 */

_QWORD *CreateHashItemTable()
{
  _QWORD *v0; // rbx
  void *HashTable; // rdi
  _QWORD *v2; // rax

  v0 = 0LL;
  HashTable = (void *)CreateHashTable(0LL, 0LL);
  if ( HashTable )
  {
    v2 = LocalAlloc(0x40u, 8uLL);
    v0 = v2;
    if ( v2 )
      *v2 = HashTable;
    else
      LocalFree(HashTable);
  }
  return v0;
}
