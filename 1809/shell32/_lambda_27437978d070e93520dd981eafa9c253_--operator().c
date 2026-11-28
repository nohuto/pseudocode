/*
 * XREFs of _lambda_27437978d070e93520dd981eafa9c253_::operator() @ 0x1803609BC
 * Callers:
 *     ?GetPreviewerCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@PEAW4HANDLERFLAGS@@@Z @ 0x180361260 (-GetPreviewerCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@PEAW4HANDLERFLAGS@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800300EC (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CentennialPreviewHandlers@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180361B3C (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CentennialPreviewHandlers@@@wil@@CAX.c)
 */

__int64 __fastcall lambda_27437978d070e93520dd981eafa9c253_::operator()(__int64 a1)
{
  int v2; // eax
  int v3; // ebx
  __int64 v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  LPVOID pv; // [rsp+30h] [rbp-28h] BYREF
  __int64 v10; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v10 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v10);
  v2 = (****(__int64 (__fastcall *****)(_QWORD, GUID *, __int64 *))a1)(
         **(_QWORD **)a1,
         &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
         &v10);
  v3 = v2;
  if ( v2 >= 0 )
  {
    pv = 0LL;
    v4 = v10;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
      &pv,
      0LL);
    v3 = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, LPVOID *))(*(_QWORD *)v4 + 136LL))(
           v4,
           &PKEY_FileExtension,
           &pv);
    if ( v3 >= 0 )
    {
      **(_DWORD **)(a1 + 8) = 1;
      v3 = LookupHandlerInStateRepository(
             pv,
             L"DesktopPreviewHandler",
             *(_QWORD *)(a1 + 16),
             **(_QWORD **)(a1 + 24),
             0LL);
      if ( v3 >= 0 )
      {
        wil::Feature<__WilFeatureTraits_Feature_CentennialPreviewHandlers>::ReportUsageToService(v5, 0LL);
        LOBYTE(v6) = 1;
        wil::Feature<__WilFeatureTraits_Feature_CentennialPreviewHandlers>::ReportUsageToService(v7, v6);
        v3 = 0;
        **(_DWORD **)(a1 + 8) = 2;
        **(_BYTE **)(a1 + 32) = 1;
      }
    }
    if ( pv )
      CoTaskMemFree(pv);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      83LL,
      (__int64)"shell\\shell32\\richpreviewutil.cpp",
      (const char *)(unsigned int)v2);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v10);
  return (unsigned int)v3;
}
