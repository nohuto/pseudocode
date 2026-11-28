/*
 * XREFs of _lambda_4a52b3db69be5130a770936f7c7cae71_::operator() @ 0x18027952C
 * Callers:
 *     wil::details::functor_wrapper_void__lambda_4a52b3db69be5130a770936f7c7cae71__&___ptr64_::Run @ 0x18027C8E0 (wil--details--functor_wrapper_void__lambda_4a52b3db69be5130a770936f7c7cae71__-___ptr64_--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800695E8 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ??$MakeAndInitialize@VCallingAppHandler@@UIAssocHandler@@PEAG@Details@WRL@Microsoft@@YAJPEAPEAUIAssocHandler@@$$QEAPEAG@Z @ 0x1802789AC (--$MakeAndInitialize@VCallingAppHandler@@UIAssocHandler@@PEAG@Details@WRL@Microsoft@@YAJPEAPEAUI.c)
 *     ?_CreateTileFromHandler@CImmersiveOpenWithUI@@AEAAJAEBV?$ComPtr@UIAssocHandler@@@WRL@Microsoft@@_N@Z @ 0x18027F370 (-_CreateTileFromHandler@CImmersiveOpenWithUI@@AEAAJAEBV-$ComPtr@UIAssocHandler@@@WRL@Microsoft@@.c)
 *     ?GetAppProgIdForProtocol@ImmersiveAssociationHelpers@@YAJPEBG0PEAPEAG@Z @ 0x18047A434 (-GetAppProgIdForProtocol@ImmersiveAssociationHelpers@@YAJPEBG0PEAPEAG@Z.c)
 */

void __fastcall lambda_4a52b3db69be5130a770936f7c7cae71_::operator()(__int64 a1)
{
  CImmersiveOpenWithUI *v2; // rax
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > continuingAppProgId; // [rsp+40h] [rbp+18h] BYREF
  Microsoft::WRL::ComPtr<IAssocHandler> callingAppHandler; // [rsp+48h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IAssocHandler> continuingAppAssocHandler; // [rsp+50h] [rbp+28h] BYREF
  wchar_t *m_ptr; // [rsp+58h] [rbp+30h] BYREF

  continuingAppProgId.m_ptr = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
    &continuingAppProgId,
    0LL);
  if ( ImmersiveAssociationHelpers::GetAppProgIdForProtocol(
         *(const wchar_t **)(*(_QWORD *)a1 + 520LL),
         L"http",
         &continuingAppProgId.m_ptr) >= 0 )
  {
    continuingAppAssocHandler.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&continuingAppAssocHandler);
    if ( (int)SHCreateAssocHandler(2LL, L"http", continuingAppProgId.m_ptr, &continuingAppAssocHandler) < 0 )
    {
      v2 = *(CImmersiveOpenWithUI **)a1;
      callingAppHandler.ptr_ = 0LL;
      m_ptr = v2->m_callingAppId.m_ptr;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&callingAppHandler);
      if ( (int)Microsoft::WRL::Details::MakeAndInitialize<CallingAppHandler,IAssocHandler,unsigned short *>(
                  &callingAppHandler.ptr_,
                  (const wchar_t **)&m_ptr) >= 0
        && CImmersiveOpenWithUI::_CreateTileFromHandler(*(CImmersiveOpenWithUI **)a1, &callingAppHandler, 0) >= 0 )
      {
        ++**(_DWORD **)(a1 + 8);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&callingAppHandler);
    }
    else if ( CImmersiveOpenWithUI::_CreateTileFromHandler(*(CImmersiveOpenWithUI **)a1, &continuingAppAssocHandler, 0) >= 0 )
    {
      ++**(_DWORD **)(a1 + 8);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&continuingAppAssocHandler);
  }
  if ( continuingAppProgId.m_ptr )
    CoTaskMemFree(continuingAppProgId.m_ptr);
}
