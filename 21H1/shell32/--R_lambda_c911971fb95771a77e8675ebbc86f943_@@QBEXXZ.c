/*
 * XREFs of ??R_lambda_c911971fb95771a77e8675ebbc86f943_@@QBEXXZ @ 0x69CEEFED
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_c911971fb95771a77e8675ebbc86f943_@@@ComTaskPool@Internal@Windows@@UAGXXZ @ 0x69CEF730 (-Run@-$CTaskWrapper@V_lambda_c911971fb95771a77e8675ebbc86f943_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??B?$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QAEPAVAgileRef@23@XZ @ 0x69AC64EC (--B-$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QAEPAVAgileRef@23@XZ.c)
 *     ??$AsAgile@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@YGJPAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PAVAgileRef@01@@Z @ 0x69CEE955 (--$AsAgile@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@YGJPAUIActi.c)
 *     ??$MakeAndInitialize@VCLaunchActivatedEventArgs@@V1@PAUHSTRING__@@PAU2@@Details@WRL@Microsoft@@YGJPAPAVCLaunchActivatedEventArgs@@$$QAPAUHSTRING__@@1@Z @ 0x69CEEAC6 (--$MakeAndInitialize@VCLaunchActivatedEventArgs@@V1@PAUHSTRING__@@PAU2@@Details@WRL@Microsoft@@Y.c)
 */

int __thiscall _lambda_c911971fb95771a77e8675ebbc86f943_::operator()(HSTRING ***this)
{
  HSTRING *v2; // esi
  HSTRING *v3; // edi
  IUnknown *v4; // esi
  int *v5; // eax
  HSTRING **v7; // [esp+Ch] [ebp-8h] BYREF
  IUnknown *pUnk; // [esp+10h] [ebp-4h] BYREF

  pUnk = 0;
  v2 = (*this)[1];
  v3 = **this;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&pUnk);
  *this[2] = (HSTRING *)Microsoft::WRL::Details::MakeAndInitialize<CLaunchActivatedEventArgs,CLaunchActivatedEventArgs,HSTRING__ *,HSTRING__ *>(
                          (CLaunchActivatedEventArgs **)&pUnk,
                          v3,
                          v2);
  if ( (int)*this[2] >= 0 )
  {
    v4 = pUnk;
    v7 = this[1];
    v5 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::AgileRef>::operator Microsoft::WRL::AgileRef *((int **)&v7);
    *this[2] = (HSTRING *)Microsoft::WRL::AsAgile<Windows::ApplicationModel::Activation::IActivatedEventArgs>(
                            v4,
                            (IAgileReference **)v5);
  }
  return Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&pUnk);
}
