/*
 * XREFs of ??1?$ComPtr@VSttExperienceManager@@@WRL@Microsoft@@QEAA@XZ @ 0x1803ED554
 * Callers:
 *     _SttExperienceManagerFactory::CreateInstance_::_1_::dtor$0 @ 0x1800E086A (_SttExperienceManagerFactory--CreateInstance_--_1_--dtor$0.c)
 *     _Microsoft::WRL::Details::MakeAndInitialize_SttExperienceManager_SttExperienceManager__::_1_::dtor$2 @ 0x1800E087C (_Microsoft--WRL--Details--MakeAndInitialize_SttExperienceManager_SttExperienceManager__--_1_--dt.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@UIImmersiveLayoutChanges@@UISttExperienceManager@SttInternal@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180078CD0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImm_ea_180078CD0.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<SttExperienceManager>::~ComPtr<SttExperienceManager>(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,IImmersiveLayoutChanges,SttInternal::ISttExperienceManager,Microsoft::WRL::FtmBase>::Release(result);
  }
  return result;
}
