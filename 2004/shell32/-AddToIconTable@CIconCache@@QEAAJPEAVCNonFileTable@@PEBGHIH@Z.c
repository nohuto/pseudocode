/*
 * XREFs of ?AddToIconTable@CIconCache@@QEAAJPEAVCNonFileTable@@PEBGHIH@Z @ 0x1800A7990
 * Callers:
 *     AddToFrontIconTable @ 0x18004CCB4 (AddToFrontIconTable.c)
 * Callees:
 *     LookupItemInHashTable @ 0x18003CF50 (LookupItemInHashTable.c)
 *     ?LowercaseHashItem@@YAPEBGP6APEBGPEAPEAU_HashTable@@PEBG@Z01@Z @ 0x18004EB64 (-LowercaseHashItem@@YAPEBGP6APEBGPEAPEAU_HashTable@@PEBG@Z01@Z.c)
 *     ?AddHashed@?$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAJPEBGHIH@Z @ 0x1800A7A64 (-AddHashed@-$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAJPEBGHIH@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800BEC50 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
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
    McGenEventWrite_EtwEventWriteTransfer(this, &IconCache_AddIcon_Start);
  v10 = *((_DWORD *)a2 + 2) & a5;
  v11 = LowercaseHashItem((__int64 (__fastcall *)(struct _HashTable **, WCHAR *))AddHashItem, this[7], a3);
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
    McGenEventWrite_EtwEventWriteTransfer(v12, &IconCache_AddIcon_Stop);
  return (unsigned int)v14;
}
