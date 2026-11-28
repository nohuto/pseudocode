/*
 * XREFs of ?OnUserRemoved@UserManager@Diagnostics@Microsoft@@AEAAJUUserWatcher@System@Windows@winrt@@UUserChangedEventArgs@567@@Z @ 0x180081AD0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002DBE8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ @ 0x1800508B0 (-add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@@impl@winrt@@@winrt@@AEAAXXZ @ 0x180051058 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@@impl@winrt.c)
 *     ??$GetAsyncResultsOrTimeout@UIInspectable@Foundation@Windows@winrt@@@Os@Utils@Diagnostics@Microsoft@@SA?AUIInspectable@Foundation@Windows@winrt@@U?$IAsyncOperation@UIInspectable@Foundation@Windows@winrt@@@567@KVAsyncOperationBucket@EnumDetails@123@K@Z @ 0x18007CF2C (--$GetAsyncResultsOrTimeout@UIInspectable@Foundation@Windows@winrt@@@Os@Utils@Diagnostics@Micros.c)
 *     ??$as@UUser@System@Windows@winrt@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@@impl@4@@impl@winrt@@YA?AUUser@System@Windows@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@@01@@Z @ 0x18007D5EC (--$as@UUser@System@Windows@winrt@@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@@impl@4@@impl@.c)
 *     ??0AutoComCustomMarshalling@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007E8D8 (--0AutoComCustomMarshalling@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1AutoComCustomMarshalling@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007F2D0 (--1AutoComCustomMarshalling@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetHandleForUser@UserManager@Internal@System@Windows@winrt@@SA_KAEBUUser@345@@Z @ 0x18007FBDC (-GetHandleForUser@UserManager@Internal@System@Windows@winrt@@SA_KAEBUUser@345@@Z.c)
 *     ?GetPropertyAsync@?$consume_Windows_System_IUser@UIUser@System@Windows@winrt@@@impl@winrt@@QEBA?AU?$IAsyncOperation@UIInspectable@Foundation@Windows@winrt@@@Foundation@Windows@3@AEBUhstring@param@3@@Z @ 0x18007FE70 (-GetPropertyAsync@-$consume_Windows_System_IUser@UIUser@System@Windows@winrt@@@impl@winrt@@QEBA-.c)
 *     ?GuestHost@KnownUserProperties@System@Windows@winrt@@SA?AUhstring@4@XZ @ 0x180080A98 (-GuestHost@KnownUserProperties@System@Windows@winrt@@SA-AUhstring@4@XZ.c)
 *     ?Type@?$consume_Windows_System_IUser@UIUser@System@Windows@winrt@@@impl@winrt@@QEBA?AW4UserType@System@Windows@3@XZ @ 0x1800825F0 (-Type@-$consume_Windows_System_IUser@UIUser@System@Windows@winrt@@@impl@winrt@@QEBA-AW4UserType@.c)
 *     ?Ticket@?$consume_Windows_Security_Authentication_OnlineId_IOnlineIdSystemIdentity@UIOnlineIdSystemIdentity@OnlineId@Authentication@Security@Windows@winrt@@@impl@winrt@@QEBA?AUOnlineIdServiceTicket@OnlineId@Authentication@Security@Windows@3@XZ @ 0x1800B2888 (-Ticket@-$consume_Windows_Security_Authentication_OnlineId_IOnlineIdSystemIdentity@UIOnlineIdSys.c)
 */

// Hidden C++ exception states: #wind=11 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::UserManager::OnUserRemoved(__int64 a1, __int64 *a2, __int64 *a3)
{
  int v6; // eax
  __int64 v8; // r8
  __int64 HandleForUser; // rax
  __int64 v10; // rdx
  __int64 i; // rcx
  int v12; // eax
  int v13; // eax
  int v14; // eax
  __int64 v15; // [rsp+30h] [rbp-88h] BYREF
  HSTRING string; // [rsp+38h] [rbp-80h] BYREF
  __int64 v17; // [rsp+40h] [rbp-78h] BYREF
  LPVOID v18; // [rsp+48h] [rbp-70h] BYREF
  _Mtx_t v19; // [rsp+50h] [rbp-68h] BYREF
  char v20; // [rsp+58h] [rbp-60h]
  _QWORD v21[2]; // [rsp+60h] [rbp-58h] BYREF
  HSTRING v22[9]; // [rsp+70h] [rbp-48h] BYREF
  __int64 v23; // [rsp+C0h] [rbp+8h] BYREF
  __int64 *v24; // [rsp+C8h] [rbp+10h]
  __int64 *v25; // [rsp+D0h] [rbp+18h]
  __int64 (__fastcall ***v26)(_QWORD, GUID *, _QWORD *); // [rsp+D8h] [rbp+20h] BYREF

  v25 = a3;
  v24 = a2;
  v21[1] = -2LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v19,
    (struct _Mtx_internal_imp_t *)a1);
  Microsoft::Diagnostics::AutoComCustomMarshalling::AutoComCustomMarshalling(&v18);
  winrt::impl::consume_Windows_Security_Authentication_OnlineId_IOnlineIdSystemIdentity<winrt::Windows::Security::Authentication::OnlineId::IOnlineIdSystemIdentity>::Ticket(
    a3,
    &v23);
  if ( (unsigned int)winrt::impl::consume_Windows_System_IUser<winrt::Windows::System::IUser>::Type(&v23) - 2 <= 1 )
  {
    winrt::Windows::System::KnownUserProperties::GuestHost(&string);
    v22[0] = string;
    winrt::impl::consume_Windows_System_IUser<winrt::Windows::System::IUser>::GetPropertyAsync(&v23, &v15, v22);
    v17 = v15;
    winrt::Windows::Foundation::IUnknown::add_ref((winrt::Windows::Foundation::IUnknown *)&v17);
    Microsoft::Diagnostics::Utils::Os::GetAsyncResultsOrTimeout<winrt::Windows::Foundation::IInspectable>(
      (__int64)&v26,
      &v17,
      v8,
      3u);
    winrt::impl::as<winrt::Windows::System::User,winrt::impl::abi<winrt::Windows::Foundation::IUnknown>::type>(v21, v26);
    if ( v23 )
      winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown>::type>::unconditional_release_ref(&v23);
    v23 = v21[0];
    HandleForUser = winrt::Windows::System::Internal::UserManager::GetHandleForUser((const struct winrt::Windows::System::User *)&v23);
    v10 = *(_QWORD *)(a1 + 160);
LABEL_15:
    if ( v10 == *(_QWORD *)(a1 + 168) )
    {
      if ( v26 )
        winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown>::type>::unconditional_release_ref((__int64 *)&v26);
      if ( v15 )
        winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown>::type>::unconditional_release_ref(&v15);
      if ( string )
      {
        WindowsDeleteString(string);
        string = 0LL;
      }
      if ( v23 )
        winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown>::type>::unconditional_release_ref(&v23);
      Microsoft::Diagnostics::AutoComCustomMarshalling::~AutoComCustomMarshalling((Microsoft::Diagnostics::AutoComCustomMarshalling *)&v18);
      if ( v20 )
      {
        v14 = _Mtx_unlock(v19);
        if ( v14 )
          std::_Throw_C_error(v14);
      }
      if ( *a2 )
        winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown>::type>::unconditional_release_ref(a2);
      if ( *a3 )
        winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown>::type>::unconditional_release_ref(a3);
      return 0LL;
    }
    else
    {
      for ( i = *(_QWORD *)(v10 + 8); ; i += 80LL )
      {
        if ( i == *(_QWORD *)(v10 + 16) )
        {
          v10 += 32LL;
          goto LABEL_15;
        }
        if ( *(_QWORD *)i == HandleForUser )
          break;
      }
      v12 = *(_DWORD *)(i + 72);
      if ( v12 )
        *(_DWORD *)(i + 72) = v12 - 1;
      if ( v26 )
        winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown>::type>::unconditional_release_ref((__int64 *)&v26);
      if ( v15 )
        winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown>::type>::unconditional_release_ref(&v15);
      if ( string )
      {
        WindowsDeleteString(string);
        string = 0LL;
      }
      if ( v23 )
        winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown>::type>::unconditional_release_ref(&v23);
      Microsoft::Diagnostics::AutoComCustomMarshalling::~AutoComCustomMarshalling((Microsoft::Diagnostics::AutoComCustomMarshalling *)&v18);
      if ( v20 )
      {
        v13 = _Mtx_unlock(v19);
        if ( v13 )
          std::_Throw_C_error(v13);
      }
      if ( *a2 )
        winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown>::type>::unconditional_release_ref(a2);
      if ( *a3 )
        winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown>::type>::unconditional_release_ref(a3);
      return 0LL;
    }
  }
  else
  {
    if ( v23 )
      winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown>::type>::unconditional_release_ref(&v23);
    Microsoft::Diagnostics::AutoComCustomMarshalling::~AutoComCustomMarshalling((Microsoft::Diagnostics::AutoComCustomMarshalling *)&v18);
    if ( v20 )
    {
      v6 = _Mtx_unlock(v19);
      if ( v6 )
        std::_Throw_C_error(v6);
    }
    if ( *a2 )
      winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown>::type>::unconditional_release_ref(a2);
    if ( *a3 )
      winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown>::type>::unconditional_release_ref(a3);
    return 0LL;
  }
}
