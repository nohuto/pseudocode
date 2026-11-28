/*
 * XREFs of ?LookupHashed@?$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAHPEBGHIPEAPEAULOOKUP_ENTRY@@@Z @ 0x180022F4C
 * Callers:
 *     Shell_GetCachedImageIndexW @ 0x18005D510 (Shell_GetCachedImageIndexW.c)
 *     ?LookupBackIconIndex@CIconCache@@QEAAHPEBGHI@Z @ 0x18005EA00 (-LookupBackIconIndex@CIconCache@@QEAAHPEBGHI@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x18008E1F0 (DSA_GetItemPtr.c)
 */

__int64 __fastcall CLookupTable<CNonFileTable,LOOKUP_ENTRY>::LookupHashed(__int64 a1, __int64 a2, int a3, int a4)
{
  unsigned int v4; // edi
  int v5; // ebp
  struct _DSA *v9; // rcx
  int v10; // ebx
  int v11; // esi
  char *ItemPtr; // rcx
  __int16 v13; // ax

  v4 = -1;
  v5 = *(_DWORD *)(a1 + 8) & a4;
  if ( a2 )
  {
    v9 = *(struct _DSA **)a1;
    v10 = v9 ? *(_DWORD *)v9 : 0;
    v11 = 0;
    ItemPtr = (char *)g_pfn_DSA_GetItemPtr(v9, 0);
    if ( v10 > 0 )
    {
      while ( *((_QWORD *)ItemPtr + 2) != a2 || *(_DWORD *)ItemPtr != a3 || *((unsigned __int16 *)ItemPtr + 2) != v5 )
      {
        ++v11;
        ItemPtr += 24;
        if ( v11 >= v10 )
          return v4;
      }
      v13 = *((_WORD *)ItemPtr + 3);
      if ( v13 >= 0 )
        *((_WORD *)ItemPtr + 3) = v13 | 0x8000;
      return *((unsigned int *)ItemPtr + 2);
    }
  }
  return v4;
}
