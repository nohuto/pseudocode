/*
 * XREFs of ??_GAssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@UEAAPEAXI@Z @ 0x180148230
 * Callers:
 *     ??_EAssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@WFI@EAAPEAXI@Z @ 0x1800CAE70 (--_EAssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@WFI@EAAPEAXI@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@UIAssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@UIPrivilegedOperationsConsumer@@@Details@WRL@Microsoft@@UEAA@XZ @ 0x1801481A0 (--1-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFtmBase@23_ea_1801481A0.c)
 */

Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *__fastcall Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::`scalar deleting destructor'(
        Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *this,
        char a2)
{
  IPrivilegedForegroundOperations *m_ptr; // rcx

  m_ptr = this->m_privilegedForegroundOperation.m_ptr;
  if ( m_ptr )
    m_ptr->Release(m_ptr);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,Windows::Internal::Shell::AssignedAccess::IAssignedAccessControllerProxy,IPrivilegedOperationsConsumer>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,Windows::Internal::Shell::AssignedAccess::IAssignedAccessControllerProxy,IPrivilegedOperationsConsumer>(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
