/*
 * XREFs of ?DisplaySettingsChange@CompactOverlayManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x180126F10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?UpdateElevatedZOrder@CompactOverlayManager@@AEAAJXZ @ 0x180021A08 (-UpdateElevatedZOrder@CompactOverlayManager@@AEAAJXZ.c)
 *     ?EnsurePositioner@CompactOverlayManager@@AEAAJXZ @ 0x180021AA0 (-EnsurePositioner@CompactOverlayManager@@AEAAJXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?erase@?$_Hash@V?$_Uset_traits@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V?$_Uhash_compare@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@U?$hash@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@U?$equal_to@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@@std@@V?$allocator@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@$0A@@std@@@std@@QEAA_KAEBV?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@Z @ 0x180047D04 (-erase@-$_Hash@V-$_Uset_traits@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V-$_Uhash_compare@V.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIImmersiveMonitorManager@@@?$ComPtr@UIImmersiveMonitorNotificationService@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveMonitorManager@@@WRL@Microsoft@@@Details@12@@Z @ 0x180125224 (--$As@UIImmersiveMonitorManager@@@-$ComPtr@UIImmersiveMonitorNotificationService@@@WRL@Microsoft.c)
 *     ?ClearFullscreenListenerForMonitor@CompactOverlayManager@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x180126DF0 (-ClearFullscreenListenerForMonitor@CompactOverlayManager@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?MonitorAdded@CompactOverlayManager@@UEAAJPEAUIImmersiveMonitor@@@Z @ 0x180127200 (-MonitorAdded@CompactOverlayManager@@UEAAJPEAUIImmersiveMonitor@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CompactOverlayManager::DisplaySettingsChange(__int64 a1, struct IImmersiveMonitor *a2, char a3)
{
  int updated; // ebx
  __int64 v7; // rdx
  __int64 v9; // rbx
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // [rsp+30h] [rbp-20h] BYREF
  __int64 v13[3]; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  int v15; // [rsp+80h] [rbp+30h] BYREF
  __int64 v16; // [rsp+98h] [rbp+48h] BYREF

  v13[1] = -2LL;
  if ( !*(_DWORD *)(a1 + 184) )
    return 0LL;
  if ( (a3 & 0x20) != 0
    && (*(int (__fastcall **)(struct IImmersiveMonitor *, int *))(*(_QWORD *)a2 + 48LL))(a2, &v15) >= 0 )
  {
    if ( v15 )
    {
      updated = CompactOverlayManager::MonitorAdded((CompactOverlayManager *)a1, a2);
      if ( updated < 0 )
      {
        v7 = 391LL;
LABEL_7:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v7,
          (__int64)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
          (const char *)(unsigned int)updated);
        return (unsigned int)updated;
      }
      goto LABEL_21;
    }
    v13[0] = (__int64)a2;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v13);
    std::_Hash<std::_Uset_traits<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::_Uhash_compare<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::hash<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,std::equal_to<Microsoft::WRL::ComPtr<IImmersiveMonitor>>>,std::allocator<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,0>>::erase(
      (__int64 *)(a1 + 568),
      v13);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v13);
    updated = CompactOverlayManager::UpdateElevatedZOrder((CompactOverlayManager *)(a1 - 96));
    if ( updated < 0 )
    {
      v7 = 400LL;
      goto LABEL_7;
    }
    updated = CompactOverlayManager::ClearFullscreenListenerForMonitor(
                (CompactOverlayManager *)(a1 - 96),
                (struct IUnknown *)a2);
    if ( updated < 0 )
    {
      v7 = 403LL;
      goto LABEL_7;
    }
    v16 = 0LL;
    v12 = 0LL;
    if ( (int)Microsoft::WRL::ComPtr<IImmersiveMonitorNotificationService>::As<IImmersiveMonitorManager>(
                (_QWORD *)(a1 + 40),
                &v12) >= 0 )
    {
      v9 = v12;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v16);
      (*(void (__fastcall **)(__int64, _QWORD, GUID *, GUID *, __int64 *))(*(_QWORD *)v9 + 72LL))(
        v9,
        0LL,
        &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
        &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
        &v16);
    }
    v10 = CompactOverlayManager::EnsurePositioner((CompactOverlayManager *)(a1 - 96));
    updated = v10;
    if ( v10 < 0 )
    {
      v11 = 414LL;
LABEL_19:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v11,
        (__int64)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
        (const char *)(unsigned int)v10);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v16);
      return (unsigned int)updated;
    }
    v10 = (*(__int64 (__fastcall **)(_QWORD, struct IImmersiveMonitor *, __int64))(**(_QWORD **)(a1 + 48) + 120LL))(
            *(_QWORD *)(a1 + 48),
            a2,
            v16);
    updated = v10;
    if ( v10 < 0 )
    {
      v11 = 415LL;
      goto LABEL_19;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v16);
  }
LABEL_21:
  if ( (a3 & 0x10) != 0 )
  {
    updated = CompactOverlayManager::EnsurePositioner((CompactOverlayManager *)(a1 - 96));
    if ( updated < 0 )
    {
      v7 = 422LL;
      goto LABEL_7;
    }
    updated = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 184LL))(*(_QWORD *)(a1 + 48));
    if ( updated < 0 )
    {
      v7 = 423LL;
      goto LABEL_7;
    }
  }
  return 0LL;
}
