/*
 * XREFs of ?AddToIconTable@CIconCache@@QEAAJPEAVCNonFileTable@@PEBGHIH@Z @ 0x18005E36C
 * Callers:
 *     ?AddToBackIconTable@CIconCache@@QEAAJPEBUADDICONSINFO@@PEAH@Z @ 0x18005E748 (-AddToBackIconTable@CIconCache@@QEAAJPEBUADDICONSINFO@@PEAH@Z.c)
 *     AddToFrontIconTable @ 0x18009F6D8 (AddToFrontIconTable.c)
 * Callees:
 *     ?LowercaseHashItem@@YAPEBGP6APEBGPEAPEAU_HashTable@@PEBG@Z01@Z @ 0x18005D424 (-LowercaseHashItem@@YAPEBGP6APEBGPEAPEAU_HashTable@@PEBG@Z01@Z.c)
 *     LookupItemInHashTable @ 0x18005F4A0 (LookupItemInHashTable.c)
 *     DSA_GetItemPtr @ 0x18008E1F0 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x180092DA0 (DSA_InsertItem.c)
 *     McTemplateU0 @ 0x1800DE8B0 (McTemplateU0.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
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
  __int64 v11; // rcx
  const unsigned __int16 *v12; // rbp
  struct _DSA *v13; // rcx
  int v14; // edi
  int v15; // ebx
  int v16; // esi
  const unsigned __int16 **ItemPtr; // rdx
  struct _DSA *v18; // rcx
  int v19; // ebx
  int pitem; // [rsp+20h] [rbp-58h] BYREF
  __int16 v22; // [rsp+24h] [rbp-54h]
  __int16 v23; // [rsp+26h] [rbp-52h]
  int v24; // [rsp+28h] [rbp-50h]
  const unsigned __int16 *v25; // [rsp+30h] [rbp-48h]

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
    McTemplateU0(this, &IconCache_AddIcon_Start);
  v10 = *((_DWORD *)a2 + 2) & a5;
  v12 = LowercaseHashItem((__int64 (__fastcall *)(struct _HashTable **, WCHAR *))AddHashItem, this[7], a3);
  if ( v12 )
  {
    v13 = *(struct _DSA **)a2;
    v14 = v10 & *((_DWORD *)a2 + 2);
    if ( *(_QWORD *)a2 )
      v15 = *(_DWORD *)v13;
    else
      v15 = 0;
    v16 = 0;
    ItemPtr = (const unsigned __int16 **)g_pfn_DSA_GetItemPtr(v13, 0);
    if ( v15 <= 0 )
    {
LABEL_9:
      v18 = *(struct _DSA **)a2;
      v25 = v12;
      v23 = 0x8000;
      v24 = a6;
      pitem = a4;
      v22 = v14;
      if ( DSA_InsertItem(v18, 0x7FFFFFFF, &pitem) >= 0 )
      {
LABEL_10:
        g_fDirtyIcons = 1;
        v19 = 0;
        goto LABEL_11;
      }
      v19 = -2147024882;
    }
    else
    {
      while ( ItemPtr[2] != v12 || *(_DWORD *)ItemPtr != a4 || *((unsigned __int16 *)ItemPtr + 2) != v14 )
      {
        ++v16;
        ItemPtr += 3;
        if ( v16 >= v15 )
          goto LABEL_9;
      }
      v19 = 1;
      *((_DWORD *)ItemPtr + 2) = a6;
    }
    LookupItemInHashTable(this[7], v12, 2LL);
    if ( v19 >= 0 )
      goto LABEL_10;
  }
  else
  {
    v19 = -2147024882;
  }
LABEL_11:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
    McTemplateU0(v11, &IconCache_AddIcon_Stop);
  return (unsigned int)v19;
}
