/*
 * XREFs of ??$_AllocStringWorker@VCTGlobalAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x69A5C2A6
 * Callers:
 *     _GetShellItemsAsTextHGLOBAL@12 @ 0x69A64DFE (_GetShellItemsAsTextHGLOBAL@12.c)
 *     ?_OpenOrCreateResource@CSimpleItemResources@@AAEJPBUSHELL_ITEM_RESOURCE@@_NABU_GUID@@PAPAX@Z @ 0x69AD3EF2 (-_OpenOrCreateResource@CSimpleItemResources@@AAEJPBUSHELL_ITEM_RESOURCE@@_NABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?SizeTAdd@@YGJIIPAI@Z @ 0x69904321 (-SizeTAdd@@YGJIIPAI@Z.c)
 *     ?StringCchCopyNExW@@YGJPAGIPBGIPAPAGPAIK@Z @ 0x6991C320 (-StringCchCopyNExW@@YGJPAGIPBGIPAPAGPAIK@Z.c)
 *     ??$_AllocArray@GVCTGlobalAllocPolicy@@@@YGJPAXKIPAPAG@Z @ 0x69A5C26E (--$_AllocArray@GVCTGlobalAllocPolicy@@@@YGJPAXKIPAPAG@Z.c)
 */

int __userpurge _AllocStringWorker<CTGlobalAllocPolicy>@<eax>(
        STRSAFE_LPWSTR *a1@<ebx>,
        unsigned __int16 *a2,
        unsigned int a3,
        int a4,
        char **a5)
{
  int v5; // esi
  unsigned int v7; // [esp+0h] [ebp-Ch]
  unsigned int *v8; // [esp+0h] [ebp-Ch]
  unsigned int *v9; // [esp+4h] [ebp-8h]
  unsigned int v10; // [esp+4h] [ebp-8h]
  unsigned int v11; // [esp+8h] [ebp-4h] BYREF

  *a5 = 0;
  v5 = SizeTAdd(1, a3, (int *)&v11, v7, v9);
  if ( v5 >= 0 )
  {
    v5 = _AllocArray<unsigned short,CTGlobalAllocPolicy>(v11, a5);
    if ( v5 >= 0 )
      StringCchCopyNExW((wchar_t *)v11, *a5, a1, (int)a5, a2, a3, 0, 0, 0x300u, v8, v10);
  }
  return v5;
}
