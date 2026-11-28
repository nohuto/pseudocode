/*
 * XREFs of ?CloneFrom@RECOVERY_ENTRY@@QEAAJPEAPEAU_HashTable@@PEBU1@@Z @ 0x180060510
 * Callers:
 *     ?ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z @ 0x18005DE70 (-ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z.c)
 *     ?SaveIcon@CIconCache@@QEAAJHHPEAUHICON__@@@Z @ 0x18005ECB4 (-SaveIcon@CIconCache@@QEAAJHHPEAUHICON__@@@Z.c)
 * Callees:
 *     ?LowercaseHashItem@@YAPEBGP6APEBGPEAPEAU_HashTable@@PEBG@Z01@Z @ 0x18005D424 (-LowercaseHashItem@@YAPEBGP6APEBGPEAPEAU_HashTable@@PEBG@Z01@Z.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18008CC34 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 */

__int64 __fastcall RECOVERY_ENTRY::CloneFrom(
        RECOVERY_ENTRY *this,
        struct _HashTable **a2,
        const struct RECOVERY_ENTRY *a3)
{
  unsigned int v3; // r9d
  const unsigned __int16 *v5; // rax

  v3 = 0;
  *(_OWORD *)this = *(_OWORD *)a3;
  *((_QWORD *)this + 2) = *((_QWORD *)a3 + 2);
  if ( (*(_WORD *)this & 3) == 1 )
  {
    v5 = LowercaseHashItem(
           (__int64 (__fastcall *)(struct _HashTable **, WCHAR *))AddHashItem,
           a2,
           *((const unsigned __int16 **)a3 + 1));
    *((_QWORD *)this + 1) = v5;
    return v5 == 0LL ? 0x8007000E : 0;
  }
  else if ( (*(_WORD *)this & 3) == 2 )
  {
    return (unsigned int)SHILClone(
                           *((const struct _ITEMIDLIST_RELATIVE **)a3 + 1),
                           (struct _ITEMIDLIST_RELATIVE **)this + 1);
  }
  return v3;
}
