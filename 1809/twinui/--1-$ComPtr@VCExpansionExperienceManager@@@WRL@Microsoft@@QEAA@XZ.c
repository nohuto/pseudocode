/*
 * XREFs of ??1?$ComPtr@VCExpansionExperienceManager@@@WRL@Microsoft@@QEAA@XZ @ 0x180206744
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_CExpansionExperienceManager_IInspectable_IServiceProvider_____ptr64_&___ptr64__::_1_::dtor$2 @ 0x1800C4112 (_Microsoft--WRL--Details--MakeAndInitialize_CExpansionExperienceManager_IInspectable_IServicePro.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIActionHandler@Actions@ApplicationModel@Windows@@UIHostedActionHandler@567@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800871D0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIActionHandler@Ac.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CExpansionExperienceManager>::~ComPtr<CExpansionExperienceManager>(
        __int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Actions::IActionHandler,Windows::ApplicationModel::Actions::IHostedActionHandler>::Release(result);
  }
  return result;
}
