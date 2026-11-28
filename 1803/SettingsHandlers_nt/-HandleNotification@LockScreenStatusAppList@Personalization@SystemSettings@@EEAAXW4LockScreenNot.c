/*
 * XREFs of ?HandleNotification@LockScreenStatusAppList@Personalization@SystemSettings@@EEAAXW4LockScreenNotification@23@@Z @ 0x18018AAC0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EAFC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?RefreshSlots@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJXZ @ 0x18018AFAC (-RefreshSlots@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJXZ.c)
 *     ?SubscribeToTilesAddedOrRemovedEvents@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJXZ @ 0x18018BC84 (-SubscribeToTilesAddedOrRemovedEvents@LockScreenStatusAppList@Personalization@SystemSettings@@AE.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::Personalization::LockScreenStatusAppList::HandleNotification(__int64 a1, int a2)
{
  SystemSettings::Personalization::LockScreenStatusAppList *v2; // rbx
  int v3; // eax
  int v4; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v6; // [rsp+50h] [rbp+18h] BYREF

  if ( a2 == 1 )
  {
    v2 = (SystemSettings::Personalization::LockScreenStatusAppList *)(a1 - 216);
    if ( !*(_BYTE *)(a1 + 32) )
    {
      v6 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
      v3 = (*(__int64 (__fastcall **)(SystemSettings::Personalization::LockScreenStatusAppList *, __int64 *))(*(_QWORD *)v2 + 208LL))(
             v2,
             &v6);
      if ( v3 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          680LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
          (const char *)(unsigned int)v3);
      *((_BYTE *)v2 + 249) = *(_DWORD *)(*((_QWORD *)v2 + 11) + 24LL) == 2;
      *((_BYTE *)v2 + 248) = 1;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
    }
    SystemSettings::Personalization::LockScreenStatusAppList::RefreshSlots(v2);
    v4 = SystemSettings::Personalization::LockScreenStatusAppList::SubscribeToTilesAddedOrRemovedEvents(v2);
    if ( v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        684LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
        (const char *)(unsigned int)v4);
  }
}
