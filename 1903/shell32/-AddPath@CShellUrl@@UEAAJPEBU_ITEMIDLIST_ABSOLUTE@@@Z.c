/*
 * XREFs of ?AddPath@CShellUrl@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800FBD20
 * Callers:
 *     <none>
 * Callees:
 *     ILClone @ 0x18005A7B0 (ILClone.c)
 *     DPA_InsertPtr @ 0x1800887D0 (DPA_InsertPtr.c)
 *     _ILIsParent @ 0x18008C854 (_ILIsParent.c)
 *     DPA_Create @ 0x18008FB20 (DPA_Create.c)
 *     ?ILIsRooted@@YAHPEFBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800D8460 (-ILIsRooted@@YAHPEFBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     DPA_Search @ 0x1800EDD60 (DPA_Search.c)
 */

__int64 __fastcall CShellUrl::AddPath(const struct _ITEMIDLIST_ABSOLUTE **this, ITEMIDLIST *a2)
{
  int v4; // eax
  _WORD *v5; // rdx
  struct _DPA *v6; // rax
  unsigned int v7; // ebx
  LPITEMIDLIST v8; // rax
  LPITEMIDLIST v9; // rdi

  LOBYTE(v4) = ILIsRooted(this[9]);
  if ( !v4 || ILIsParent((char *)this[9], v5, 0) )
  {
    v6 = this[10];
    if ( v6 || (v7 = -2147024882, v6 = g_pfn_DPA_Create(1), (this[10] = v6) != 0LL) )
    {
      v7 = 0;
      if ( DPA_Search(v6, a2, 0, DPAPidlCompare, 0LL, 0) == -1 )
      {
        v7 = -2147024882;
        v8 = ILClone(a2);
        v9 = v8;
        if ( v8 )
        {
          if ( DPA_InsertPtr(this[10], 0x7FFFFFFF, v8) == -1 )
            CoTaskMemFree(v9);
          else
            return 0;
        }
      }
    }
  }
  else
  {
    return 1;
  }
  return v7;
}
