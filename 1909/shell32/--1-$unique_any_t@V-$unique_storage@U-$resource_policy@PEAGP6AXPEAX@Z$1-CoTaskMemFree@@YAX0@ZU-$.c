/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18008E150
 * Callers:
 *     ?SetIcons@IconNameTable@@QEAAJQEBUIconGridItem@@_K@Z @ 0x18007F2D4 (-SetIcons@IconNameTable@@QEAAJQEBUIconGridItem@@_K@Z.c)
 *     SHDefExtractIconW @ 0x1800A20C0 (SHDefExtractIconW.c)
 *     ?WriteIcons@IconNameTable@@AEAAJPEAUIStream@@PEAG@Z @ 0x1800A29E0 (-WriteIcons@IconNameTable@@AEAAJPEAUIStream@@PEAG@Z.c)
 *     ?v_CreateEvent@FileSystemInterruptSource@@EEAAXXZ @ 0x1800A34B0 (-v_CreateEvent@FileSystemInterruptSource@@EEAAXXZ.c)
 *     ?GetRemovableStateFromVolumePath@@YAJPEBGPEA_N@Z @ 0x1800F7368 (-GetRemovableStateFromVolumePath@@YAJPEBGPEA_N@Z.c)
 *     _lambda_c81ee4b9f84b0131670e811e4709a68d_::operator() @ 0x180110E38 (_lambda_c81ee4b9f84b0131670e811e4709a68d_--operator().c)
 *     ?GetAppInfoForAssociation@@YAJPEBGW4ASSOCSTR@@PEAPEAG@Z @ 0x180111680 (-GetAppInfoForAssociation@@YAJPEBGW4ASSOCSTR@@PEAPEAG@Z.c)
 *     ?GetPublisherFromAppId@@YAJPEBGPEAPEAG@Z @ 0x180111BFC (-GetPublisherFromAppId@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetPublisherFromCurrentProcess@@YAJPEAPEAG@Z @ 0x180111E10 (-GetPublisherFromCurrentProcess@@YAJPEAPEAG@Z.c)
 *     ?GetPublisherFromExecutable@@YAJPEBGPEAPEAG@Z @ 0x180111F68 (-GetPublisherFromExecutable@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetPublisherFromProgId@@YAJPEBGPEAPEAG@Z @ 0x1801120A8 (-GetPublisherFromProgId@@YAJPEBGPEAPEAG@Z.c)
 *     _lambda_467f8f34b4fb2e2322dd59a0c90526cb_::operator() @ 0x180113010 (_lambda_467f8f34b4fb2e2322dd59a0c90526cb_--operator().c)
 *     _lambda_abc71f0c1dca858aba05dc6a23702ac1_::__lambda_abc71f0c1dca858aba05dc6a23702ac1_ @ 0x18011532C (_lambda_abc71f0c1dca858aba05dc6a23702ac1_--__lambda_abc71f0c1dca858aba05dc6a23702ac1_.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_abc71f0c1dca858aba05dc6a23702ac1___::_scalar_deleting_destructor_ @ 0x1801153E0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_abc71f0c1dca858aba05dc6a23702ac1___--_scala.c)
 *     ?IsVerbHandlerAppxPackaged@@YA_NPEAUIAssociationArray@@PEBG@Z @ 0x180117CE8 (-IsVerbHandlerAppxPackaged@@YA_NPEAUIAssociationArray@@PEBG@Z.c)
 *     ?RemoveFromList@CStartMenuPin@@UEAAJPEAUIShellItem@@@Z @ 0x1802E9760 (-RemoveFromList@CStartMenuPin@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?OnGetWorkingDir@CFSFolderViewCB@@AEAAJKIPEAG@Z @ 0x18042B7A8 (-OnGetWorkingDir@CFSFolderViewCB@@AEAAJKIPEAG@Z.c)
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
