/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180035B90
 * Callers:
 *     ?SetIcons@IconNameTable@@QEAAJQEBUIconGridItem@@_K@Z @ 0x180043494 (-SetIcons@IconNameTable@@QEAAJQEBUIconGridItem@@_K@Z.c)
 *     SHDefExtractIconW @ 0x18005B100 (SHDefExtractIconW.c)
 *     ?WriteIcons@IconNameTable@@AEAAJPEAUIStream@@PEAG@Z @ 0x18005BA20 (-WriteIcons@IconNameTable@@AEAAJPEAUIStream@@PEAG@Z.c)
 *     ?v_CreateEvent@FileSystemInterruptSource@@EEAAXXZ @ 0x18005C4F0 (-v_CreateEvent@FileSystemInterruptSource@@EEAAXXZ.c)
 *     ?GetRemovableStateFromVolumePath@@YAJPEBGPEA_N@Z @ 0x1800F78A8 (-GetRemovableStateFromVolumePath@@YAJPEBGPEA_N@Z.c)
 *     _lambda_c81ee4b9f84b0131670e811e4709a68d_::operator() @ 0x180111588 (_lambda_c81ee4b9f84b0131670e811e4709a68d_--operator().c)
 *     ?GetAppInfoForAssociation@@YAJPEBGW4ASSOCSTR@@PEAPEAG@Z @ 0x180111DD0 (-GetAppInfoForAssociation@@YAJPEBGW4ASSOCSTR@@PEAPEAG@Z.c)
 *     ?GetPublisherFromAppId@@YAJPEBGPEAPEAG@Z @ 0x18011234C (-GetPublisherFromAppId@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetPublisherFromCurrentProcess@@YAJPEAPEAG@Z @ 0x180112560 (-GetPublisherFromCurrentProcess@@YAJPEAPEAG@Z.c)
 *     ?GetPublisherFromExecutable@@YAJPEBGPEAPEAG@Z @ 0x1801126B8 (-GetPublisherFromExecutable@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetPublisherFromProgId@@YAJPEBGPEAPEAG@Z @ 0x1801127F8 (-GetPublisherFromProgId@@YAJPEBGPEAPEAG@Z.c)
 *     _lambda_467f8f34b4fb2e2322dd59a0c90526cb_::operator() @ 0x180113B00 (_lambda_467f8f34b4fb2e2322dd59a0c90526cb_--operator().c)
 *     _lambda_abc71f0c1dca858aba05dc6a23702ac1_::__lambda_abc71f0c1dca858aba05dc6a23702ac1_ @ 0x18011598C (_lambda_abc71f0c1dca858aba05dc6a23702ac1_--__lambda_abc71f0c1dca858aba05dc6a23702ac1_.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_abc71f0c1dca858aba05dc6a23702ac1___::_scalar_deleting_destructor_ @ 0x180115A40 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_abc71f0c1dca858aba05dc6a23702ac1___--_scala.c)
 *     ?IsVerbHandlerAppxPackaged@@YA_NPEAUIAssociationArray@@PEBG@Z @ 0x180118714 (-IsVerbHandlerAppxPackaged@@YA_NPEAUIAssociationArray@@PEBG@Z.c)
 *     ?CanDesktopUseSolidBackgroundColorHelper@CDefView@@SAHXZ @ 0x1801C26FC (-CanDesktopUseSolidBackgroundColorHelper@CDefView@@SAHXZ.c)
 *     ?GetWorkingDirectory@CDefView@@AEAAJPEAPEAG@Z @ 0x1801C70B0 (-GetWorkingDirectory@CDefView@@AEAAJPEAPEAG@Z.c)
 *     ?RemoveFromList@CStartMenuPin@@UEAAJPEAUIShellItem@@@Z @ 0x1802E9FC0 (-RemoveFromList@CStartMenuPin@@UEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(
        void **a1)
{
  void *v1; // rcx

  v1 = *a1;
  if ( v1 )
    CoTaskMemFree(v1);
}
