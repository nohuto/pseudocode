/*
 * XREFs of ?Release@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@UEAAKXZ @ 0x180032E30
 * Callers:
 *     ?Release@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@W7EAAKXZ @ 0x1800CB0A0 (-Release@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@W7EAAKXZ.c)
 *     ?Release@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@WCI@EAAKXZ @ 0x1800CB0B0 (-Release@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@WCI@EAAKXZ.c)
 *     ?Release@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@WDA@EAAKXZ @ 0x1800CB0C0 (-Release@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@WDA@EAAKXZ.c)
 *     ?Release@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@WFI@EAAKXZ @ 0x1800CB0D0 (-Release@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@WFI@EAAKXZ.c)
 *     ?Release@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@WGA@EAAKXZ @ 0x1800CB0E0 (-Release@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@WGA@EAAKXZ.c)
 *     ?Release@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@WJI@EAAKXZ @ 0x1800CB0F0 (-Release@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@WJI@EAAKXZ.c)
 *     ?Release@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@WKA@EAAKXZ @ 0x1800CB100 (-Release@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@WKA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::Release(
        Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,Windows::Internal::Shell::AssignedAccess::IAssignedAccessControllerProxy,IPrivilegedOperationsConsumer>::Release(this);
}
