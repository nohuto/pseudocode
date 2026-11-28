/*
 * XREFs of ??$call@AAV_lambda_f76d887374788dd2d0e54c3e24f3d261_@@@?$factory_cache_entry@UHostShellExecute@System@Internal@Windows@winrt@@UIHostShellExecuteStatics@2345@@impl@winrt@@QAE?AU?$IAsyncOperation@UHostShellExecuteResult@System@Internal@Windows@winrt@@@Foundation@Windows@2@AAV_lambda_f76d887374788dd2d0e54c3e24f3d261_@@@Z @ 0x699838D9
 * Callers:
 *     ?ResolveHostShellExecute@@YGJAAU_SHELLEXECUTEINFOW@@AAEAAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUHSTRING__@@P6GJPAU1@@Z$1?WindowsDeleteString@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x69984B58 (-ResolveHostShellExecute@@YGJAAU_SHELLEXECUTEINFOW@@AAEAAV-$unique_any_t@V-$unique_storage@U-$re.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _InterlockedPushEntrySList@8 @ 0x6997D785 (_InterlockedPushEntrySList@8.c)
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AAEXXZ @ 0x6998261E (-unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AAEXXZ.c)
 *     ??$?RABUIHostShellExecuteStatics@System@Internal@Windows@winrt@@@_lambda_f76d887374788dd2d0e54c3e24f3d261_@@QBE?AU?$IAsyncOperation@UHostShellExecuteResult@System@Internal@Windows@winrt@@@Foundation@Windows@winrt@@ABUIHostShellExecuteStatics@System@Internal@34@@Z @ 0x699836A9 (--$-RABUIHostShellExecuteStatics@System@Internal@Windows@winrt@@@_lambda_f76d887374788dd2d0e54c3.c)
 *     ??$get_activation_factory@UIHostShellExecuteStatics@System@Internal@Windows@winrt@@@winrt@@YG?AUIHostShellExecuteStatics@System@Internal@Windows@0@ABUhstring@param@0@@Z @ 0x69983A93 (--$get_activation_factory@UIHostShellExecuteStatics@System@Internal@Windows@winrt@@@winrt@@YG-AU.c)
 *     ??0hstring@param@winrt@@QAE@ABV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z @ 0x69983B73 (--0hstring@param@winrt@@QAE@ABV-$basic_string_view@GU-$char_traits@G@std@@@std@@@Z.c)
 *     ?GetFolderFromPathAsync@?$consume_Windows_Storage_IStorageFolderStatics@UIStorageFolderStatics@Storage@Windows@winrt@@@impl@winrt@@QBE?AU?$IAsyncOperation@UStorageFolder@Storage@Windows@winrt@@@Foundation@Windows@3@ABUhstring@param@3@@Z @ 0x69984AFE (-GetFolderFromPathAsync@-$consume_Windows_Storage_IStorageFolderStatics@UIStorageFolderStatics@S.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall winrt::impl::factory_cache_entry<winrt::Windows::Internal::System::HostShellExecute,winrt::Windows::Internal::System::IHostShellExecuteStatics>::call<_lambda_f76d887374788dd2d0e54c3e24f3d261_ &>(
        void *this,
        int a2,
        _DWORD *a3)
{
  void *v3; // ebx
  int v4; // eax
  _DWORD *v5; // eax
  bool v6; // zf
  int v7; // ecx
  HSTRING string[6]; // [esp+10h] [ebp-40h] BYREF
  _DWORD *v10; // [esp+28h] [ebp-28h]
  int v11; // [esp+2Ch] [ebp-24h] BYREF
  int v12; // [esp+30h] [ebp-20h]
  int v13; // [esp+34h] [ebp-1Ch] BYREF
  void *v14[5]; // [esp+38h] [ebp-18h] BYREF
  int v15; // [esp+4Ch] [ebp-4h]

  v10 = a3;
  v12 = (int)&dword_69D44A0C;
  _InterlockedIncrement(&dword_69D44A0C);
  v15 = 0;
  if ( `winrt::impl::call_factory<winrt::Windows::Internal::System::HostShellExecute,winrt::Windows::Internal::System::IHostShellExecuteStatics,_lambda_f76d887374788dd2d0e54c3e24f3d261_>'::`2'::factory )
  {
    _lambda_f76d887374788dd2d0e54c3e24f3d261_::operator()<winrt::Windows::Internal::System::IHostShellExecuteStatics const &>(
      a3,
      a2,
      (int)this);
    _InterlockedDecrement(&dword_69D44A0C);
    return a2;
  }
  v15 = -1;
  _InterlockedDecrement(&dword_69D44A0C);
  v11 = (int)L"Windows.Internal.System.HostShellExecute";
  v12 = 40;
  winrt::param::hstring::hstring(string, (int)&v11);
  winrt::get_activation_factory<winrt::Windows::Internal::System::IHostShellExecuteStatics>(v14, string);
  v15 = 1;
  v3 = v14[0];
  v12 = 1;
  if ( v14[0] )
  {
    v5 = *(_DWORD **)v14[0];
    v13 = 0;
    ((void (__thiscall *)(_DWORD, void *, int *, int *))*v5)(
      *v5,
      v14[0],
      winrt::impl::guid_storage<winrt::impl::IAgileObject>::value,
      &v13);
    v4 = v13;
    if ( v13 )
    {
LABEL_7:
      winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v13);
      goto LABEL_8;
    }
  }
  else
  {
    v4 = 0;
    v13 = 0;
  }
  LOBYTE(v12) = 0;
  if ( v4 )
    goto LABEL_7;
LABEL_8:
  if ( (_BYTE)v12 )
  {
    v12 = (int)&dword_69D44A0C;
    _InterlockedIncrement(&dword_69D44A0C);
    LOBYTE(v15) = 2;
    v7 = (int)v3;
    if ( !_InterlockedCompareExchange(
            &`winrt::impl::call_factory<winrt::Windows::Internal::System::HostShellExecute,winrt::Windows::Internal::System::IHostShellExecuteStatics,_lambda_f76d887374788dd2d0e54c3e24f3d261_>'::`2'::factory,
            (signed __int32)v3,
            0) )
    {
      v14[0] = 0;
      InterlockedPushEntrySList((PSLIST_HEADER)(&stru_69D44A10.Next + 2), &stru_69D44A10);
      v3 = 0;
    }
    _lambda_f76d887374788dd2d0e54c3e24f3d261_::operator()<winrt::Windows::Internal::System::IHostShellExecuteStatics const &>(
      v10,
      a2,
      v7);
    _InterlockedDecrement(&dword_69D44A0C);
    v6 = v3 == 0;
  }
  else
  {
    winrt::impl::consume_Windows_Storage_IStorageFolderStatics<winrt::Windows::Storage::IStorageFolderStatics>::GetFolderFromPathAsync(
      a2,
      *v10);
    v6 = v14[0] == 0;
  }
  if ( !v6 )
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)v14);
  return a2;
}
