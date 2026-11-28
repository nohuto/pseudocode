/*
 * XREFs of ?Destruct@RECOVERY_ENTRY@@QEAAXPEAPEAU_HashTable@@@Z @ 0x18026C5B8
 * Callers:
 *     ?AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z @ 0x18004E4B0 (-AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z.c)
 *     ??1CIconCache@@AEAA@XZ @ 0x18026C060 (--1CIconCache@@AEAA@XZ.c)
 *     ?ResetContent@CIconCache@@QEAAXXZ @ 0x18026CCA4 (-ResetContent@CIconCache@@QEAAXXZ.c)
 *     ?_PurgeIcons@CIconCache@@AEAAHHH@Z @ 0x18026CD74 (-_PurgeIcons@CIconCache@@AEAAHHH@Z.c)
 * Callees:
 *     LookupItemInHashTable @ 0x18003CF50 (LookupItemInHashTable.c)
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
