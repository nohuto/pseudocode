/*
 * XREFs of ?AddPath@CShellUrl@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800E23C0
 * Callers:
 *     <none>
 * Callees:
 *     ILClone @ 0x1800673B0 (ILClone.c)
 *     _ILIsParent @ 0x18006D7B0 (_ILIsParent.c)
 *     DPA_InsertPtr @ 0x180090A30 (DPA_InsertPtr.c)
 *     DPA_Create @ 0x18009BC80 (DPA_Create.c)
 *     ?ILIsRooted@@YAHPEFBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800E209C (-ILIsRooted@@YAHPEFBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     DPA_Search @ 0x1800FD6F0 (DPA_Search.c)
 */

__int64 __fastcall CShellUrl::AddPath(const struct _ITEMIDLIST_ABSOLUTE **this, ITEMIDLIST *a2)
{
  int v4; // eax
  unsigned __int16 *v5; // rdx
  struct _DPA *v6; // rax
  unsigned int v7; // ebx
  LPITEMIDLIST v8; // rax
  LPITEMIDLIST v9; // rdi

  LOBYTE(v4) = ILIsRooted(this[9]);
  if ( !v4 || ILIsParent((unsigned __int16 *)this[9], v5, 0) )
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
