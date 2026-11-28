/*
 * XREFs of SHILCombineParentAndFirst @ 0x1800E9A4C
 * Callers:
 *     ?BindToObject@CControlPanelCategoryFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1800E9890 (-BindToObject@CControlPanelCategoryFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GU.c)
 *     ?BindToObject@CNetFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180381F30 (-BindToObject@CNetFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x18004045C (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     ILCreate @ 0x1800E9AF0 (ILCreate.c)
 *     memcpy_0 @ 0x1801228F6 (memcpy_0.c)
 */

__int64 __fastcall SHILCombineParentAndFirst(const struct _ITEMIDLIST_RELATIVE *Src, void *a2, int a3, char **a4)
{
  __int64 result; // rax
  unsigned int v8; // esi
  unsigned int v9; // ebx
  size_t v10; // rcx
  char *v11; // rax
  char *v12; // rdi
  __int64 v13; // rbx

  *a4 = 0LL;
  result = 2147942487LL;
  if ( Src )
  {
    v8 = a3 - (_DWORD)a2;
    v9 = ILGetSizeAndDepth(Src, 0LL);
    v10 = v8 + v9;
    if ( (unsigned int)v10 < v9 )
    {
      return 2147942934LL;
    }
    else
    {
      v11 = (char *)ILCreate(v10);
      *a4 = v11;
      v12 = v11;
      if ( v11 )
      {
        v13 = v9 - 2;
        memcpy_0(v11, Src, (unsigned int)v13);
        memcpy_0(&v12[v13], a2, v8);
        return 0LL;
      }
      else
      {
        return 2147942414LL;
      }
    }
  }
  return result;
}
