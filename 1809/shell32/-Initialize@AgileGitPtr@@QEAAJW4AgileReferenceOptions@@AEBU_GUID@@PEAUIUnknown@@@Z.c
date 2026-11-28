/*
 * XREFs of ?Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z @ 0x1801A933C
 * Callers:
 *     ?RuntimeClassInitialize@CMarshalStream@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x180014A6C (-RuntimeClassInitialize@CMarshalStream@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARS.c)
 *     ?Invoke@CCommonPlaceFolder@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802BEAC0 (-Invoke@CCommonPlaceFolder@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?TryCacheCustomStateHandlerForPath@CSyncRootManagerCache@@AEAAJPEBGPEAUIStorageProviderItemPropertySource@Provider@Storage@Windows@@@Z @ 0x1803DF154 (-TryCacheCustomStateHandlerForPath@CSyncRootManagerCache@@AEAAJPEBGPEAUIStorageProviderItemPrope.c)
 *     ?RuntimeClassInitialize@CFilePlaceholderDownloadCallback@@QEAAJPEAUITransferAdviseSink@@@Z @ 0x180423270 (-RuntimeClassInitialize@CFilePlaceholderDownloadCallback@@QEAAJPEAUITransferAdviseSink@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall AgileGitPtr::Initialize(
        IAgileReference **this,
        __int64 a2,
        const struct _GUID *a3,
        struct IUnknown *a4)
{
  IAgileReference *v6; // rcx
  HRESULT AgileReference; // ebx
  IAgileReference *v9; // rdx
  IAgileReference *ppAgileReference; // [rsp+20h] [rbp-28h] BYREF

  v6 = *this;
  if ( v6 )
  {
    *this = 0LL;
    ((void (__fastcall *)(IAgileReference *, __int64))v6->lpVtbl->Release)(v6, a2);
  }
  AgileReference = 0;
  if ( a4 )
  {
    ppAgileReference = 0LL;
    AgileReference = RoGetAgileReference(AGILEREFERENCE_DEFAULT, a3, a4, &ppAgileReference);
    if ( AgileReference < 0 )
    {
      v9 = ppAgileReference;
    }
    else
    {
      v9 = *this;
      *this = ppAgileReference;
    }
    if ( v9 )
    {
      ppAgileReference = 0LL;
      ((void (__fastcall *)(IAgileReference *))v9->lpVtbl->Release)(v9);
    }
  }
  return (unsigned int)AgileReference;
}
