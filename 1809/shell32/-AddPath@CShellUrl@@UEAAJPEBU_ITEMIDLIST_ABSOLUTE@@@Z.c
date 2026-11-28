/*
 * XREFs of ?AddPath@CShellUrl@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800EAB30
 * Callers:
 *     <none>
 * Callees:
 *     ILClone @ 0x1800406C0 (ILClone.c)
 *     DPA_InsertPtr @ 0x180097900 (DPA_InsertPtr.c)
 *     _ILIsParent @ 0x1800AA0A4 (_ILIsParent.c)
 *     DPA_Create @ 0x1800AE530 (DPA_Create.c)
 *     ?ILIsRooted@@YAHPEFBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800EB848 (-ILIsRooted@@YAHPEFBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     DPA_Search @ 0x1800F6580 (DPA_Search.c)
 */

__int64 __fastcall CShellUrl::AddPath(CShellUrl *this, ITEMIDLIST *a2)
{
  _WORD *v4; // rdx
  struct _DPA *v5; // rax
  unsigned int v6; // ebx
  LPITEMIDLIST v7; // rax
  LPITEMIDLIST v8; // rdi

  if ( !(unsigned int)ILIsRooted(*((const struct _ITEMIDLIST_ABSOLUTE **)this + 9))
    || ILIsParent(*((char **)this + 9), v4, 0) )
  {
    v5 = (struct _DPA *)*((_QWORD *)this + 10);
    if ( v5 || (v6 = -2147024882, v5 = g_pfn_DPA_Create(1), (*((_QWORD *)this + 10) = v5) != 0LL) )
    {
      v6 = 0;
      if ( DPA_Search(v5, a2, 0, DPAPidlCompare, 0LL, 0) == -1 )
      {
        v6 = -2147024882;
        v7 = ILClone(a2);
        v8 = v7;
        if ( v7 )
        {
          if ( DPA_InsertPtr(*((HDPA *)this + 10), 0x7FFFFFFF, v7) == -1 )
            CoTaskMemFree(v8);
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
  return v6;
}
