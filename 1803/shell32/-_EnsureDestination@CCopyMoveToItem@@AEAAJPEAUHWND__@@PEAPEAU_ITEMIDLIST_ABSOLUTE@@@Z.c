/*
 * XREFs of ?_EnsureDestination@CCopyMoveToItem@@AEAAJPEAUHWND__@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804269A8
 * Callers:
 *     ?Invoke@CCopyMoveToItem@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180425BF0 (-Invoke@CCopyMoveToItem@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x180037EC0 (SHGetIDListFromObject.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180056F18 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800851C8 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ?ValidateItem@@YAJW4DestListItemType@@PEAUHWND__@@PEAUIShellItem@@PEAPEAU3@@Z @ 0x1804264A4 (-ValidateItem@@YAJW4DestListItemType@@PEAUHWND__@@PEAUIShellItem@@PEAPEAU3@@Z.c)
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
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v7);
  return (unsigned int)v5;
}
