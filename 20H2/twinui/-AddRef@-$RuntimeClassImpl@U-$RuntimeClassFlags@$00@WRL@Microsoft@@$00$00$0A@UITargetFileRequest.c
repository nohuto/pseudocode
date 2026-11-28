/*
 * XREFs of ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UITargetFileRequest@Provider@Pickers@Storage@Windows@@V?$CDeferrableRequest@UITargetFileRequestDeferral@Provider@Pickers@Storage@Windows@@@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180080AD0
 * Callers:
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIChainLinkEventArgs@Chaining@Shell@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x1800CD080 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIChainLinkEventArg.c)
 *     ?AddRef@CMiracastBannerExperienceManager@@WCA@EAAKXZ @ 0x1800CD090 (-AddRef@CMiracastBannerExperienceManager@@WCA@EAAKXZ.c)
 *     ?AddRef@CMiracastBannerExperienceManager@@WCI@EAAKXZ @ 0x1800CD0A0 (-AddRef@CMiracastBannerExperienceManager@@WCI@EAAKXZ.c)
 *     ?AddRef@ActivationFactoryContractRedirectorContext@Details@PlatformExtensions@Internal@Windows@@WBA@EAAKXZ @ 0x1800CDB60 (-AddRef@ActivationFactoryContractRedirectorContext@Details@PlatformExtensions@Internal@Windows@@.c)
 *     ?AddRef@CMiracastBannerExperienceManager@@WBI@EAAKXZ @ 0x1800D2B10 (-AddRef@CMiracastBannerExperienceManager@@WBI@EAAKXZ.c)
 * Callees:
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x1801142C8 (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::ITargetFileRequest,CDeferrableRequest<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral>>::AddRef(
        __int64 a1)
{
  signed __int64 v1; // rax
  unsigned int v3; // ecx
  signed __int64 v4; // rtt

  v1 = *(_QWORD *)(a1 + 56);
  while ( v1 >= 0 )
  {
    if ( (_DWORD)v1 == 0x7FFFFFFF )
      return 0x7FFFFFFF;
    v3 = v1 + 1;
    v4 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 56), v1 + 1, v1);
    if ( v4 == v1 )
      return v3;
  }
  return Microsoft::WRL::Details::StrongReference::IncrementStrongReference((Microsoft::WRL::Details::StrongReference *)(2 * v1 + 16));
}
