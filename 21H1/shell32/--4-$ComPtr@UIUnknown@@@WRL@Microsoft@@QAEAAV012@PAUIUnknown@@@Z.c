/*
 * XREFs of ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEAAV012@PAUIUnknown@@@Z @ 0x69A3746C
 * Callers:
 *     ?SetSite@CWRLObjectWithGITSite@@UAGJPAUIUnknown@@@Z @ 0x69A38830 (-SetSite@CWRLObjectWithGITSite@@UAGJPAUIUnknown@@@Z.c)
 *     ?SetSite@CWRLObjectWithSite@@UAGJPAUIUnknown@@@Z @ 0x69A9BA40 (-SetSite@CWRLObjectWithSite@@UAGJPAUIUnknown@@@Z.c)
 *     ?AddTail@EventTargetArray@Details@WRL@Microsoft@@QAEXPAUIUnknown@@PAX@Z @ 0x69BC82CB (-AddTail@EventTargetArray@Details@WRL@Microsoft@@QAEXPAUIUnknown@@PAX@Z.c)
 *     ?SetSite@CObservableItemCollection@@UAGJPAUIUnknown@@@Z @ 0x69BCC010 (-SetSite@CObservableItemCollection@@UAGJPAUIUnknown@@@Z.c)
 *     ?_ExecuteItemCommand@@YGXPAUIUnknown@@PAUIShellItem@@PAUHWND__@@PBG3KABUExecuteItemCommandLaunchProperties@@@Z @ 0x69C59705 (-_ExecuteItemCommand@@YGXPAUIUnknown@@PAUIShellItem@@PAUHWND__@@PBG3KABUExecuteItemCommandLaunch.c)
 *     ?_TrySimpleInvoke@CISFBand@@IAEJPBU_ITEMID_CHILD@@@Z @ 0x69CD0776 (-_TrySimpleInvoke@CISFBand@@IAEJPBU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@V?$CRefCountedObject@V?$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@Microsoft@@IBEXXZ @ 0x698F02CE (-InternalAddRef@-$ComPtr@V-$CRefCountedObject@V-$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@M.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x698FFA20 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 */

CSafeServiceSite **__thiscall Microsoft::WRL::ComPtr<IUnknown>::operator=(
        CSafeServiceSite **this,
        CSafeServiceSite *a2)
{
  CSafeServiceSite *v4; // [esp+8h] [ebp-4h] BYREF

  if ( *this != a2 )
  {
    v4 = a2;
    Microsoft::WRL::ComPtr<CRefCountedObject<CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE>>>::InternalAddRef((int *)&v4);
    v4 = *this;
    *this = a2;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v4);
  }
  return this;
}
