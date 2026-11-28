/*
 * XREFs of ?Release@CFileActivatedEventArgs@@UEAAKXZ @ 0x18014DF90
 * Callers:
 *     ?Release@CFileActivatedEventArgs@@W7EAAKXZ @ 0x1800CB8B0 (-Release@CFileActivatedEventArgs@@W7EAAKXZ.c)
 *     ?Release@CFileActivatedEventArgs@@WBA@EAAKXZ @ 0x1800CB8C0 (-Release@CFileActivatedEventArgs@@WBA@EAAKXZ.c)
 *     ?Release@CFileActivatedEventArgs@@WBAA@EAAKXZ @ 0x1800CB8D0 (-Release@CFileActivatedEventArgs@@WBAA@EAAKXZ.c)
 *     ?Release@CFileActivatedEventArgs@@WBI@EAAKXZ @ 0x1800CB8E0 (-Release@CFileActivatedEventArgs@@WBI@EAAKXZ.c)
 *     ?Release@CFileActivatedEventArgs@@WCA@EAAKXZ @ 0x1800CB8F0 (-Release@CFileActivatedEventArgs@@WCA@EAAKXZ.c)
 *     ?Release@CFileActivatedEventArgs@@WCI@EAAKXZ @ 0x1800CB900 (-Release@CFileActivatedEventArgs@@WCI@EAAKXZ.c)
 *     ?Release@CFileActivatedEventArgs@@WFA@EAAKXZ @ 0x1800CB910 (-Release@CFileActivatedEventArgs@@WFA@EAAKXZ.c)
 *     ?Release@CFileActivatedEventArgs@@WHA@EAAKXZ @ 0x1800CB920 (-Release@CFileActivatedEventArgs@@WHA@EAAKXZ.c)
 *     ?Release@CFileActivatedEventArgs@@WHI@EAAKXZ @ 0x1800CB930 (-Release@CFileActivatedEventArgs@@WHI@EAAKXZ.c)
 *     ?Release@CFileActivatedEventArgs@@WIA@EAAKXZ @ 0x1800CB940 (-Release@CFileActivatedEventArgs@@WIA@EAAKXZ.c)
 *     ?Release@CFileActivatedEventArgs@@WII@EAAKXZ @ 0x1800CB950 (-Release@CFileActivatedEventArgs@@WII@EAAKXZ.c)
 *     ?Release@CFileActivatedEventArgs@@WJA@EAAKXZ @ 0x1800CB960 (-Release@CFileActivatedEventArgs@@WJA@EAAKXZ.c)
 *     ?Release@CFileActivatedEventArgs@@WPA@EAAKXZ @ 0x1800CB970 (-Release@CFileActivatedEventArgs@@WPA@EAAKXZ.c)
 *     ?Release@CFileActivatedEventArgs@@WPI@EAAKXZ @ 0x1800CB980 (-Release@CFileActivatedEventArgs@@WPI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CFileActivatedEventArgs::Release(CFileActivatedEventArgs *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Activation::IFileActivatedEventArgs,Windows::ApplicationModel::Activation::IFileActivatedEventArgsWithNeighboringFiles,Windows::ApplicationModel::Activation::IFileActivatedEventArgsWithCallerPackageFamilyName,Microsoft::WRL::CloakedIid<IServiceProvider>,CWRLObjectWithGITSite,Microsoft::WRL::FtmBase,CActivatedEventArgsWithViewIdBase>::Release(this);
}
