/*
 * XREFs of _lambda_4f1513fbf0c17f3129097fa0712b235b_::operator() @ 0x180058D80
 * Callers:
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_lockframework::LockScreenSettingsTileManager_____ptr64_lockframework::ILockScreenSettingsTileManager_____ptr64__IInspectable_____ptr64_::_)(lockframework::ILockScreenSettingsTileManager_____ptr64_IInspectable_____ptr64)___ptr64_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::ITypedEventHandler_lockframework::LockScreenSettingsTileManager_____ptr64_IInspectable_____ptr64__Microsoft::WRL::FtmBase___lambda_4f1513fbf0c17f3129097fa0712b235b___1_lockframework::ILockScreenSettingsTileManager_____ptr64_IInspectable_____ptr64_::Invoke @ 0x180058FE0 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--Foundation--IType_ea_180058FE0.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EAFC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z @ 0x180189808 (--$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIInspectable@@@WRL@Mic.c)
 *     ?RefreshSlotsWithUTM@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJ_N@Z @ 0x18018AFE4 (-RefreshSlotsWithUTM@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJ_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_4f1513fbf0c17f3129097fa0712b235b_::operator()(__int64 a1)
{
  int v2; // ebx
  wil::details::in1diag3 *v3; // rcx
  __int64 v4; // rdx
  int refreshed; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v8; // [rsp+48h] [rbp+10h] BYREF
  __int64 (__fastcall ***v9)(_QWORD, GUID *, __int64 *); // [rsp+50h] [rbp+18h] BYREF

  v8 = 0LL;
  v9 = 0LL;
  v2 = Microsoft::WRL::WeakRef::As<IInspectable>(a1, &v9);
  if ( v2 >= 0 )
  {
    if ( v9 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
      v2 = (**v9)(v9, &GUID_6b50c789_18d2_4356_9545_a43c10dbbc2b, &v8);
    }
    else
    {
      v2 = -2147467259;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
  v3 = retaddr;
  if ( v2 < 0 )
  {
    v4 = 655LL;
LABEL_12:
    wil::details::in1diag3::_Log_Hr(
      v3,
      v4,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
      (const char *)(unsigned int)v2);
    goto LABEL_13;
  }
  refreshed = SystemSettings::Personalization::LockScreenStatusAppList::RefreshSlotsWithUTM(
                *(SystemSettings::Personalization::LockScreenStatusAppList **)(a1 + 8),
                1);
  v2 = refreshed;
  if ( refreshed >= 0 )
    v2 = 0;
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x27D,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
      (const char *)(unsigned int)refreshed,
      -2);
  v3 = retaddr;
  if ( v2 < 0 )
  {
    v4 = 657LL;
    goto LABEL_12;
  }
LABEL_13:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  return 0LL;
}
