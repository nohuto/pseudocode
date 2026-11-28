/*
 * XREFs of ?Release@CFileActivatedEventArgs@@UEAAKXZ @ 0x18014ED80
 * Callers:
 *     ?Release@CFileActivatedEventArgs@@W7EAAKXZ @ 0x1800D0020 (-Release@CFileActivatedEventArgs@@W7EAAKXZ.c)
 *     ?Release@CFileActivatedEventArgs@@WBA@EAAKXZ @ 0x1800D0030 (-Release@CFileActivatedEventArgs@@WBA@EAAKXZ.c)
 *     ?Release@CFileActivatedEventArgs@@WBAA@EAAKXZ @ 0x1800D0040 (-Release@CFileActivatedEventArgs@@WBAA@EAAKXZ.c)
 *     ?Release@CFileActivatedEventArgs@@WBI@EAAKXZ @ 0x1800D0050 (-Release@CFileActivatedEventArgs@@WBI@EAAKXZ.c)
 *     ?Release@CFileActivatedEventArgs@@WCA@EAAKXZ @ 0x1800D0060 (-Release@CFileActivatedEventArgs@@WCA@EAAKXZ.c)
 *     ?Release@CFileActivatedEventArgs@@WCI@EAAKXZ @ 0x1800D0070 (-Release@CFileActivatedEventArgs@@WCI@EAAKXZ.c)
 *     ?Release@CFileActivatedEventArgs@@WFA@EAAKXZ @ 0x1800D0080 (-Release@CFileActivatedEventArgs@@WFA@EAAKXZ.c)
 *     ?Release@CFileActivatedEventArgs@@WHA@EAAKXZ @ 0x1800D0090 (-Release@CFileActivatedEventArgs@@WHA@EAAKXZ.c)
 *     ?Release@CFileActivatedEventArgs@@WHI@EAAKXZ @ 0x1800D00A0 (-Release@CFileActivatedEventArgs@@WHI@EAAKXZ.c)
 *     ?Release@CFileActivatedEventArgs@@WIA@EAAKXZ @ 0x1800D00B0 (-Release@CFileActivatedEventArgs@@WIA@EAAKXZ.c)
 *     ?Release@CFileActivatedEventArgs@@WII@EAAKXZ @ 0x1800D00C0 (-Release@CFileActivatedEventArgs@@WII@EAAKXZ.c)
 *     ?Release@CFileActivatedEventArgs@@WJA@EAAKXZ @ 0x1800D00D0 (-Release@CFileActivatedEventArgs@@WJA@EAAKXZ.c)
 *     ?Release@CFileActivatedEventArgs@@WPA@EAAKXZ @ 0x1800D00E0 (-Release@CFileActivatedEventArgs@@WPA@EAAKXZ.c)
 *     ?Release@CFileActivatedEventArgs@@WPI@EAAKXZ @ 0x1800D00F0 (-Release@CFileActivatedEventArgs@@WPI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CFileActivatedEventArgs::Release(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Activation::IFileActivatedEventArgs,Windows::ApplicationModel::Activation::IFileActivatedEventArgsWithNeighboringFiles,Windows::ApplicationModel::Activation::IFileActivatedEventArgsWithCallerPackageFamilyName,Microsoft::WRL::CloakedIid<IServiceProvider>,CWRLObjectWithGITSite,Microsoft::WRL::FtmBase,CActivatedEventArgsWithViewIdBase>::Release(this);
}
