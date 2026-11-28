/*
 * XREFs of ?_GetTicketFromUserId@CAuthenticationManager@@AEAAJV?$ComPtr@UIUserIdentity@OnlineId@Authentication@Security@Windows@@@WRL@Microsoft@@PEAPEAG@Z @ 0x1801FB7C0
 * Callers:
 *     ?_GetAuthContext@CAuthenticationManager@@AEAAJPEAPEAG@Z @ 0x1801FB530 (-_GetAuthContext@CAuthenticationManager@@AEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x18005E940 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A2870 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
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
  HSTRING__ *hstring; // rcx
  const wchar_t *StringRawBuffer; // rax
  unsigned int v11; // edx
  void *v12; // rcx
  unsigned __int64 v13; // r9
  unsigned __int64 v15; // [rsp+20h] [rbp-60h]
  Windows::Internal::String strCompactTicketString; // [rsp+30h] [rbp-50h] BYREF
  int errorCode; // [rsp+38h] [rbp-48h] BYREF
  Microsoft::WRL::ComPtr<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicket> spTicket; // [rsp+40h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicket *> > spTickets; // [rsp+48h] [rbp-38h] BYREF
  HSTRING newString; // [rsp+50h] [rbp-30h] BYREF
  Windows::Internal::StringReference v21; // [rsp+58h] [rbp-28h] BYREF

  *ppszMSAToken = 0LL;
  v4 = spUserId.ptr_->__vftable;
  spTickets.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spTickets);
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
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spTicket);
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
              Windows::Internal::StringReference::_ConstructorHelper(&v21, CAuthenticationManager::c_pszTokenTrimEnd);
              v6 = WindowsTrimStringEnd(strCompactTicketString._hstring, v21._hstring, &newString);
              if ( v6 >= 0 )
              {
                hstring = strCompactTicketString._hstring;
                strCompactTicketString._hstring = newString;
                WindowsDeleteString(hstring);
                StringRawBuffer = WindowsGetStringRawBuffer(strCompactTicketString._hstring, 0LL);
                v13 = -1LL;
                do
                  ++v13;
                while ( StringRawBuffer[v13] );
                v6 = _AllocStringWorker<CTCoAllocPolicy>(v12, v11, StringRawBuffer, v13, v15, ppszMSAToken);
              }
            }
            if ( strCompactTicketString._hstring )
              WindowsDeleteString(strCompactTicketString._hstring);
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spTicket);
    }
    else
    {
      v6 = -2147024883;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spTickets);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)spUserId.ptr_);
  return (unsigned int)v6;
}
