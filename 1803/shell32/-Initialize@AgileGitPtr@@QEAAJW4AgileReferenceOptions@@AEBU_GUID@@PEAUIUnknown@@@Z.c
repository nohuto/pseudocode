/*
 * XREFs of ?Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z @ 0x1801657F0
 * Callers:
 *     ?RuntimeClassInitialize@CMarshalStream@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x180021794 (-RuntimeClassInitialize@CMarshalStream@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARS.c)
 *     ?RuntimeClassInitialize@CRemoteTask@ComTaskPool@Internal@Windows@@QEAAJPEAUIComPoolTask@34@@Z @ 0x1801B91CC (-RuntimeClassInitialize@CRemoteTask@ComTaskPool@Internal@Windows@@QEAAJPEAUIComPoolTask@34@@Z.c)
 *     ?Invoke@CCommonPlaceFolder@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180266980 (-Invoke@CCommonPlaceFolder@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?CacheCustomStateHandlerForPath@CSyncRootManagerCache@@AEAAJPEBGPEAUIStorageProviderItemPropertySource@Provider@Storage@Windows@@@Z @ 0x18036E8F8 (-CacheCustomStateHandlerForPath@CSyncRootManagerCache@@AEAAJPEBGPEAUIStorageProviderItemProperty.c)
 *     ?RuntimeClassInitialize@CFilePlaceholderDownloadCallback@@QEAAJPEAUITransferAdviseSink@@@Z @ 0x1803B867C (-RuntimeClassInitialize@CFilePlaceholderDownloadCallback@@QEAAJPEAUITransferAdviseSink@@@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c8d4362bec1eb1c88240d8b1e321cf76___::Run @ 0x1804B5A90 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_c8d4362bec1eb1c88240d8b1e321cf76___--Run.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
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
