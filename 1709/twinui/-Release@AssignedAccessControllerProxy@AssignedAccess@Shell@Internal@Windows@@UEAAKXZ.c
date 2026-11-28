/*
 * XREFs of ?Release@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@UEAAKXZ @ 0x180086BD0
 * Callers:
 *     ??$MakeAndInitialize@VAssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800884F8 (--$MakeAndInitialize@VAssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@UIUnk.c)
 *     ?Release@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@W7EAAKXZ @ 0x1800FF8F0 (-Release@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@W7EAAKXZ.c)
 *     ?Release@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@WDA@EAAKXZ @ 0x1800FF900 (-Release@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@WDA@EAAKXZ.c)
 *     ?Release@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@WDI@EAAKXZ @ 0x1800FF910 (-Release@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@WDI@EAAKXZ.c)
 *     ?Release@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@WGA@EAAKXZ @ 0x1800FF920 (-Release@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@WGA@EAAKXZ.c)
 *     ?Release@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@WGI@EAAKXZ @ 0x1800FF930 (-Release@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@WGI@EAAKXZ.c)
 *     ?Release@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@WKA@EAAKXZ @ 0x1800FF940 (-Release@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@WKA@EAAKXZ.c)
 *     ??1?$ComPtr@VAssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180160428 (--1-$ComPtr@VAssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@@WRL@Microsoft.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::Release(
        Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,Windows::Internal::Shell::AssignedAccess::IAssignedAccessControllerProxy>::Release(this);
}
