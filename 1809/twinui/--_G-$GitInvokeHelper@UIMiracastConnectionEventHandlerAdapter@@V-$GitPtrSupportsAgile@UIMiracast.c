/*
 * XREFs of ??_G?$GitInvokeHelper@UIMiracastConnectionEventHandlerAdapter@@V?$GitPtrSupportsAgile@UIMiracastConnectionEventHandlerAdapter@@@Internal@Windows@@$0A@@Details@Internal@Windows@@UEAAPEAXI@Z @ 0x180373560
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ??1?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00U?$ImplementsMarker@VFtmBase@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180085ED8 (--1-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00U-$ImplementsMarker@VFtmBase@WR.c)
 */

__int64 __fastcall Windows::Internal::Details::GitInvokeHelper<IMiracastConnectionEventHandlerAdapter,Windows::Internal::GitPtrSupportsAgile<IMiracastConnectionEventHandlerAdapter>,0>::`scalar deleting destructor'(
        __int64 a1,
        char a2)
{
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)(a1 + 48));
  *(_DWORD *)(a1 + 44) = -1073741823;
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>::~ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>(a1 + 8);
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
