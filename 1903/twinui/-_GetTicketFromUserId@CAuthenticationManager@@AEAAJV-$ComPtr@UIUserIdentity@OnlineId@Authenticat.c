/*
 * XREFs of ?_GetTicketFromUserId@CAuthenticationManager@@AEAAJV?$ComPtr@UIUserIdentity@OnlineId@Authentication@Security@Windows@@@WRL@Microsoft@@PEAPEAG@Z @ 0x1801B85D8
 * Callers:
 *     ?_GetAuthContext@CAuthenticationManager@@AEAAJPEAPEAG@Z @ 0x1801B8340 (-_GetAuthContext@CAuthenticationManager@@AEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180036DC4 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18007FE9C (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?TrimEnd@String@Internal@Windows@@QEBAJAEBV123@PEAV123@@Z @ 0x180189A6C (-TrimEnd@String@Internal@Windows@@QEBAJAEBV123@PEAV123@@Z.c)
 */

__int64 __fastcall CAuthenticationManager::_GetTicketFromUserId(
        CAuthenticationManager *this,
        Microsoft::WRL::ComPtr<Windows::Security::Authentication::OnlineId::IUserIdentity> spUserId,
        wchar_t **ppszMSAToken)
{
  Windows::Security::Authentication::OnlineId::IUserIdentity_vtbl *v4; // rbx
  int v6; // ebx
  Windows::Foundation::Collections::IVectorView<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicket *> *ptr; // rbx
  Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicket *v8; // rbx
  const wchar_t *StringRawBuffer; // rax
  unsigned int v10; // edx
  void *v11; // rcx
  unsigned __int64 v12; // r9
  unsigned __int64 v14; // [rsp+20h] [rbp-60h]
  Windows::Internal::String strCompactTicketString; // [rsp+30h] [rbp-50h] BYREF
  int errorCode; // [rsp+38h] [rbp-48h] BYREF
  Microsoft::WRL::ComPtr<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicket> spTicket; // [rsp+40h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicket *> > spTickets; // [rsp+48h] [rbp-38h] BYREF
  Windows::Internal::StringReference v19; // [rsp+50h] [rbp-30h] BYREF

  *ppszMSAToken = 0LL;
  v4 = spUserId.ptr_->__vftable;
  spTickets.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spTickets);
  v6 = (*((__int64 (__fastcall **)(Windows::Security::Authentication::OnlineId::IUserIdentity_vtbl *, Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicket *> > *))v4->QueryInterface
        + 6))(
         v4,
         &spTickets);
  if ( v6 >= 0 )
  {
    ptr = spTickets.ptr_;
    if ( spTickets.ptr_ )
    {
      spTicket.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spTicket);
      v6 = ptr->GetAt(ptr, 0, &spTicket.ptr_);
      if ( v6 >= 0 )
      {
        errorCode = 0;
        v6 = spTicket.ptr_->get_ErrorCode(spTicket.ptr_, &errorCode);
        if ( v6 >= 0 )
        {
          v6 = errorCode;
          if ( errorCode >= 0 )
          {
            v8 = spTicket.ptr_;
            WindowsDeleteString(0LL);
            strCompactTicketString._hstring = 0LL;
            v6 = v8->get_Value(v8, &strCompactTicketString._hstring);
            if ( v6 >= 0 )
            {
              Windows::Internal::StringReference::_ConstructorHelper(&v19, CAuthenticationManager::c_pszTokenTrimEnd);
              v6 = Windows::Internal::String::TrimEnd(
                     &strCompactTicketString,
                     (const Windows::Internal::String *)&v19,
                     &strCompactTicketString);
              if ( v6 >= 0 )
              {
                StringRawBuffer = WindowsGetStringRawBuffer(strCompactTicketString._hstring, 0LL);
                v12 = -1LL;
                do
                  ++v12;
                while ( StringRawBuffer[v12] );
                v6 = _AllocStringWorker<CTCoAllocPolicy>(v11, v10, StringRawBuffer, v12, v14, ppszMSAToken);
              }
            }
            if ( strCompactTicketString._hstring )
              WindowsDeleteString(strCompactTicketString._hstring);
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spTicket);
    }
    else
    {
      v6 = -2147024883;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spTickets);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)spUserId.ptr_);
  return (unsigned int)v6;
}
