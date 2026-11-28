/*
 * XREFs of ??$call@AAV_lambda_e7c00333be6fbd20473c44fc1051b05d_@@@?$factory_cache_entry@ULauncher@System@Windows@winrt@@UILauncherStatics3@234@@impl@winrt@@QAE?AU?$IAsyncOperation@_N@Foundation@Windows@2@AAV_lambda_e7c00333be6fbd20473c44fc1051b05d_@@@Z @ 0x69989F0D
 * Callers:
 *     ?LaunchFolderAsync@Launcher@System@Windows@winrt@@SG@ABUIStorageFolder@Storage@34@ABUFolderLauncherOptions@234@@Z @ 0x6998A726 (-LaunchFolderAsync@Launcher@System@Windows@winrt@@SG@ABUIStorageFolder@Storage@34@ABUFolderLaunc.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _InterlockedPushEntrySList@8 @ 0x6997D785 (_InterlockedPushEntrySList@8.c)
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AAEXXZ @ 0x6998261E (-unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AAEXXZ.c)
 *     ??0hstring@param@winrt@@QAE@ABV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z @ 0x69983B73 (--0hstring@param@winrt@@QAE@ABV-$basic_string_view@GU-$char_traits@G@std@@@std@@@Z.c)
 *     ??$?RABUILauncherStatics3@System@Windows@winrt@@@_lambda_e7c00333be6fbd20473c44fc1051b05d_@@QBE?AU?$IAsyncOperation@_N@Foundation@Windows@winrt@@ABUILauncherStatics3@System@34@@Z @ 0x69989AD1 (--$-RABUILauncherStatics3@System@Windows@winrt@@@_lambda_e7c00333be6fbd20473c44fc1051b05d_@@QBE-.c)
 *     ??$get_activation_factory@UILauncherStatics3@System@Windows@winrt@@@winrt@@YG?AUILauncherStatics3@System@Windows@0@ABUhstring@param@0@@Z @ 0x6998A085 (--$get_activation_factory@UILauncherStatics3@System@Windows@winrt@@@winrt@@YG-AUILauncherStatics.c)
 *     ?LaunchFolderAsync@?$consume_Windows_System_ILauncherStatics3@UILauncherStatics3@System@Windows@winrt@@@impl@winrt@@QBE?AU?$IAsyncOperation@_N@Foundation@Windows@3@ABUIStorageFolder@Storage@63@ABUFolderLauncherOptions@System@63@@Z @ 0x6998A6C5 (-LaunchFolderAsync@-$consume_Windows_System_ILauncherStatics3@UILauncherStatics3@System@Windows@.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall winrt::impl::factory_cache_entry<winrt::Windows::System::Launcher,winrt::Windows::System::ILauncherStatics3>::call<_lambda_e7c00333be6fbd20473c44fc1051b05d_ &>(
        void *this,
        int a2,
        _DWORD *a3)
{
  int v3; // eax
  _DWORD *v4; // eax
  bool v5; // zf
  void *v6; // esi
  void *v7; // ecx
  HSTRING string[6]; // [esp+10h] [ebp-38h] BYREF
  int v10; // [esp+28h] [ebp-20h] BYREF
  int v11; // [esp+2Ch] [ebp-1Ch]
  int v12; // [esp+30h] [ebp-18h] BYREF
  void *v13[4]; // [esp+34h] [ebp-14h] BYREF
  int v14; // [esp+44h] [ebp-4h]

  v11 = (int)(&stru_69D45DA8.Next + 3);
  _InterlockedIncrement((volatile signed __int32 *)&stru_69D45DA8.Next + 3);
  v14 = 0;
  if ( *((_DWORD *)&stru_69D45DA8.Next + 2) )
  {
    _lambda_e7c00333be6fbd20473c44fc1051b05d_::operator()<winrt::Windows::System::ILauncherStatics3 const &>(
      a3,
      a2,
      (int)this);
    _InterlockedDecrement((volatile signed __int32 *)&stru_69D45DA8.Next + 3);
    return a2;
  }
  v14 = -1;
  _InterlockedDecrement((volatile signed __int32 *)&stru_69D45DA8.Next + 3);
  v10 = (int)L"Windows.System.Launcher";
  v11 = 23;
  winrt::param::hstring::hstring(string, (int)&v10);
  winrt::get_activation_factory<winrt::Windows::System::ILauncherStatics3>(v13, string);
  v14 = 1;
  v11 = 1;
  if ( v13[0] )
  {
    v4 = *(_DWORD **)v13[0];
    v12 = 0;
    ((void (__thiscall *)(_DWORD, void *, int *, int *))*v4)(
      *v4,
      v13[0],
      winrt::impl::guid_storage<winrt::impl::IAgileObject>::value,
      &v12);
    v3 = v12;
    if ( v12 )
    {
LABEL_7:
      winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v12);
      goto LABEL_8;
    }
  }
  else
  {
    v3 = 0;
    v12 = 0;
  }
  LOBYTE(v11) = 0;
  if ( v3 )
    goto LABEL_7;
LABEL_8:
  if ( (_BYTE)v11 )
  {
    v11 = (int)(&stru_69D45DA8.Next + 3);
    _InterlockedIncrement((volatile signed __int32 *)&stru_69D45DA8.Next + 3);
    LOBYTE(v14) = 2;
    v6 = v13[0];
    v7 = v13[0];
    if ( !_InterlockedCompareExchange((volatile signed __int32 *)&stru_69D45DA8.Next + 2, (signed __int32)v13[0], 0) )
    {
      v13[0] = 0;
      InterlockedPushEntrySList((PSLIST_HEADER)(&stru_69D44A10.Next + 2), &stru_69D45DB8);
      v6 = 0;
    }
    _lambda_e7c00333be6fbd20473c44fc1051b05d_::operator()<winrt::Windows::System::ILauncherStatics3 const &>(
      a3,
      a2,
      (int)v7);
    _InterlockedDecrement((volatile signed __int32 *)&stru_69D45DA8.Next + 3);
    v5 = v6 == 0;
  }
  else
  {
    winrt::impl::consume_Windows_System_ILauncherStatics3<winrt::Windows::System::ILauncherStatics3>::LaunchFolderAsync(
      a2,
      *a3,
      a3[1]);
    v5 = v13[0] == 0;
  }
  if ( !v5 )
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)v13);
  return a2;
}
