/*
 * XREFs of ?_GetAuthContext@CAuthenticationManager@@AEAAJPEAPEAG@Z @ 0x1801B6DF0
 * Callers:
 *     _lambda_14c48ff1ca38c84b91149ffbd2dcd1d0_::operator() @ 0x1801B4E4C (_lambda_14c48ff1ca38c84b91149ffbd2dcd1d0_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009100 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18002FA80 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180078A10 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??$ActivateInstance@V?$ComPtr@UIOnlineIdAuthenticator@OnlineId@Authentication@Security@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIOnlineIdAuthenticator@OnlineId@Authentication@Security@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801B3FA4 (--$ActivateInstance@V-$ComPtr@UIOnlineIdAuthenticator@OnlineId@Authentication@Security@Windows@@.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVUserIdentity@OnlineId@Authentication@Security@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVUserIdentity@OnlineId@Authentication@Security@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAVUserIdentity@OnlineId@Authentication@Security@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1801B4894 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAVUserIdentity@OnlineId@Authentication.c)
 *     ??0?$Vector@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@U?$DefaultEqualityPredicate@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Internal@Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@7895@U?$DefaultVectorOptions@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@7895@@Internal@Collections@Foundation@Windows@@QEAA@AEBU?$DefaultEqualityPredicate@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@1234@Upermission@01234@@Z @ 0x1801B4C98 (--0-$Vector@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@U-$Defaul.c)
 *     ?_GetTicketFromUserId@CAuthenticationManager@@AEAAJV?$ComPtr@UIUserIdentity@OnlineId@Authentication@Security@Windows@@@WRL@Microsoft@@PEAPEAG@Z @ 0x1801B7088 (-_GetTicketFromUserId@CAuthenticationManager@@AEAAJV-$ComPtr@UIUserIdentity@OnlineId@Authenticat.c)
 *     ?_LoadRequest@CAuthenticationManager@@AEAAJXZ @ 0x1801B723C (-_LoadRequest@CAuthenticationManager@@AEAAJXZ.c)
 */

__int64 __fastcall CAuthenticationManager::_GetAuthContext(CAuthenticationManager *this, unsigned __int16 **a2)
{
  int Request; // edi
  __int64 v5; // rax
  void *v6; // rbx
  void *v7; // rax
  void *v8; // rax
  void *v9; // rsi
  __int64 v10; // rbx
  __int64 v11; // rbx
  int v12; // edx
  __int64 v13; // r8
  RTL_SRWLOCK *v14; // rcx
  __int64 (__fastcall ***v16)(_QWORD, GUID *, char *); // [rsp+30h] [rbp-29h] BYREF
  void *v17; // [rsp+38h] [rbp-21h] BYREF
  RTL_SRWLOCK *v18; // [rsp+40h] [rbp-19h] BYREF
  __int64 *v19; // [rsp+48h] [rbp-11h] BYREF
  RTL_SRWLOCK *v20[2]; // [rsp+50h] [rbp-9h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+60h] [rbp+7h] BYREF

  *a2 = 0LL;
  v19 = 0LL;
  v16 = 0LL;
  v18 = 0LL;
  if ( WindowsCreateStringReference(
         L"Windows.Security.Authentication.OnlineId.OnlineIdAuthenticator",
         0x3Eu,
         (HSTRING_HEADER *)&hstringHeader.Reserved.Reserved2[8],
         (HSTRING *)&hstringHeader) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  Request = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Security::Authentication::OnlineId::IOnlineIdAuthenticator>>(
              (__int64)hstringHeader.Reserved.Reserved1,
              (__int64 *)&v19);
  if ( Request >= 0 )
  {
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(v20, (RTL_SRWLOCK *)this + 6);
    v5 = *v19;
    *(GUID *)&hstringHeader.Reserved.Reserved1 = CAuthenticationManager::c_AppId;
    Request = (*(__int64 (__fastcall **)(__int64 *, HSTRING_HEADER *))(v5 + 72))(v19, &hstringHeader);
    if ( Request >= 0 )
    {
      Request = CAuthenticationManager::_LoadRequest(this);
      if ( Request >= 0 )
      {
        v17 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
        v6 = 0LL;
        hstringHeader.Reserved.Reserved1 = 0LL;
        Request = 0;
        v17 = 0LL;
        v7 = operator new(0x68uLL, (const struct std::nothrow_t *)&std::nothrow);
        if ( v7
          && (v8 = (void *)Windows::Foundation::Collections::Internal::Vector<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *>>::Vector<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *>>((__int64)v7),
              hstringHeader.Reserved.Reserved1 = v8,
              (v9 = v8) != 0LL) )
        {
          hstringHeader.Reserved.Reserved1 = 0LL;
          v6 = v8;
          v17 = v8;
        }
        else
        {
          Request = -2147024882;
          v9 = 0LL;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&hstringHeader);
        if ( Request >= 0 )
        {
          Request = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)v6 + 104LL))(v6, *((_QWORD *)this + 5));
          if ( Request >= 0 )
          {
            v10 = (__int64)v19;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
            Request = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64 (__fastcall ****)(_QWORD, GUID *, char *)))(*(_QWORD *)v10 + 56LL))(
                        v10,
                        (__int64)v9 + 16,
                        2LL,
                        &v16);
            if ( Request >= 0 )
            {
              Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 3);
              Request = (**v16)(v16, &GUID_00000036_0000_0000_c000_000000000046, (char *)this + 24);
            }
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
      }
    }
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v20);
    if ( Request >= 0 )
    {
      v11 = (__int64)v16;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
      Request = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Security::Authentication::OnlineId::UserIdentity *>,Windows::Foundation::IAsyncOperation<Windows::Security::Authentication::OnlineId::UserIdentity *>>(
                  v11,
                  v12,
                  v13);
      if ( Request >= 0 )
        Request = (*(__int64 (__fastcall **)(__int64, RTL_SRWLOCK **))(*(_QWORD *)v11 + 64LL))(v11, &v18);
      Microsoft::WRL::Wrappers::SRWLock::LockExclusive((RTL_SRWLOCK **)&hstringHeader, (RTL_SRWLOCK *)this + 6);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 3);
      if ( Request >= 0 )
      {
        v14 = v18;
        v20[0] = v18;
        if ( v18 )
          (*((void (__fastcall **)(RTL_SRWLOCK *))v18->Ptr + 1))(v18);
        Request = CAuthenticationManager::_GetTicketFromUserId(v14, v20, a2);
      }
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((RTL_SRWLOCK **)&hstringHeader);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
  return (unsigned int)Request;
}
