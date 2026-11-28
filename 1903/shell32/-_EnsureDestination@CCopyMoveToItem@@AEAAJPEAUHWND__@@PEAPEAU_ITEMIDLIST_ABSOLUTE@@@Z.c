/*
 * XREFs of ?_EnsureDestination@CCopyMoveToItem@@AEAAJPEAUHWND__@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18049A428
 * Callers:
 *     ?Invoke@CCopyMoveToItem@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180499730 (-Invoke@CCopyMoveToItem@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x18002C880 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     SHGetIDListFromObject @ 0x18005A2D0 (SHGetIDListFromObject.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x18009D900 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ?ValidateItem@@YAJW4DestListItemType@@PEAUHWND__@@PEAUIShellItem@@PEAPEAU3@@Z @ 0x180499F58 (-ValidateItem@@YAJW4DestListItemType@@PEAUHWND__@@PEAUIShellItem@@PEAPEAU3@@Z.c)
 */

__int64 __fastcall CCopyMoveToItem::_EnsureDestination(CCopyMoveToItem *this, __int64 a2, LPITEMIDLIST *a3)
{
  struct IUnknown **v3; // rdi
  int v5; // ebx
  struct IUnknown *v7; // [rsp+30h] [rbp+8h] BYREF

  v7 = 0LL;
  v3 = (struct IUnknown **)((char *)this + 32);
  v5 = ValidateItem((__int64)this, a2, *((_QWORD *)this + 4), (__int64 *)&v7);
  if ( v5 >= 0 )
  {
    ATL::AtlComPtrAssign(v3, v7);
    v5 = SHGetIDListFromObject(*v3, a3);
  }
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v7);
  return (unsigned int)v5;
}
