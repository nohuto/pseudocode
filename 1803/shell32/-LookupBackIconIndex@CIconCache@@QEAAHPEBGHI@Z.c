/*
 * XREFs of ?LookupBackIconIndex@CIconCache@@QEAAHPEBGHI@Z @ 0x18005EA00
 * Callers:
 *     ?Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z @ 0x18005CCA0 (-Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z.c)
 *     SHELL32_LookupBackIconIndex @ 0x18005DA50 (SHELL32_LookupBackIconIndex.c)
 *     LookupBackIconIndex @ 0x180061FD0 (LookupBackIconIndex.c)
 * Callees:
 *     ?LookupHashed@?$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAHPEBGHIPEAPEAULOOKUP_ENTRY@@@Z @ 0x180022F4C (-LookupHashed@-$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAHPEBGHIPEAPEAULOOKUP_ENTRY@@@Z.c)
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x18002A50C (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     ?RedirectShell32Icon@CIconCache@@QEAAXPEAURECOVERY_ENTRY@@@Z @ 0x18005DD60 (-RedirectShell32Icon@CIconCache@@QEAAXPEAURECOVERY_ENTRY@@@Z.c)
 *     ?LookupHashed@?$CLookupTable@VCRecoveryTable@@URECOVERY_ENTRY@@@@QEAAHPEBGHIPEAPEAURECOVERY_ENTRY@@@Z @ 0x18005F12C (-LookupHashed@-$CLookupTable@VCRecoveryTable@@URECOVERY_ENTRY@@@@QEAAHPEBGHIPEAPEAURECOVERY_ENTR.c)
 *     FindHashItem @ 0x18005F480 (FindHashItem.c)
 *     DSA_GetItemPtr @ 0x18008E1F0 (DSA_GetItemPtr.c)
 *     McTemplateU0 @ 0x1800DE8B0 (McTemplateU0.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1800ECC2A (memcmp_0.c)
 *     McTemplateU0zd @ 0x1801F91E0 (McTemplateU0zd.c)
 */

__int64 __fastcall CIconCache::LookupBackIconIndex(CIconCache *this, const unsigned __int16 *a2, int a3, int a4)
{
  CIconCache *v6; // rsi
  __int64 v7; // r14
  __int64 v8; // r12
  const WCHAR *FileNameW; // rax
  signed int v10; // edi
  __int64 v11; // rax
  const struct _ITEMIDLIST_RELATIVE *HashItem; // r13
  __int64 v14; // rdx
  int v15; // ecx
  int v16; // r12d
  const struct _ITEMIDLIST_RELATIVE *v17; // rcx
  int v18; // r12d
  struct _DSA *v19; // rcx
  int v20; // esi
  char *ItemPtr; // rax
  char *v22; // rbx
  unsigned int v23; // ebx
  int v24; // eax
  int v26; // eax
  __int64 v27; // [rsp+30h] [rbp-268h] BYREF
  __int64 v28; // [rsp+38h] [rbp-260h]
  __int64 v29; // [rsp+40h] [rbp-258h]
  WCHAR DestStr[264]; // [rsp+50h] [rbp-248h] BYREF

  v6 = g_pIconCache;
  v7 = a3;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
    McTemplateU0(this, &IconCache_LookupIcon_Start);
  v8 = *((_QWORD *)v6 + 7);
  FileNameW = PathFindFileNameW(a2);
  v10 = 0;
  if ( StrCmpICW(FileNameW, L"shell32.dll") )
  {
    v11 = -1LL;
    while ( a2[++v11] != 0 )
      ;
    if ( LCMapStringW(0x400u, 0x100u, a2, v11 + 1, DestStr, 260) )
      HashItem = (const struct _ITEMIDLIST_RELATIVE *)FindHashItem(v8, DestStr);
    else
      HashItem = 0LL;
  }
  else
  {
    HashItem = (const struct _ITEMIDLIST_RELATIVE *)FindHashItem(v8, L"shell32.dll");
  }
  if ( (a4 & 8) == 0 || (a4 & 0x20) != 0 )
  {
    v14 = 0LL;
    if ( (a4 & 1) != 0 )
      v14 = 16LL;
    if ( (a4 & 0x200) != 0 )
      v14 = (unsigned int)v14 | 0x20;
    if ( (a4 & 0x400) != 0 )
      v14 = (unsigned int)v14 | 0x40;
    v15 = v14 | 0x80;
    if ( (a4 & 0x28) != 0 )
      v15 = v14;
    v16 = v15 | 0x100;
    if ( (a4 & 0x800) == 0 )
      v16 = v15;
    if ( (a4 & 0x2000) != 0 )
      v16 |= 0x400u;
    if ( (a4 & 0x1000) != 0 )
      v16 |= 0x200u;
    v17 = (const struct _ITEMIDLIST_RELATIVE *)*((_QWORD *)v6 + 8);
    v18 = v16 | 1;
    if ( HashItem != v17 )
    {
      if ( !HashItem
        || ((v19 = (struct _DSA *)*((_QWORD *)v6 + 5)) == 0LL ? (v20 = 0) : (v20 = *(_DWORD *)v19),
            ItemPtr = (char *)g_pfn_DSA_GetItemPtr(v19, 0),
            v20 <= 0) )
      {
LABEL_31:
        v23 = -1;
        goto LABEL_36;
      }
      v22 = ItemPtr + 8;
      while ( 1 )
      {
        if ( *((_DWORD *)v22 + 2) == (_DWORD)v7 )
        {
          v17 = (const struct _ITEMIDLIST_RELATIVE *)*((unsigned __int16 *)v22 - 4);
          if ( (_DWORD)v17 == v18 )
          {
            v17 = (const struct _ITEMIDLIST_RELATIVE *)(((unsigned __int8)v17 & 3u) - 1);
            if ( (_DWORD)v17 )
            {
              if ( (_DWORD)v17 == 1 )
              {
                v26 = ILGetSizeAndDepth(HashItem, 0LL);
                v17 = (const struct _ITEMIDLIST_RELATIVE *)*((unsigned __int16 *)v22 + 4);
                if ( v26 == (_DWORD)v17 && !memcmp_0(HashItem, *(const void **)v22, *((unsigned __int16 *)v22 + 4)) )
                {
LABEL_35:
                  v23 = v10;
                  goto LABEL_36;
                }
              }
            }
            else if ( *(const struct _ITEMIDLIST_RELATIVE **)v22 == HashItem )
            {
              goto LABEL_35;
            }
          }
        }
        ++v10;
        v22 += 24;
        if ( v10 >= v20 )
          goto LABEL_31;
      }
    }
    if ( (unsigned int)v7 <= 0xB4 && (word_18054EF40[4 * v7 + 3] & 1) != 0 && !word_18054EF40[4 * v7 + 2] )
      LODWORD(v7) = -word_18054EF40[4 * v7];
    v28 = *((_QWORD *)v6 + 8);
    v27 = (unsigned __int16)v18;
    v29 = (unsigned int)v7;
    CIconCache::RedirectShell32Icon((struct _HashTable ***)v6, (struct RECOVERY_ENTRY *)&v27);
    v23 = CLookupTable<CRecoveryTable,RECOVERY_ENTRY>::LookupHashed(
            (char *)v6 + 40,
            v28,
            (unsigned int)v29,
            (unsigned __int16)v27);
  }
  else
  {
    v23 = CLookupTable<CNonFileTable,LOOKUP_ENTRY>::LookupHashed((__int64)v6 + 24, (__int64)HashItem, v7, a4);
  }
LABEL_36:
  v24 = Microsoft_Windows_Shell_CoreEnableBits;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
  {
    McTemplateU0(v17, &IconCache_LookupIcon_Stop);
    v24 = Microsoft_Windows_Shell_CoreEnableBits;
  }
  if ( v23 == -1 && (v24 & 0x1000000) != 0 )
    McTemplateU0zd(v17, v14, a2, (unsigned int)v7);
  return v23;
}
