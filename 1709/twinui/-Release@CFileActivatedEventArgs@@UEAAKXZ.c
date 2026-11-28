/*
 * XREFs of ?Release@CFileActivatedEventArgs@@UEAAKXZ @ 0x1801C9520
 * Callers:
 *     ?Release@CFileActivatedEventArgs@@W7EAAKXZ @ 0x180101510 (-Release@CFileActivatedEventArgs@@W7EAAKXZ.c)
 *     ?Release@CFileActivatedEventArgs@@WBA@EAAKXZ @ 0x180101520 (-Release@CFileActivatedEventArgs@@WBA@EAAKXZ.c)
 *     ?Release@CFileActivatedEventArgs@@WBBI@EAAKXZ @ 0x180101530 (-Release@CFileActivatedEventArgs@@WBBI@EAAKXZ.c)
 *     ?Release@CFileActivatedEventArgs@@WBCA@EAAKXZ @ 0x180101540 (-Release@CFileActivatedEventArgs@@WBCA@EAAKXZ.c)
 *     ?Release@CFileActivatedEventArgs@@WBCI@EAAKXZ @ 0x180101550 (-Release@CFileActivatedEventArgs@@WBCI@EAAKXZ.c)
 *     ?Release@CFileActivatedEventArgs@@WBDA@EAAKXZ @ 0x180101560 (-Release@CFileActivatedEventArgs@@WBDA@EAAKXZ.c)
 *     ?Release@CFileActivatedEventArgs@@WBI@EAAKXZ @ 0x180101570 (-Release@CFileActivatedEventArgs@@WBI@EAAKXZ.c)
 *     ?Release@CFileActivatedEventArgs@@WCA@EAAKXZ @ 0x180101580 (-Release@CFileActivatedEventArgs@@WCA@EAAKXZ.c)
 *     ?Release@CFileActivatedEventArgs@@WCI@EAAKXZ @ 0x180101590 (-Release@CFileActivatedEventArgs@@WCI@EAAKXZ.c)
 *     ?Release@CFileActivatedEventArgs@@WFA@EAAKXZ @ 0x1801015A0 (-Release@CFileActivatedEventArgs@@WFA@EAAKXZ.c)
 *     ?Release@CFileActivatedEventArgs@@WFI@EAAKXZ @ 0x1801015B0 (-Release@CFileActivatedEventArgs@@WFI@EAAKXZ.c)
 *     ?Release@CFileActivatedEventArgs@@WGA@EAAKXZ @ 0x1801015C0 (-Release@CFileActivatedEventArgs@@WGA@EAAKXZ.c)
 *     ?Release@CFileActivatedEventArgs@@WJA@EAAKXZ @ 0x1801015D0 (-Release@CFileActivatedEventArgs@@WJA@EAAKXZ.c)
 *     ?Release@CFileActivatedEventArgs@@WJI@EAAKXZ @ 0x1801015E0 (-Release@CFileActivatedEventArgs@@WJI@EAAKXZ.c)
 *     ?Release@CFileActivatedEventArgs@@WKA@EAAKXZ @ 0x1801015F0 (-Release@CFileActivatedEventArgs@@WKA@EAAKXZ.c)
 *     ?Release@CFileActivatedEventArgs@@WKI@EAAKXZ @ 0x180101600 (-Release@CFileActivatedEventArgs@@WKI@EAAKXZ.c)
 *     ?Release@CFileActivatedEventArgs@@WLA@EAAKXZ @ 0x180101610 (-Release@CFileActivatedEventArgs@@WLA@EAAKXZ.c)
 *     ?Release@CFileActivatedEventArgs@@WLI@EAAKXZ @ 0x180101620 (-Release@CFileActivatedEventArgs@@WLI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CFileActivatedEventArgs::Release(CFileActivatedEventArgs *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Activation::IFileActivatedEventArgs,Windows::ApplicationModel::Activation::IFileActivatedEventArgsWithNeighboringFiles,Windows::ApplicationModel::Activation::IFileActivatedEventArgsWithCallerPackageFamilyName,Microsoft::WRL::CloakedIid<IServiceProvider>,CWRLObjectWithGITSite,CFTMCrossProcServer,CActivatedEventArgsWithViewIdBase>::Release(this);
}
