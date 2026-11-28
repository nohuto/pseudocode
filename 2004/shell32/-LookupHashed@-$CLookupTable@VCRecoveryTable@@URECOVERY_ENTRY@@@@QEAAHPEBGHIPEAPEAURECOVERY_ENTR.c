/*
 * XREFs of ?LookupHashed@?$CLookupTable@VCRecoveryTable@@URECOVERY_ENTRY@@@@QEAAHPEBGHIPEAPEAURECOVERY_ENTRY@@@Z @ 0x180098060
 * Callers:
 *     ?LookupBackIconIndex@CIconCache@@QEAAHPEBGHI@Z @ 0x180050FB0 (-LookupBackIconIndex@CIconCache@@QEAAHPEBGHI@Z.c)
 *     Shell_GetCachedImageIndexW @ 0x180051280 (Shell_GetCachedImageIndexW.c)
 * Callees:
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x180063FB8 (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     DSA_GetItemPtr @ 0x180092630 (DSA_GetItemPtr.c)
 *     memcmp_0 @ 0x18012BF1B (memcmp_0.c)
 */

__int64 __fastcall CLookupTable<CRecoveryTable,RECOVERY_ENTRY>::LookupHashed(
        struct _DSA **a1,
        const struct _ITEMIDLIST_RELATIVE *a2,
        int a3,
        int a4)
{
  unsigned int v4; // ebp
  struct _DSA *v8; // rcx
  int v9; // esi
  unsigned int v10; // edi
  char *ItemPtr; // rax
  char *i; // rbx
  bool v13; // al
  int v15; // ecx
  int v16; // ecx

  v4 = -1;
  if ( a2 )
  {
    v8 = *a1;
    v9 = v8 ? *(_DWORD *)v8 : 0;
    v10 = 0;
    ItemPtr = (char *)g_pfn_DSA_GetItemPtr(v8, 0);
    if ( v9 > 0 )
    {
      for ( i = ItemPtr + 8; *((_DWORD *)i + 2) == a3; i += 24 )
      {
        v15 = *((unsigned __int16 *)i - 4);
        if ( v15 != a4 )
          break;
        v16 = (v15 & 3) - 1;
        if ( !v16 )
        {
          v13 = *(_QWORD *)i == (_QWORD)a2;
LABEL_8:
          if ( v13 )
            return v10;
          goto LABEL_9;
        }
        if ( v16 == 1
          && (unsigned int)ILGetSizeAndDepth(a2, 0LL) == *((unsigned __int16 *)i + 4)
          && !memcmp_0(a2, *(const void **)i, *((unsigned __int16 *)i + 4)) )
        {
          return v10;
        }
LABEL_9:
        if ( (int)++v10 >= v9 )
          return v4;
      }
      v13 = 0;
      goto LABEL_8;
    }
  }
  return v4;
}
