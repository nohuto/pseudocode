/*
 * XREFs of ?ResolveHostShellExecute@@YAJAEAU_SHELLEXECUTEINFOW@@AEAEAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x1801DECE8
 * Callers:
 *     ?ShellExecuteNormal@@YAKPEAU_SHELLEXECUTEINFOW@@@Z @ 0x18005ED88 (-ShellExecuteNormal@@YAKPEAU_SHELLEXECUTEINFOW@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     WindowsDeleteString_0 @ 0x180113431 (WindowsDeleteString_0.c)
 *     WindowsDuplicateString_0 @ 0x1801138DB (WindowsDuplicateString_0.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x1801BAFB0 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x1801BB2CC (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ??$call@AEAV_lambda_0a22f35565eb744d8a38321cd4483f14_@@@?$factory_cache_entry@UHostShellExecute@System@Internal@Windows@winrt@@UIHostShellExecuteStatics@2345@@impl@winrt@@QEAA?AU?$IAsyncOperation@UHostShellExecuteResult@System@Internal@Windows@winrt@@@Foundation@Windows@2@AEAV_lambda_0a22f35565eb744d8a38321cd4483f14_@@@Z @ 0x1801DB3D8 (--$call@AEAV_lambda_0a22f35565eb744d8a38321cd4483f14_@@@-$factory_cache_entry@UHostShellExecute@.c)
 *     ??$wait_for_completed@U?$IAsyncOperation@UHostShellExecuteResult@System@Internal@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@YAXAEBU?$IAsyncOperation@UHostShellExecuteResult@System@Internal@Windows@winrt@@@Foundation@Windows@1@I@Z @ 0x1801DBAA8 (--$wait_for_completed@U-$IAsyncOperation@UHostShellExecuteResult@System@Internal@Windows@winrt@@.c)
 *     ?ArgumentDisambiguationOccured@?$consume_Windows_Internal_System_IHostShellExecuteResult@UIHostShellExecuteResult@System@Internal@Windows@winrt@@@impl@winrt@@QEBA_NXZ @ 0x1801DC990 (-ArgumentDisambiguationOccured@-$consume_Windows_Internal_System_IHostShellExecuteResult@UIHostS.c)
 *     ?Class@?$consume_Windows_Internal_System_IHostShellExecuteRequest@UIHostShellExecuteRequest@System@Internal@Windows@winrt@@@impl@winrt@@QEBA?AUhstring@3@XZ @ 0x1801DCA38 (-Class@-$consume_Windows_Internal_System_IHostShellExecuteRequest@UIHostShellExecuteRequest@Syst.c)
 *     ?DisambiguatedRequest@?$consume_Windows_Internal_System_IHostShellExecuteResult@UIHostShellExecuteResult@System@Internal@Windows@winrt@@@impl@winrt@@QEBA?AUHostShellExecuteRequest@System@Internal@Windows@3@XZ @ 0x1801DCB0C (-DisambiguatedRequest@-$consume_Windows_Internal_System_IHostShellExecuteResult@UIHostShellExecu.c)
 *     ?GetResults@?$consume_Windows_Foundation_IAsyncOperation@U?$IAsyncOperation@UHostShellExecuteResult@System@Internal@Windows@winrt@@@Foundation@Windows@winrt@@UHostShellExecuteResult@System@Internal@34@@impl@winrt@@QEBA?AUHostShellExecuteResult@System@Internal@Windows@3@XZ @ 0x1801DD2C4 (-GetResults@-$consume_Windows_Foundation_IAsyncOperation@U-$IAsyncOperation@UHostShellExecuteRes.c)
 *     ?Result@?$consume_Windows_Internal_System_IHostShellExecuteResult@UIHostShellExecuteResult@System@Internal@Windows@winrt@@@impl@winrt@@QEBAHXZ @ 0x1801DDDFC (-Result@-$consume_Windows_Internal_System_IHostShellExecuteResult@UIHostShellExecuteResult@Syste.c)
 *     ?PopulateHostShellExecuteRequest@@YA?AUHostShellExecuteRequest@System@Internal@Windows@winrt@@AEBU_SHELLEXECUTEINFOW@@@Z @ 0x1801DE4A0 (-PopulateHostShellExecuteRequest@@YA-AUHostShellExecuteRequest@System@Internal@Windows@winrt@@AE.c)
 *     ?Status@?$consume_Windows_Foundation_IAsyncInfo@U?$IAsyncOperation@UHostShellExecuteResult@System@Internal@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@QEBA?AW4AsyncStatus@Foundation@Windows@3@XZ @ 0x1801DF2E4 (-Status@-$consume_Windows_Foundation_IAsyncInfo@U-$IAsyncOperation@UHostShellExecuteResult@Syste.c)
 */

// Hidden C++ exception states: #wind=6 #try_helpers=1
__int64 __fastcall ResolveHostShellExecute(__int64 a1, _BYTE *a2, HSTRING *a3)
{
  __int64 v6; // rcx
  signed int v7; // eax
  char v8; // al
  HSTRING v10; // rdi
  DWORD LastError; // ebx
  __int64 *v12; // rax
  HSTRING *v13; // rax
  HRESULT v14; // eax
  __int64 *v15; // [rsp+20h] [rbp-58h] BYREF
  HSTRING string; // [rsp+28h] [rbp-50h] BYREF
  HSTRING newString; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v18[8]; // [rsp+38h] [rbp-40h] BYREF
  __int64 v19; // [rsp+40h] [rbp-38h] BYREF
  __int64 v20; // [rsp+48h] [rbp-30h] BYREF

  PopulateHostShellExecuteRequest(&v20, a1);
  v15 = &v20;
  winrt::impl::factory_cache_entry<winrt::Windows::Internal::System::HostShellExecute,winrt::Windows::Internal::System::IHostShellExecuteStatics>::call<_lambda_0a22f35565eb744d8a38321cd4483f14_ &>(
    v6,
    (__int64)&newString,
    &v15);
  if ( !(unsigned int)winrt::impl::consume_Windows_Foundation_IAsyncInfo<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Internal::System::HostShellExecuteResult>>::Status(&newString) )
    winrt::impl::wait_for_completed<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Internal::System::HostShellExecuteResult>>((__int64 **)&newString);
  winrt::impl::consume_Windows_Foundation_IAsyncOperation<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Internal::System::HostShellExecuteResult>,winrt::Windows::Internal::System::HostShellExecuteResult>::GetResults(
    &newString,
    &v19);
  if ( newString )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&newString);
  v7 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v19 + 64LL))(v19, v18);
  if ( v7 < 0 )
    winrt::throw_hresult(v7);
  v8 = v18[0];
  *a2 = v18[0];
  if ( v8 )
  {
    if ( winrt::impl::consume_Windows_Internal_System_IHostShellExecuteResult<winrt::Windows::Internal::System::IHostShellExecuteResult>::ArgumentDisambiguationOccured(&v19) )
    {
      v10 = *a3;
      if ( *a3 )
      {
        LastError = GetLastError();
        WindowsDeleteString(v10);
        SetLastError(LastError);
      }
      *a3 = 0LL;
      v12 = winrt::impl::consume_Windows_Internal_System_IHostShellExecuteResult<winrt::Windows::Internal::System::IHostShellExecuteResult>::DisambiguatedRequest(
              &v19,
              &v15);
      v13 = (HSTRING *)winrt::impl::consume_Windows_Internal_System_IHostShellExecuteRequest<winrt::Windows::Internal::System::IHostShellExecuteRequest>::Class(
                         v12,
                         &string);
      newString = 0LL;
      v14 = WindowsDuplicateString_0(*v13, &newString);
      if ( v14 < 0 )
        winrt::throw_hresult(v14);
      *a3 = newString;
      if ( string )
      {
        WindowsDeleteString_0(string);
        string = 0LL;
      }
      if ( v15 )
        winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v15);
    }
    if ( v19 )
      winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v19);
    if ( v20 )
      winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v20);
    return 0LL;
  }
  else
  {
    *(_QWORD *)(a1 + 56) = (int)winrt::impl::consume_Windows_Internal_System_IHostShellExecuteResult<winrt::Windows::Internal::System::IHostShellExecuteResult>::Result(&v19);
    if ( v19 )
      winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v19);
    if ( v20 )
      winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v20);
    return 0LL;
  }
}
