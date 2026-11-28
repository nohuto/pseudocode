/*
 * XREFs of ?Destruct@RECOVERY_ENTRY@@QEAAXPEAPEAU_HashTable@@@Z @ 0x180240464
 * Callers:
 *     ?AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z @ 0x180059E40 (-AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z.c)
 *     ??1CIconCache@@AEAA@XZ @ 0x1802400C0 (--1CIconCache@@AEAA@XZ.c)
 *     ?ResetContent@CIconCache@@QEAAXXZ @ 0x180240B80 (-ResetContent@CIconCache@@QEAAXXZ.c)
 *     ?_PurgeIcons@CIconCache@@AEAAHHH@Z @ 0x180240C50 (-_PurgeIcons@CIconCache@@AEAAHHH@Z.c)
 * Callees:
 *     LookupItemInHashTable @ 0x1800A71F0 (LookupItemInHashTable.c)
 */

void __fastcall RECOVERY_ENTRY::Destruct(RECOVERY_ENTRY *this, struct _HashTable **a2)
{
  const WCHAR *v3; // rdx

  if ( (*(_WORD *)this & 3) == 1 )
  {
    if ( a2 )
    {
      v3 = (const WCHAR *)*((_QWORD *)this + 1);
      if ( v3 )
        LookupItemInHashTable((__int64 *)a2, v3, 2);
    }
  }
  else if ( (*(_WORD *)this & 3) == 2 )
  {
    CoTaskMemFree(*((LPVOID *)this + 1));
  }
}
