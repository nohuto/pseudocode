/*
 * XREFs of ?AddToIconTable@CIconCache@@QEAAJPEAVCNonFileTable@@PEBGHIH@Z @ 0x18009D154
 * Callers:
 *     AddToFrontIconTable @ 0x1800BD3BC (AddToFrontIconTable.c)
 * Callees:
 *     LookupItemInHashTable @ 0x18007DF40 (LookupItemInHashTable.c)
 *     ?AddHashed@?$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAJPEBGHIH@Z @ 0x18009D220 (-AddHashed@-$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAJPEBGHIH@Z.c)
 *     ?LowercaseHashItem@@YAPEBGP6APEBGPEAPEAU_HashTable@@PEBG@Z01@Z @ 0x1800A3DBC (-LowercaseHashItem@@YAPEBGP6APEBGPEAPEAU_HashTable@@PEBG@Z01@Z.c)
 *     McTemplateU0 @ 0x180102DDC (McTemplateU0.c)
 */

__int64 __fastcall CIconCache::AddToIconTable(
        struct _HashTable ***this,
        struct CNonFileTable *a2,
        const unsigned __int16 *a3,
        int a4,
        unsigned int a5,
        int a6)
{
  unsigned int v10; // ebx
  const unsigned __int16 *v11; // rax
  __int64 v12; // rcx
  const WCHAR *v13; // rdi
  int v14; // ebx

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
    McTemplateU0(this, &IconCache_AddIcon_Start);
  v10 = *((_DWORD *)a2 + 2) & a5;
  v11 = LowercaseHashItem(
          (const unsigned __int16 *(*)(struct _HashTable **, const unsigned __int16 *))AddHashItem,
          this[7],
          a3);
  v13 = v11;
  if ( v11 )
  {
    v14 = CLookupTable<CNonFileTable,LOOKUP_ENTRY>::AddHashed((_DWORD)a2, (_DWORD)v11, a4, v10, a6);
    if ( v14 )
      LookupItemInHashTable((__int64 *)this[7], v13, 2);
    if ( v14 >= 0 )
    {
      g_fDirtyIcons = 1;
      v14 = 0;
    }
  }
  else
  {
    v14 = -2147024882;
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
    McTemplateU0(v12, &IconCache_AddIcon_Stop);
  return (unsigned int)v14;
}
