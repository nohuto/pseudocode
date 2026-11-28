/*
 * XREFs of ??$MakeAndInitialize@VCCachedLaunchUriRequest@@V1@AEAPEAUIUriRuntimeClass@Foundation@Windows@@PEAUHSTRING__@@AEAUPendingLaunchConfiguration@@V?$CAutoHandle@PEAX@@AEAPEAUILauncherOptions@System@4@@Details@WRL@Microsoft@@YAJPEAPEAVCCachedLaunchUriRequest@@AEAPEAUIUriRuntimeClass@Foundation@Windows@@$$QEAPEAUHSTRING__@@AEAUPendingLaunchConfiguration@@$$QEAV?$CAutoHandle@PEAX@@AEAPEAUILauncherOptions@System@6@@Z @ 0x180151430
 * Callers:
 *     ??$MakeAndInitialize@VCCachedLaunchUriRequest@@V1@AEAPEAUIUriRuntimeClass@Foundation@Windows@@PEAUHSTRING__@@AEAUPendingLaunchConfiguration@@V?$CAutoHandle@PEAX@@AEAPEAUILauncherOptions@System@4@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCCachedLaunchUriRequest@@@WRL@Microsoft@@@012@AEAPEAUIUriRuntimeClass@Foundation@Windows@@$$QEAPEAUHSTRING__@@AEAUPendingLaunchConfiguration@@$$QEAV?$CAutoHandle@PEAX@@AEAPEAUILauncherOptions@System@6@@Z @ 0x180151520 (--$MakeAndInitialize@VCCachedLaunchUriRequest@@V1@AEAPEAUIUriRuntimeClass@Foundatio_ea_180151520.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CCachedLaunchUriRequest@@QEAA@XZ @ 0x1801548C8 (--0CCachedLaunchUriRequest@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VCCachedLaunchUriRequest@@@WRL@Microsoft@@IEAAKXZ @ 0x18015C878 (-InternalRelease@-$ComPtr@VCCachedLaunchUriRequest@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RuntimeClassInitialize@CCachedLaunchUriRequest@@QEAAJPEAUIUriRuntimeClass@Foundation@Windows@@PEAUHSTRING__@@UPendingLaunchConfiguration@@$$QEAV?$CAutoHandle@PEAX@@PEAUILauncherOptions@System@4@@Z @ 0x18015FAE8 (-RuntimeClassInitialize@CCachedLaunchUriRequest@@QEAAJPEAUIUriRuntimeClass@Foundation@Windows@@P.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CCachedLaunchUriRequest,CCachedLaunchUriRequest,Windows::Foundation::IUriRuntimeClass * &,HSTRING__ *,PendingLaunchConfiguration &,CAutoHandle<void *>,Windows::System::ILauncherOptions * &>(
        CCachedLaunchUriRequest **result,
        Windows::Foundation::IUriRuntimeClass **<args_0>,
        HSTRING__ **<args_1>,
        PendingLaunchConfiguration *<args_2>,
        CAutoHandle<void *> *<args_3>,
        Windows::System::ILauncherOptions **<args_4>)
{
  char *v10; // rax
  int v11; // edi
  HSTRING__ *v12; // r8
  CCachedLaunchUriRequest *v13; // rax
  CCachedLaunchUriRequest *v14; // rbx
  signed __int64 rawValue; // rax
  signed __int64 v16; // rtt
  Microsoft::WRL::ComPtr<CCachedLaunchUriRequest> object; // [rsp+30h] [rbp-28h] BYREF
  Microsoft::WRL::Details::MakeAllocator<CCachedLaunchUriRequest> allocator; // [rsp+38h] [rbp-20h]
  PendingLaunchConfiguration v20; // [rsp+60h] [rbp+8h] BYREF

  *result = 0LL;
  v10 = (char *)operator new(0x90uLL, &std::nothrow);
  allocator.buffer_ = v10;
  if ( v10 )
  {
    CCachedLaunchUriRequest::CCachedLaunchUriRequest((CCachedLaunchUriRequest *)v10);
    v12 = *<args_1>;
    v14 = v13;
    v20 = *<args_2>;
    object.ptr_ = v13;
    v11 = CCachedLaunchUriRequest::RuntimeClassInitialize(v13, *<args_0>, v12, &v20, <args_3>, *<args_4>);
    if ( v11 >= 0 )
    {
      if ( v14 )
      {
        rawValue = v14->refCount_.rawValue;
        while ( rawValue >= 0 )
        {
          v16 = rawValue;
          rawValue = _InterlockedCompareExchange64((volatile signed __int64 *)&v14->refCount_, rawValue + 1, rawValue);
          if ( v16 == rawValue )
            goto LABEL_10;
        }
        _InterlockedIncrement((volatile signed __int32 *)(2 * rawValue + 16));
      }
LABEL_10:
      *result = v14;
      v11 = 0;
    }
    Microsoft::WRL::ComPtr<CCachedLaunchUriRequest>::InternalRelease(&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v11;
}
