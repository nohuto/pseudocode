/*
 * XREFs of ?_WrapRemoveIDListAbs@CMergedFolder@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEAPEAU2@@Z @ 0x18032D074
 * Callers:
 *     ?_TransformSingleNotify@CMergedFolder@@AEAAJPEAVCMergedFldrNamespace@@HHHPEBU_ITEMIDLIST_ABSOLUTE@@PEAJPEAPEAU3@3@Z @ 0x18032CC18 (-_TransformSingleNotify@CMergedFolder@@AEAAJPEAVCMergedFldrNamespace@@HHHPEBU_ITEMIDLIST_ABSOLUT.c)
 * Callees:
 *     ILFindLastID @ 0x180040690 (ILFindLastID.c)
 *     ?_ILCombineAndFree@@YAJPEAU_ITEMIDLIST_RELATIVE@@0PEAPEAU1@@Z @ 0x1800C05F0 (-_ILCombineAndFree@@YAJPEAU_ITEMIDLIST_RELATIVE@@0PEAPEAU1@@Z.c)
 *     ?SHILCloneParent@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800E9D58 (-SHILCloneParent@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?_WrapRemoveIDList@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAPEAU2@@Z @ 0x18032CFA8 (-_WrapRemoveIDList@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAPEAU2@@Z.c)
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
      return _ILCombineAndFree((ITEMIDLIST *)*a4, (ITEMIDLIST *)v10, (ITEMIDLIST **)a4);
  }
  return result;
}
