/*
 * XREFs of ?Destruct@RECOVERY_ENTRY@@QEAAXPEAPEAU_HashTable@@@Z @ 0x1800604D4
 * Callers:
 *     ?ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z @ 0x18005DE70 (-ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z.c)
 *     ?AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z @ 0x18005E4A0 (-AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z.c)
 *     ?SaveIcon@CIconCache@@QEAAJHHPEAUHICON__@@@Z @ 0x18005ECB4 (-SaveIcon@CIconCache@@QEAAJHHPEAUHICON__@@@Z.c)
 *     ??1CIconCache@@AEAA@XZ @ 0x1801F7378 (--1CIconCache@@AEAA@XZ.c)
 *     ?ResetContent@CIconCache@@QEAAXXZ @ 0x1801F801C (-ResetContent@CIconCache@@QEAAXXZ.c)
 *     ?_PurgeIcons@CIconCache@@AEAAHHH@Z @ 0x1801F89B4 (-_PurgeIcons@CIconCache@@AEAAHHH@Z.c)
 * Callees:
 *     LookupItemInHashTable @ 0x18005F4A0 (LookupItemInHashTable.c)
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
