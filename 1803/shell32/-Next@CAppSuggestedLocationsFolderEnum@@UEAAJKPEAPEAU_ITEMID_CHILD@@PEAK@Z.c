/*
 * XREFs of ?Next@CAppSuggestedLocationsFolderEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z @ 0x1803171C0
 * Callers:
 *     <none>
 * Callees:
 *     DSA_GetItemPtr @ 0x18008E1F0 (DSA_GetItemPtr.c)
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x180094F94 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_Init@CAppSuggestedLocationsFolderEnum@@AEAAJXZ @ 0x18031795C (-_Init@CAppSuggestedLocationsFolderEnum@@AEAAJXZ.c)
 */

__int64 __fastcall CAppSuggestedLocationsFolderEnum::Next(
        CAppSuggestedLocationsFolderEnum *this,
        __int64 a2,
        struct _ITEMID_CHILD **a3,
        unsigned int *a4)
{
  __int64 result; // rax
  int *v8; // rcx
  int v9; // edx
  int v10; // ecx
  int v11; // eax
  int v12; // edx
  struct _DSA *v13; // rcx
  const struct _ITEMIDLIST_RELATIVE **ItemPtr; // rax

  if ( a4 )
    *a4 = 0;
  result = CAppSuggestedLocationsFolderEnum::_Init(this);
  if ( (int)result >= 0 )
  {
    v8 = (int *)*((_QWORD *)this + 4);
    result = 1LL;
    if ( v8 )
      v9 = *v8;
    else
      v9 = 0;
    v10 = *((_DWORD *)this + 11);
    if ( v10 < v9 )
    {
      v11 = v10 + 1;
      v12 = *((_DWORD *)this + 11);
      v13 = (struct _DSA *)*((_QWORD *)this + 4);
      *((_DWORD *)this + 11) = v11;
      ItemPtr = (const struct _ITEMIDLIST_RELATIVE **)g_pfn_DSA_GetItemPtr(v13, v12);
      result = SHILCloneFirst(*ItemPtr, a3);
      if ( (int)result >= 0 )
      {
        if ( a4 )
          *a4 = 1;
      }
    }
  }
  return result;
}
