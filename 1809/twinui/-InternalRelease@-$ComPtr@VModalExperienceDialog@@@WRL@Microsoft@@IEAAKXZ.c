/*
 * XREFs of ?InternalRelease@?$ComPtr@VModalExperienceDialog@@@WRL@Microsoft@@IEAAKXZ @ 0x1802AFBCC
 * Callers:
 *     ??$MakeAndInitialize@VModalExperienceDialog@@V1@PEAVModalWindowExperienceManager@@AEAV?$shared_ptr@UViewInfoAuto@@@std@@AEAW4ModalExperienceDialogConfigFlags@@@Details@WRL@Microsoft@@YAJPEAPEAVModalExperienceDialog@@$$QEAPEAVModalWindowExperienceManager@@AEAV?$shared_ptr@UViewInfoAuto@@@std@@AEAW4ModalExperienceDialogConfigFlags@@@Z @ 0x1802A97D8 (--$MakeAndInitialize@VModalExperienceDialog@@V1@PEAVModalWindowExperienceManager@@AEAV-$shared_p.c)
 *     ??1?$ComPtr@VModalExperienceDialog@@@WRL@Microsoft@@QEAA@XZ @ 0x1802AB984 (--1-$ComPtr@VModalExperienceDialog@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1ViewInfo@@QEAA@XZ @ 0x1802AC158 (--1ViewInfo@@QEAA@XZ.c)
 *     ??1ViewInfoAuto@@QEAA@XZ @ 0x1802AC1CC (--1ViewInfoAuto@@QEAA@XZ.c)
 *     ??4?$ComPtr@VModalExperienceDialog@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1802AC30C (--4-$ComPtr@VModalExperienceDialog@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??4?$ComPtr@VModalExperienceDialog@@@WRL@Microsoft@@QEAAAEAV012@PEAVModalExperienceDialog@@@Z @ 0x1802AC384 (--4-$ComPtr@VModalExperienceDialog@@@WRL@Microsoft@@QEAAAEAV012@PEAVModalExperienceDialog@@@Z.c)
 *     ?OnPositionChanged@ModalWindowExperienceManager@@UEAAJPEAUIApplicationFrame@@@Z @ 0x1802B0A80 (-OnPositionChanged@ModalWindowExperienceManager@@UEAAJPEAUIApplicationFrame@@@Z.c)
 *     ?_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEBGAEBV?$function@$$A6AJPEAUIPropertySet@Collections@Foundation@Windows@@@Z@std@@PEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@6@PEAUEventRegistrationToken@@@Z @ 0x1802B7968 (-_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@V?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@UILightDismissNotification@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1802B13D0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@V-$Ch_ea_1802B13D0.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<ModalExperienceDialog>::InternalRelease(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>,ILightDismissNotification,Microsoft::WRL::FtmBase>::Release(v1);
  }
  return result;
}
