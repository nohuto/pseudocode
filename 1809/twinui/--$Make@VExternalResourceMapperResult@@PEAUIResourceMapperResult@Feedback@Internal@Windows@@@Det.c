/*
 * XREFs of ??$Make@VExternalResourceMapperResult@@PEAUIResourceMapperResult@Feedback@Internal@Windows@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VExternalResourceMapperResult@@@12@$$QEAPEAUIResourceMapperResult@Feedback@Internal@Windows@@@Z @ 0x180227020
 * Callers:
 *     ?GetAt@?$AgileObjectArray@VResourceMapperResult@Feedback@Internal@Windows@@VExternalResourceMapperResult@@@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180227260 (-GetAt@-$AgileObjectArray@VResourceMapperResult@Feedback@Internal@Windows@@VExternalResourceMapp.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIMiracastDeviceChallenge@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180008DD0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIMiracastDeviceC.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0ExternalResourceMapperResult@@QEAA@PEAUIResourceMapperResult@Feedback@Internal@Windows@@@Z @ 0x1802270DC (--0ExternalResourceMapperResult@@QEAA@PEAUIResourceMapperResult@Feedback@Internal@Windows@@@Z.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<ExternalResourceMapperResult,Windows::Internal::Feedback::IResourceMapperResult *>(
        __int64 *a1,
        struct Windows::Internal::Feedback::IResourceMapperResult **a2)
{
  ExternalResourceMapperResult *v4; // rax
  volatile int *v5; // rdx
  ExternalResourceMapperResult *v6; // rdi

  *a1 = 0LL;
  v4 = (ExternalResourceMapperResult *)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v6 = ExternalResourceMapperResult::ExternalResourceMapperResult(v4, *a2);
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IMiracastDeviceChallenge,Microsoft::WRL::FtmBase>::Release(
        *a1,
        v5);
    *a1 = (__int64)v6;
  }
  return a1;
}
