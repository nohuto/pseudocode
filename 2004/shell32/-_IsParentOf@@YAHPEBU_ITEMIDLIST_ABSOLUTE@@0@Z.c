/*
 * XREFs of ?_IsParentOf@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x180519EFC
 * Callers:
 *     ?_CheckForReNavigateOrClose@CFSNotifyHelper@@IEAAJPEAUIUnknown@@JPEBU_ITEMIDLIST_ABSOLUTE@@1@Z @ 0x1805198D4 (-_CheckForReNavigateOrClose@CFSNotifyHelper@@IEAAJPEAUIUnknown@@JPEBU_ITEMIDLIST_ABSOLUTE@@1@Z.c)
 * Callees:
 *     ILClone @ 0x1800673B0 (ILClone.c)
 *     _ILIsParent @ 0x18006D7B0 (_ILIsParent.c)
 *     ?ILIsRooted@@YAHPEFBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800E209C (-ILIsRooted@@YAHPEFBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?ILRootedFindIDList@@YAPEFBU_ITEMIDLIST_ABSOLUTE@@PEFBU1@@Z @ 0x1805193D0 (-ILRootedFindIDList@@YAPEFBU_ITEMIDLIST_ABSOLUTE@@PEFBU1@@Z.c)
 */

__int64 __fastcall _IsParentOf(const struct _ITEMIDLIST_ABSOLUTE *Buf2, const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  unsigned int v4; // ebx
  int v5; // eax
  const ITEMIDLIST *IDList; // rax
  LPITEMIDLIST v7; // rax
  LPITEMIDLIST v8; // rdi

  v4 = 0;
  if ( ILIsParent((unsigned __int16 *)Buf2, (unsigned __int16 *)a2, 0) )
  {
    return 1;
  }
  else
  {
    LOBYTE(v5) = ILIsRooted(a2);
    if ( v5 )
    {
      IDList = ILRootedFindIDList(a2);
      if ( IDList )
      {
        v7 = ILClone(IDList);
        v8 = v7;
        if ( v7 )
        {
          LOBYTE(v4) = ILIsParent((unsigned __int16 *)Buf2, &v7->mkid.cb, 0) != 0LL;
          CoTaskMemFree(v8);
        }
      }
    }
  }
  return v4;
}
