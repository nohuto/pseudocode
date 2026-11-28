/*
 * XREFs of ?GetIids@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIFileActivatedEventArgs@Activation@ApplicationModel@Windows@@UIFileActivatedEventArgsWithNeighboringFiles@567@UIFileActivatedEventArgsWithCallerPackageFamilyName@567@U?$CloakedIid@UIServiceProvider@@@23@VCWRLObjectWithGITSite@@VFtmBase@23@VCActivatedEventArgsWithViewIdBase@@@Details@WRL@Microsoft@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x18014D210
 * Callers:
 *     ?GetIids@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIFileActivatedEventArgs@Activation@ApplicationModel@Windows@@UIFileActivatedEventArgsWithNeighboringFiles@567@UIFileActivatedEventArgsWithCallerPackageFamilyName@567@U?$CloakedIid@UIServiceProvider@@@23@VCWRLObjectWithGITSite@@VFtmBase@23@VCActivatedEventArgsWithViewIdBase@@@Details@WRL@Microsoft@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800CB3E0 (-GetIids@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIFileActivatedEve.c)
 *     ?GetIids@CFileActivatedEventArgs@@WBAA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800CB3F0 (-GetIids@CFileActivatedEventArgs@@WBAA@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIFileActivatedEventArgs@Activation@ApplicationModel@Windows@@UIFileActivatedEventArgsWithNeighboringFiles@567@UIFileActivatedEventArgsWithCallerPackageFamilyName@567@U?$CloakedIid@UIServiceProvider@@@23@VCWRLObjectWithGITSite@@VFtmBase@23@VCActivatedEventArgsWithViewIdBase@@@Details@WRL@Microsoft@@WBI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800CB400 (-GetIids@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIFil_ea_1800CB400.c)
 *     ?GetIids@CFileActivatedEventArgs@@WHA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800CB410 (-GetIids@CFileActivatedEventArgs@@WHA@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@CFileActivatedEventArgs@@WHI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800CB420 (-GetIids@CFileActivatedEventArgs@@WHI@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@CFileActivatedEventArgs@@WIA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800CB430 (-GetIids@CFileActivatedEventArgs@@WIA@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@CFileActivatedEventArgs@@WII@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800CB440 (-GetIids@CFileActivatedEventArgs@@WII@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIFileActivatedEventArgs@Activation@ApplicationModel@Windows@@UIFileActivatedEventArgsWithNeighboringFiles@567@UIFileActivatedEventArgsWithCallerPackageFamilyName@567@U?$CloakedIid@UIServiceProvider@@@23@VCWRLObjectWithGITSite@@VFtmBase@23@VCActivatedEventArgsWithViewIdBase@@@Details@WRL@Microsoft@@WPA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800CB450 (-GetIids@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIFil_ea_1800CB450.c)
 *     ?GetIids@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIFileActivatedEventArgs@Activation@ApplicationModel@Windows@@UIFileActivatedEventArgsWithNeighboringFiles@567@UIFileActivatedEventArgsWithCallerPackageFamilyName@567@U?$CloakedIid@UIServiceProvider@@@23@VCWRLObjectWithGITSite@@VFtmBase@23@VCActivatedEventArgsWithViewIdBase@@@Details@WRL@Microsoft@@WPI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800CB460 (-GetIids@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIFil_ea_1800CB460.c)
 * Callees:
 *     ?FillArrayWithIid@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$0A@UIFileActivatedEventArgs@Activation@ApplicationModel@Windows@@UIWeakReferenceSource@@UIFileActivatedEventArgsWithNeighboringFiles@567@UIFileActivatedEventArgsWithCallerPackageFamilyName@567@U?$CloakedIid@UIServiceProvider@@@23@VCWRLObjectWithGITSite@@VFtmBase@23@VCActivatedEventArgsWithViewIdBase@@@Details@WRL@Microsoft@@IEAAXPEAKPEAU_GUID@@@Z @ 0x18014CF98 (-FillArrayWithIid@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$0A@UIFileActivated.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Activation::IFileActivatedEventArgs,Windows::ApplicationModel::Activation::IFileActivatedEventArgsWithNeighboringFiles,Windows::ApplicationModel::Activation::IFileActivatedEventArgsWithCallerPackageFamilyName,Microsoft::WRL::CloakedIid<IServiceProvider>,CWRLObjectWithGITSite,Microsoft::WRL::FtmBase,CActivatedEventArgsWithViewIdBase>::GetIids(
        CFileActivatedEventArgs *this,
        unsigned int *iidCount,
        _GUID **iids)
{
  unsigned int v3; // ebx
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,Windows::ApplicationModel::Activation::IFileActivatedEventArgs,IWeakReferenceSource,Windows::ApplicationModel::Activation::IFileActivatedEventArgsWithNeighboringFiles,Windows::ApplicationModel::Activation::IFileActivatedEventArgsWithCallerPackageFamilyName,Microsoft::WRL::CloakedIid<IServiceProvider>,CWRLObjectWithGITSite,Microsoft::WRL::FtmBase,CActivatedEventArgsWithViewIdBase> *v6; // rcx
  _GUID *v7; // r8
  _GUID *v8; // r8
  unsigned int index; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0;
  *iids = 0LL;
  *iidCount = 0;
  v7 = (_GUID *)CoTaskMemAlloc(0x90uLL);
  if ( v7 )
  {
    index = 0;
    Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,Windows::ApplicationModel::Activation::IFileActivatedEventArgs,IWeakReferenceSource,Windows::ApplicationModel::Activation::IFileActivatedEventArgsWithNeighboringFiles,Windows::ApplicationModel::Activation::IFileActivatedEventArgsWithCallerPackageFamilyName,Microsoft::WRL::CloakedIid<IServiceProvider>,CWRLObjectWithGITSite,Microsoft::WRL::FtmBase,CActivatedEventArgsWithViewIdBase>::FillArrayWithIid(
      v6,
      &index,
      v7);
    *iidCount = 9;
    *iids = v8;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
