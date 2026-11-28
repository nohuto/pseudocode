/*
 * XREFs of ?EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActiveAppInfo@@@Z @ 0x18016470C
 * Callers:
 *     ?ApplicationChangedTask@BroadcastDVRComponent@@AEAAXPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@@Z @ 0x18003F6E8 (-ApplicationChangedTask@BroadcastDVRComponent@@AEAAXPEAUIImmersiveApplication@@W4IMM_APP_CHANGED.c)
 *     ?OnApplicationViewChangedGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z @ 0x180167230 (-OnApplicationViewChangedGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATIO.c)
 *     ?OnGameModeEnableChangeTask@BroadcastDVRComponent@@AEAAXPEAUHWND__@@_N@Z @ 0x180167718 (-OnGameModeEnableChangeTask@BroadcastDVRComponent@@AEAAXPEAUHWND__@@_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180021F48 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800232A8 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsExpandedResources@BroadcastDVRComponent@@AEAAJPEAUIApplicationView@@PEA_N@Z @ 0x180040AAC (-IsExpandedResources@BroadcastDVRComponent@@AEAAJPEAUIApplicationView@@PEA_N@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEBAXXZ @ 0x180092E7C (-InternalAddRef@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18009EA3F (memset_0.c)
 *     ??$As@UIWinRTApplicationView@@@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIWinRTApplicationView@@@WRL@Microsoft@@@Details@12@@Z @ 0x180160E70 (--$As@UIWinRTApplicationView@@@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$.c)
 *     ??$_Sort@PEAVString@Internal@Windows@@_J@std@@YAXPEAVString@Internal@Windows@@0_J@Z @ 0x1801623AC (--$_Sort@PEAVString@Internal@Windows@@_J@std@@YAXPEAVString@Internal@Windows@@0_J@Z.c)
 *     ?ApplyGameRelatedForGameModeProcess@BroadcastDVRComponent@@AEAAXKAEBV?$vector@U?$pair@KVString@Internal@Windows@@@std@@V?$allocator@U?$pair@KVString@Internal@Windows@@@std@@@2@@std@@@Z @ 0x18016363C (-ApplyGameRelatedForGameModeProcess@BroadcastDVRComponent@@AEAAXKAEBV-$vector@U-$pair@KVString@I.c)
 *     ?GetGameModeRequest@BroadcastDVRComponent@@AEAAXW4GameModeReason@@PEAUGameConfigInfo@@PEAU_RM_GAME_MODE_RESOURCE_REQUEST@@@Z @ 0x1801658C4 (-GetGameModeRequest@BroadcastDVRComponent@@AEAAXW4GameModeReason@@PEAUGameConfigInfo@@PEAU_RM_GA.c)
 *     ?GetNonServiceProcessListAndIds@BroadcastDVRComponent@@AEAAXAEAV?$vector@U?$pair@KVString@Internal@Windows@@@std@@V?$allocator@U?$pair@KVString@Internal@Windows@@@std@@@2@@std@@@Z @ 0x180165D64 (-GetNonServiceProcessListAndIds@BroadcastDVRComponent@@AEAAXAEAV-$vector@U-$pair@KVString@Intern.c)
 *     ?GetSortedUniqueProcessList@BroadcastDVRComponent@@AEAAXAEBV?$vector@U?$pair@KVString@Internal@Windows@@@std@@V?$allocator@U?$pair@KVString@Internal@Windows@@@std@@@2@@std@@AEAV?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@3@@Z @ 0x180165FB8 (-GetSortedUniqueProcessList@BroadcastDVRComponent@@AEAAXAEBV-$vector@U-$pair@KVString@Internal@W.c)
 *     ?IsGameModeGame@BroadcastDVRComponent@@AEAA_NPEAUGameConfigInfo@@PEAW4GameModeReason@@@Z @ 0x180166568 (-IsGameModeGame@BroadcastDVRComponent@@AEAA_NPEAUGameConfigInfo@@PEAW4GameModeReason@@@Z.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180166C50 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?RemoveKnownProcessesFromProcessList@BroadcastDVRComponent@@AEAAXAEBV?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@AEAV23@@Z @ 0x1801686BC (-RemoveKnownProcessesFromProcessList@BroadcastDVRComponent@@AEAAXAEBV-$vector@VString@Internal@W.c)
 *     ?TelemetryLogProcessesLaunchedAfterGame@BroadcastDVRComponent@@AEAAXAEBV?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@@Z @ 0x180169430 (-TelemetryLogProcessesLaunchedAfterGame@BroadcastDVRComponent@@AEAAXAEBV-$vector@VString@Interna.c)
 *     ?TelemetryLogProcessesLaunchedWithGame@BroadcastDVRComponent@@AEAAXAEBV?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@@Z @ 0x1801695F8 (-TelemetryLogProcessesLaunchedWithGame@BroadcastDVRComponent@@AEAAXAEBV-$vector@VString@Internal.c)
 *     ?_Tidy@?$vector@U?$pair@KVString@Internal@Windows@@@std@@V?$allocator@U?$pair@KVString@Internal@Windows@@@std@@@2@@std@@IEAAXXZ @ 0x18016A2F0 (-_Tidy@-$vector@U-$pair@KVString@Internal@Windows@@@std@@V-$allocator@U-$pair@KVString@Internal@.c)
 *     ?_Tidy@?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@IEAAXXZ @ 0x18016A374 (-_Tidy@-$vector@VString@Internal@Windows@@V-$allocator@VString@Internal@Windows@@@std@@@std@@IEA.c)
 *     ?clear@?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@QEAAXXZ @ 0x18016A508 (-clear@-$vector@VString@Internal@Windows@@V-$allocator@VString@Internal@Windows@@@std@@@std@@QEA.c)
 *     ?erase@?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@VString@Internal@Windows@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VString@Internal@Windows@@@std@@@std@@@2@0@Z @ 0x18016A60C (-erase@-$vector@VString@Internal@Windows@@V-$allocator@VString@Internal@Windows@@@std@@@std@@QEA.c)
 *     ?push_back@?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@QEAAX$$QEAVString@Internal@Windows@@@Z @ 0x18016A858 (-push_back@-$vector@VString@Internal@Windows@@V-$allocator@VString@Internal@Windows@@@std@@@std@.c)
 */

// Hidden C++ exception states: #wind=13
void __fastcall BroadcastDVRComponent::EvaluateAppForGameMode(
        BroadcastDVRComponent *this,
        struct IApplicationView *a2,
        HWND *a3)
{
  BroadcastDVRComponent *v6; // rcx
  struct GameConfigInfo *v7; // r12
  HWND v8; // r15
  HWND v9; // rbx
  int IsExpandedResources; // eax
  unsigned int v11; // edi
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 i; // rdi
  const char *v16; // r9
  char *v17; // rbx
  const WCHAR *FileNameW; // rax
  int LargestValidResourceRequest; // r14d
  int v20; // eax
  int v21; // eax
  __int64 v22; // rcx
  __int64 v23; // rcx
  bool v24; // [rsp+30h] [rbp-2C8h] BYREF
  DWORD dwProcessId; // [rsp+34h] [rbp-2C4h] BYREF
  unsigned int v26; // [rsp+38h] [rbp-2C0h] BYREF
  struct IApplicationView *v27; // [rsp+40h] [rbp-2B8h] BYREF
  HANDLE v28; // [rsp+48h] [rbp-2B0h] BYREF
  HANDLE hProcess; // [rsp+50h] [rbp-2A8h] BYREF
  __int128 v30; // [rsp+58h] [rbp-2A0h] BYREF
  __int64 v31; // [rsp+68h] [rbp-290h]
  __int64 v32; // [rsp+70h] [rbp-288h]
  __int64 v33; // [rsp+78h] [rbp-280h]
  __int128 v34; // [rsp+80h] [rbp-278h] BYREF
  __int64 v35; // [rsp+90h] [rbp-268h]
  WCHAR Filename[264]; // [rsp+B0h] [rbp-248h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2F8h] [rbp+0h]

  v33 = -2LL;
  v26 = 0;
  if ( (SHRegGetDWORD(
          HKEY_LOCAL_MACHINE,
          (const WCHAR *)L"Software\\Policies\\Microsoft\\Windows\\GameDVR",
          (const WCHAR *)L"AllowAutoGameMode",
          &v26) < 0
     || v26)
    && (SHRegGetDWORD(HKEY_CURRENT_USER, L"Software\\Microsoft\\GameBar", (const WCHAR *)L"AutoGameModeEnabled", &v26) < 0
     || v26) )
  {
    dwProcessId = 0;
    v24 = 0;
    v7 = (struct GameConfigInfo *)(a3 + 2);
    v8 = *a3;
    v9 = a3[1];
    IsExpandedResources = BroadcastDVRComponent::IsExpandedResources(v6, a2, &v24);
    if ( IsExpandedResources != -2147023728 && IsExpandedResources != -2147024444 && IsExpandedResources < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x887,
        (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
        (const char *)(unsigned int)IsExpandedResources);
    v11 = v24 ? 5 : 0;
    LODWORD(v27) = v11;
    if ( !v24 )
    {
      if ( !BroadcastDVRComponent::IsGameModeGame(this, v7, (enum GameModeReason *)&v27) )
        return;
      v11 = (unsigned int)v27;
    }
    if ( v8 )
      v9 = v8;
    GetWindowThreadProcessId(v9, &dwProcessId);
    if ( dwProcessId )
    {
      if ( dwProcessId == *((_DWORD *)this + 129) )
      {
        try
        {
          v30 = 0LL;
          v31 = 0LL;
          BroadcastDVRComponent::GetNonServiceProcessListAndIds(this, &v30);
          BroadcastDVRComponent::ApplyGameRelatedForGameModeProcess((__int64)this, dwProcessId, &v30);
          v34 = 0LL;
          v35 = 0LL;
          BroadcastDVRComponent::GetSortedUniqueProcessList(v12, &v30, &v34);
          BroadcastDVRComponent::RemoveKnownProcessesFromProcessList(v13, (char *)this + 392, &v34);
          BroadcastDVRComponent::TelemetryLogProcessesLaunchedAfterGame(v14, &v34);
          for ( i = v34; ; i += 8LL )
          {
            v32 = i;
            if ( i == *((_QWORD *)&v34 + 1) )
              break;
            std::vector<Windows::Internal::String>::push_back((char *)this + 392, i);
          }
          std::vector<Windows::Internal::String>::erase(&v34, &hProcess, v34, *((_QWORD *)&v34 + 1));
          std::_Sort<Windows::Internal::String *,__int64>(
            *((HSTRING **)this + 49),
            *((Windows::Internal::String **)this + 50),
            (HSTRING)((__int64)(*((_QWORD *)this + 50) - *((_QWORD *)this + 49)) >> 3));
          std::vector<Windows::Internal::String>::_Tidy(&v34);
          std::vector<std::pair<unsigned long,Windows::Internal::String>>::_Tidy(&v30);
        }
        catch ( std::bad_alloc )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x8AE,
            (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
            (const char *)0x8007000ELL);
          return;
        }
        return;
      }
      hProcess = 0LL;
      v28 = OpenProcess(0x1000u, 0, dwProcessId);
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        &hProcess,
        v28);
      v28 = 0LL;
      v17 = (char *)hProcess;
      if ( hProcess )
      {
        v28 = 0LL;
        v27 = a2;
        Microsoft::WRL::ComPtr<IApplicationView>::InternalAddRef((__int64 *)&v27);
        if ( a2 )
        {
          if ( (int)Microsoft::WRL::ComPtr<IApplicationView>::As<IWinRTApplicationView>(&v27, (__int64 *)&v28) >= 0 )
          {
            if ( K32GetModuleFileNameExW(v17, 0LL, Filename, 0x104u) )
            {
              FileNameW = PathFindFileNameW(Filename);
              if ( CompareStringOrdinal(FileNameW, -1, L"applicationframehost.exe", -1, 1) == 2 )
              {
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
                if ( v17 != (char *)-1LL )
                  CloseHandle(v17);
                return;
              }
            }
          }
        }
        memset_0(&v34, 0, 0x28uLL);
        RmGameModeInitializeResourceRequest(&v34);
        LargestValidResourceRequest = RmGameModeGetLargestValidResourceRequest(&v34);
        if ( LargestValidResourceRequest < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x8CF,
            (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
            (const char *)(LargestValidResourceRequest | 0x10000000u));
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
          if ( v17 != (char *)-1LL )
            CloseHandle(v17);
          return;
        }
        BroadcastDVRComponent::GetGameModeRequest(this, v11, v7, &v34);
        v20 = RmGameModeRegisterProcess(v17, &v34, 0LL);
        if ( v20 < 0 )
        {
          if ( v20 != -1073740008 )
          {
            v21 = v20 | 0x10000000;
            if ( v21 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x8DD,
                (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
                (const char *)(unsigned int)v21);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
          if ( v17 != (char *)-1LL )
            CloseHandle(v17);
          return;
        }
        *((_DWORD *)this + 129) = dwProcessId;
        v30 = 0LL;
        v31 = 0LL;
        BroadcastDVRComponent::GetNonServiceProcessListAndIds(this, &v30);
        BroadcastDVRComponent::ApplyGameRelatedForGameModeProcess((__int64)this, dwProcessId, &v30);
        std::vector<Windows::Internal::String>::clear((char *)this + 392);
        BroadcastDVRComponent::GetSortedUniqueProcessList(v22, &v30, (char *)this + 392);
        BroadcastDVRComponent::TelemetryLogProcessesLaunchedWithGame(v23, (char *)this + 392);
        std::vector<std::pair<unsigned long,Windows::Internal::String>>::_Tidy(&v30);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
      }
      else
      {
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (void *)0x8EF,
          (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
          v16);
      }
      if ( (unsigned __int64)(v17 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v17);
    }
  }
}
