/*
 * XREFs of ?_WrapRemoveIDListAbs@CMergedFolder@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEAPEAU2@@Z @ 0x1803326E0
 * Callers:
 *     ?_TransformSingleNotify@CMergedFolder@@AEAAJPEAVCMergedFldrNamespace@@HHHPEBU_ITEMIDLIST_ABSOLUTE@@PEAJPEAPEAU3@3@Z @ 0x180332288 (-_TransformSingleNotify@CMergedFolder@@AEAAJPEAVCMergedFldrNamespace@@HHHPEBU_ITEMIDLIST_ABSOLUT.c)
 * Callees:
 *     ?_ILCombineAndFree@@YAJPEAU_ITEMIDLIST_RELATIVE@@0PEAPEAU1@@Z @ 0x180048634 (-_ILCombineAndFree@@YAJPEAU_ITEMIDLIST_RELATIVE@@0PEAPEAU1@@Z.c)
 *     ILFindLastID @ 0x1800A1740 (ILFindLastID.c)
 *     ?SHILCloneParent@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800E3594 (-SHILCloneParent@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?_WrapRemoveIDList@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAPEAU2@@Z @ 0x180332614 (-_WrapRemoveIDList@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAPEAU2@@Z.c)
 */

__int64 __fastcall CMergedFolder::_WrapRemoveIDListAbs(
        CMergedFolder *this,
        const ITEMIDLIST *a2,
        int a3,
        struct _ITEMIDLIST_ABSOLUTE **a4)
{
  __int64 result; // rax
  const struct _ITEMID_CHILD *ID; // rax
  struct _ITEMIDLIST_RELATIVE *v10; // [rsp+20h] [rbp-28h] BYREF

  result = SHILCloneParent(a2, a4);
  if ( (int)result >= 0 )
  {
    ID = (const struct _ITEMID_CHILD *)ILFindLastID(a2);
    result = CMergedFolder::_WrapRemoveIDList(this, ID, a3, &v10);
    if ( (int)result >= 0 )
      return _ILCombineAndFree(*a4, v10, a4);
  }
  return result;
}
