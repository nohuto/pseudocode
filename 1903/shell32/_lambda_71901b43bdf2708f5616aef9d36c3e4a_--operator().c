/*
 * XREFs of _lambda_71901b43bdf2708f5616aef9d36c3e4a_::operator() @ 0x180234ACC
 * Callers:
 *     wil::details::functor_wrapper_void__lambda_71901b43bdf2708f5616aef9d36c3e4a__&_::Run @ 0x180239490 (wil--details--functor_wrapper_void__lambda_71901b43bdf2708f5616aef9d36c3e4a__-_--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x180019590 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180035B1C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?GetCloudFileContentUri@COpenOnlineExplorerCommand@@AEAAJPEAUIShellItem@@PEAPEAG@Z @ 0x180236608 (-GetCloudFileContentUri@COpenOnlineExplorerCommand@@AEAAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?_GetSelectedItem@@YAJPEAUIUnknown@@PEAPEAUIShellItem@@@Z @ 0x18023C20C (-_GetSelectedItem@@YAJPEAUIUnknown@@PEAPEAUIShellItem@@@Z.c)
 */

void __fastcall lambda_71901b43bdf2708f5616aef9d36c3e4a_::operator()(__int64 *a1)
{
  __int64 v2; // rbx
  COpenOnlineExplorerCommand *v3; // rcx
  int SelectedItem; // ebx
  struct IShellItem *v5; // [rsp+20h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-20h] BYREF

  pv = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    &pv,
    0LL);
  v2 = *a1;
  pv = 0LL;
  v5 = 0LL;
  Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&v5);
  SelectedItem = _GetSelectedItem(*(struct IUnknown **)(v2 + 8), &v5);
  if ( SelectedItem >= 0 )
    SelectedItem = COpenOnlineExplorerCommand::GetCloudFileContentUri(v3, v5, (unsigned __int16 **)&pv);
  Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&v5);
  if ( SelectedItem >= 0 )
    **(_DWORD **)a1[2] = 0;
  if ( pv )
    CoTaskMemFree(pv);
}
