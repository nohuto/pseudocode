/*
 * XREFs of ??$call@AAV_lambda_871387d0704360b61104ce85614e6d5a_@@@?$factory_cache_entry@UFolderLauncherOptions@System@Windows@winrt@@UIActivationFactory@Foundation@34@@impl@winrt@@QAE?AUFolderLauncherOptions@System@Windows@2@AAV_lambda_871387d0704360b61104ce85614e6d5a_@@@Z @ 0x69989DE0
 * Callers:
 *     ??$call_factory@UFolderLauncherOptions@System@Windows@winrt@@UIActivationFactory@Foundation@34@V_lambda_871387d0704360b61104ce85614e6d5a_@@@impl@winrt@@YG@$$QAV_lambda_871387d0704360b61104ce85614e6d5a_@@@Z @ 0x6998A049 (--$call_factory@UFolderLauncherOptions@System@Windows@winrt@@UIActivationFactory@Foundation@34@V.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _InterlockedPushEntrySList@8 @ 0x6997D785 (_InterlockedPushEntrySList@8.c)
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AAEXXZ @ 0x6998261E (-unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AAEXXZ.c)
 *     ??$get_activation_factory@UIActivationFactory@Foundation@Windows@winrt@@@winrt@@YG?AUIActivationFactory@Foundation@Windows@0@ABUhstring@param@0@@Z @ 0x69983A27 (--$get_activation_factory@UIActivationFactory@Foundation@Windows@winrt@@@winrt@@YG-AUIActivation.c)
 *     ??0hstring@param@winrt@@QAE@ABV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z @ 0x69983B73 (--0hstring@param@winrt@@QAE@ABV-$basic_string_view@GU-$char_traits@G@std@@@std@@@Z.c)
 *     ??$?RABUIActivationFactory@Foundation@Windows@winrt@@@_lambda_871387d0704360b61104ce85614e6d5a_@@QBE?AUFolderLauncherOptions@System@Windows@winrt@@ABUIActivationFactory@Foundation@34@@Z @ 0x69989AB8 (--$-RABUIActivationFactory@Foundation@Windows@winrt@@@_lambda_871387d0704360b61104ce85614e6d5a_@.c)
 *     ??$ActivateInstance@UFolderLauncherOptions@System@Windows@winrt@@@IActivationFactory@Foundation@Windows@winrt@@QBE?AUFolderLauncherOptions@System@23@XZ @ 0x69989B0A (--$ActivateInstance@UFolderLauncherOptions@System@Windows@winrt@@@IActivationFactory@Foundation@.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

_DWORD *__thiscall winrt::impl::factory_cache_entry<winrt::Windows::System::FolderLauncherOptions,winrt::Windows::Foundation::IActivationFactory>::call<_lambda_871387d0704360b61104ce85614e6d5a_ &>(
        void *this,
        _DWORD *a2,
        int a3)
{
  void *v3; // ebx
  int v4; // eax
  _DWORD *v5; // eax
  bool v6; // zf
  int v7; // ecx
  HSTRING string[6]; // [esp+10h] [ebp-38h] BYREF
  int v10; // [esp+28h] [ebp-20h] BYREF
  int v11; // [esp+2Ch] [ebp-1Ch]
  int v12; // [esp+30h] [ebp-18h] BYREF
  void *v13[4]; // [esp+34h] [ebp-14h] BYREF
  int v14; // [esp+44h] [ebp-4h]

  v11 = (int)(&stru_69D45D98.Next + 3);
  _InterlockedIncrement((volatile signed __int32 *)&stru_69D45D98.Next + 3);
  v14 = 0;
  if ( *((_DWORD *)&stru_69D45D98.Next + 2) )
  {
    _lambda_871387d0704360b61104ce85614e6d5a_::operator()<winrt::Windows::Foundation::IActivationFactory const &>(
      (int)a2,
      (int)this);
    _InterlockedDecrement((volatile signed __int32 *)&stru_69D45D98.Next + 3);
    return a2;
  }
  v14 = -1;
  _InterlockedDecrement((volatile signed __int32 *)&stru_69D45D98.Next + 3);
  v10 = (int)L"Windows.System.FolderLauncherOptions";
  v11 = 36;
  winrt::param::hstring::hstring(string, (int)&v10);
  winrt::get_activation_factory<winrt::Windows::Foundation::IActivationFactory>(v13, (int *)string);
  v14 = 1;
  v3 = v13[0];
  v11 = 1;
  if ( v13[0] )
  {
    v5 = *(_DWORD **)v13[0];
    v12 = 0;
    ((void (__thiscall *)(_DWORD, void *, int *, int *))*v5)(
      *v5,
      v13[0],
      winrt::impl::guid_storage<winrt::impl::IAgileObject>::value,
      &v12);
    v4 = v12;
    if ( v12 )
    {
LABEL_7:
      winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v12);
      goto LABEL_8;
    }
  }
  else
  {
    v4 = 0;
    v12 = 0;
  }
  LOBYTE(v11) = 0;
  if ( v4 )
    goto LABEL_7;
LABEL_8:
  if ( (_BYTE)v11 )
  {
    v11 = (int)(&stru_69D45D98.Next + 3);
    _InterlockedIncrement((volatile signed __int32 *)&stru_69D45D98.Next + 3);
    LOBYTE(v14) = 2;
    v7 = (int)v3;
    if ( !_InterlockedCompareExchange((volatile signed __int32 *)&stru_69D45D98.Next + 2, (signed __int32)v3, 0) )
    {
      v13[0] = 0;
      InterlockedPushEntrySList((PSLIST_HEADER)(&stru_69D44A10.Next + 2), &stru_69D45DA8);
      v3 = 0;
    }
    _lambda_871387d0704360b61104ce85614e6d5a_::operator()<winrt::Windows::Foundation::IActivationFactory const &>(
      (int)a2,
      v7);
    _InterlockedDecrement((volatile signed __int32 *)&stru_69D45D98.Next + 3);
    v6 = v3 == 0;
  }
  else
  {
    winrt::Windows::Foundation::IActivationFactory::ActivateInstance<winrt::Windows::System::FolderLauncherOptions>(
      (int *)v13,
      a2);
    v6 = v13[0] == 0;
  }
  if ( !v6 )
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)v13);
  return a2;
}
