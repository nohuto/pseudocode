/*
 * XREFs of ?Release@CFileActivatedEventArgs@@UEAAKXZ @ 0x18012D630
 * Callers:
 *     ?Release@CFileActivatedEventArgs@@W7EAAKXZ @ 0x1800B5720 (-Release@CFileActivatedEventArgs@@W7EAAKXZ.c)
 *     ?Release@CFileActivatedEventArgs@@WBA@EAAKXZ @ 0x1800B5730 (-Release@CFileActivatedEventArgs@@WBA@EAAKXZ.c)
 *     ?Release@CFileActivatedEventArgs@@WBAA@EAAKXZ @ 0x1800B5740 (-Release@CFileActivatedEventArgs@@WBAA@EAAKXZ.c)
 *     ?Release@CFileActivatedEventArgs@@WBI@EAAKXZ @ 0x1800B5750 (-Release@CFileActivatedEventArgs@@WBI@EAAKXZ.c)
 *     ?Release@CFileActivatedEventArgs@@WCA@EAAKXZ @ 0x1800B5760 (-Release@CFileActivatedEventArgs@@WCA@EAAKXZ.c)
 *     ?Release@CFileActivatedEventArgs@@WCI@EAAKXZ @ 0x1800B5770 (-Release@CFileActivatedEventArgs@@WCI@EAAKXZ.c)
 *     ?Release@CFileActivatedEventArgs@@WFA@EAAKXZ @ 0x1800B5780 (-Release@CFileActivatedEventArgs@@WFA@EAAKXZ.c)
 *     ?Release@CFileActivatedEventArgs@@WHA@EAAKXZ @ 0x1800B5790 (-Release@CFileActivatedEventArgs@@WHA@EAAKXZ.c)
 *     ?Release@CFileActivatedEventArgs@@WHI@EAAKXZ @ 0x1800B57A0 (-Release@CFileActivatedEventArgs@@WHI@EAAKXZ.c)
 *     ?Release@CFileActivatedEventArgs@@WIA@EAAKXZ @ 0x1800B57B0 (-Release@CFileActivatedEventArgs@@WIA@EAAKXZ.c)
 *     ?Release@CFileActivatedEventArgs@@WII@EAAKXZ @ 0x1800B57C0 (-Release@CFileActivatedEventArgs@@WII@EAAKXZ.c)
 *     ?Release@CFileActivatedEventArgs@@WJA@EAAKXZ @ 0x1800B57D0 (-Release@CFileActivatedEventArgs@@WJA@EAAKXZ.c)
 *     ?Release@CFileActivatedEventArgs@@WPA@EAAKXZ @ 0x1800B57E0 (-Release@CFileActivatedEventArgs@@WPA@EAAKXZ.c)
 *     ?Release@CFileActivatedEventArgs@@WPI@EAAKXZ @ 0x1800B57F0 (-Release@CFileActivatedEventArgs@@WPI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CFileActivatedEventArgs::Release(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Activation::IFileActivatedEventArgs,Windows::ApplicationModel::Activation::IFileActivatedEventArgsWithNeighboringFiles,Windows::ApplicationModel::Activation::IFileActivatedEventArgsWithCallerPackageFamilyName,Microsoft::WRL::CloakedIid<IServiceProvider>,CWRLObjectWithGITSite,Microsoft::WRL::FtmBase,CActivatedEventArgsWithViewIdBase>::Release(this);
}
