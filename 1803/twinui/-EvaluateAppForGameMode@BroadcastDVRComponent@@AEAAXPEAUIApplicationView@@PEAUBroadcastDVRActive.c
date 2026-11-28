/*
 * XREFs of ?EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActiveAppInfo@@@Z @ 0x18010C6A8
 * Callers:
 *     ?ApplicationChangedTask@BroadcastDVRComponent@@AEAAXPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@@Z @ 0x180031D70 (-ApplicationChangedTask@BroadcastDVRComponent@@AEAAXPEAUIImmersiveApplication@@W4IMM_APP_CHANGED.c)
 *     ?OnApplicationViewChangedGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z @ 0x18010F370 (-OnApplicationViewChangedGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATIO.c)
 *     ?OnGameModeEnableChangeTask@BroadcastDVRComponent@@AEAAXPEAUHWND__@@_N@Z @ 0x18010F974 (-OnGameModeEnableChangeTask@BroadcastDVRComponent@@AEAAXPEAUHWND__@@_N@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18000B888 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$As@UIWinRTApplicationView@@@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIWinRTApplicationView@@@WRL@Microsoft@@@Details@12@@Z @ 0x18001CD64 (--$As@UIWinRTApplicationView@@@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$.c)
 *     ?IsExpandedResources@BroadcastDVRComponent@@AEAAJPEAUIApplicationView@@PEA_N@Z @ 0x180030204 (-IsExpandedResources@BroadcastDVRComponent@@AEAAJPEAUIApplicationView@@PEA_N@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18003DC80 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     memset_0 @ 0x18005950E (memset_0.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Sort@PEAVString@Internal@Windows@@_J@std@@YAXPEAVString@Internal@Windows@@0_J@Z @ 0x180109A18 (--$_Sort@PEAVString@Internal@Windows@@_J@std@@YAXPEAVString@Internal@Windows@@0_J@Z.c)
 *     ?ApplyGameRelatedForGameModeProcess@BroadcastDVRComponent@@AEAAXKAEBV?$vector@U?$pair@KVString@Internal@Windows@@@std@@V?$allocator@U?$pair@KVString@Internal@Windows@@@std@@@2@@std@@@Z @ 0x18010AF34 (-ApplyGameRelatedForGameModeProcess@BroadcastDVRComponent@@AEAAXKAEBV-$vector@U-$pair@KVString@I.c)
 *     ?GetGameModeRequest@BroadcastDVRComponent@@AEAAX_NPEAUGameConfigInfo@@PEAU_RM_GAME_MODE_RESOURCE_REQUEST@@@Z @ 0x18010D99C (-GetGameModeRequest@BroadcastDVRComponent@@AEAAX_NPEAUGameConfigInfo@@PEAU_RM_GAME_MODE_RESOURCE.c)
 *     ?GetNonServiceProcessListAndIds@BroadcastDVRComponent@@AEAAXAEAV?$vector@U?$pair@KVString@Internal@Windows@@@std@@V?$allocator@U?$pair@KVString@Internal@Windows@@@std@@@2@@std@@@Z @ 0x18010DDB0 (-GetNonServiceProcessListAndIds@BroadcastDVRComponent@@AEAAXAEAV-$vector@U-$pair@KVString@Intern.c)
 *     ?GetSortedUniqueProcessList@BroadcastDVRComponent@@AEAAXAEBV?$vector@U?$pair@KVString@Internal@Windows@@@std@@V?$allocator@U?$pair@KVString@Internal@Windows@@@std@@@2@@std@@AEAV?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@3@@Z @ 0x18010DFD8 (-GetSortedUniqueProcessList@BroadcastDVRComponent@@AEAAXAEBV-$vector@U-$pair@KVString@Internal@W.c)
 *     ?IsGameModeGame@BroadcastDVRComponent@@AEAA_NPEAUGameConfigInfo@@@Z @ 0x18010E7B0 (-IsGameModeGame@BroadcastDVRComponent@@AEAA_NPEAUGameConfigInfo@@@Z.c)
 *     ?RemoveKnownProcessesFromProcessList@BroadcastDVRComponent@@AEAAXAEBV?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@AEAV23@@Z @ 0x180111100 (-RemoveKnownProcessesFromProcessList@BroadcastDVRComponent@@AEAAXAEBV-$vector@VString@Internal@W.c)
 *     ?TelemetryLogProcessesLaunchedAfterGame@BroadcastDVRComponent@@AEAAXAEBV?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@@Z @ 0x18011264C (-TelemetryLogProcessesLaunchedAfterGame@BroadcastDVRComponent@@AEAAXAEBV-$vector@VString@Interna.c)
 *     ?TelemetryLogProcessesLaunchedWithGame@BroadcastDVRComponent@@AEAAXAEBV?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@@Z @ 0x180112808 (-TelemetryLogProcessesLaunchedWithGame@BroadcastDVRComponent@@AEAAXAEBV-$vector@VString@Internal.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180112F80 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Tidy@?$vector@U?$pair@KVString@Internal@Windows@@@std@@V?$allocator@U?$pair@KVString@Internal@Windows@@@std@@@2@@std@@IEAAXXZ @ 0x180113310 (-_Tidy@-$vector@U-$pair@KVString@Internal@Windows@@@std@@V-$allocator@U-$pair@KVString@Internal@.c)
 *     ?_Tidy@?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@IEAAXXZ @ 0x180113380 (-_Tidy@-$vector@VString@Internal@Windows@@V-$allocator@VString@Internal@Windows@@@std@@@std@@IEA.c)
 *     ?clear@?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@QEAAXXZ @ 0x180113514 (-clear@-$vector@VString@Internal@Windows@@V-$allocator@VString@Internal@Windows@@@std@@@std@@QEA.c)
 *     ?erase@?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@VString@Internal@Windows@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VString@Internal@Windows@@@std@@@std@@@2@0@Z @ 0x18011361C (-erase@-$vector@VString@Internal@Windows@@V-$allocator@VString@Internal@Windows@@@std@@@std@@QEA.c)
 *     ?push_back@?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@QEAAX$$QEAVString@Internal@Windows@@@Z @ 0x180113898 (-push_back@-$vector@VString@Internal@Windows@@V-$allocator@VString@Internal@Windows@@@std@@@std@.c)
 */

// Hidden C++ exception states: #wind=13
void __fastcall BroadcastDVRComponent::EvaluateAppForGameMode(
        BroadcastDVRComponent *this,
        struct IApplicationView *a2,
        HWND *a3)
{
  BroadcastDVRComponent *v6; // rcx
  struct GameConfigInfo *v7; // r12
  HWND v8; // r14
  HWND v9; // rbx
  int IsExpandedResources; // eax
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 i; // rdi
  const char *v17; // r9
  char *v18; // rbx
  const WCHAR *FileNameW; // rax
  int LargestValidResourceRequest; // edi
  int v21; // edi
  __int64 v22; // r8
  const char *v23; // r9
  __int64 v24; // rcx
  __int64 v25; // rcx
  bool v26; // [rsp+30h] [rbp-2C8h] BYREF
  DWORD dwProcessId; // [rsp+34h] [rbp-2C4h] BYREF
  unsigned int v28; // [rsp+38h] [rbp-2C0h] BYREF
  HANDLE v29; // [rsp+40h] [rbp-2B8h] BYREF
  struct IApplicationView *v30; // [rsp+48h] [rbp-2B0h] BYREF
  HANDLE hProcess; // [rsp+50h] [rbp-2A8h] BYREF
  __int128 v32; // [rsp+58h] [rbp-2A0h] BYREF
  __int64 v33; // [rsp+68h] [rbp-290h]
  __int64 v34; // [rsp+70h] [rbp-288h]
  __int64 v35; // [rsp+78h] [rbp-280h]
  __int128 v36; // [rsp+80h] [rbp-278h] BYREF
  __int64 v37; // [rsp+90h] [rbp-268h]
  WCHAR Filename[264]; // [rsp+B0h] [rbp-248h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2F8h] [rbp+0h]

  v35 = -2LL;
  v28 = 0;
  if ( (SHRegGetDWORD(
          HKEY_LOCAL_MACHINE,
          (const WCHAR *)L"Software\\Policies\\Microsoft\\Windows\\GameDVR",
          (const WCHAR *)L"AllowAutoGameMode",
          &v28) < 0
     || v28)
    && (SHRegGetDWORD(HKEY_CURRENT_USER, L"Software\\Microsoft\\GameBar", (const WCHAR *)L"AutoGameModeEnabled", &v28) < 0
     || v28) )
  {
    dwProcessId = 0;
    v26 = 0;
    v7 = (struct GameConfigInfo *)(a3 + 2);
    v8 = *a3;
    v9 = a3[1];
    IsExpandedResources = BroadcastDVRComponent::IsExpandedResources(v6, a2, &v26);
    if ( IsExpandedResources < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2107LL,
        (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
        (const char *)(unsigned int)IsExpandedResources);
    if ( v26 || BroadcastDVRComponent::IsGameModeGame(this, v7) )
    {
      if ( v8 )
        v9 = v8;
      GetWindowThreadProcessId(v9, &dwProcessId);
      if ( dwProcessId )
      {
        if ( dwProcessId == *((_DWORD *)this + 121) )
        {
          try
          {
            v32 = 0LL;
            v33 = 0LL;
            BroadcastDVRComponent::GetNonServiceProcessListAndIds(this, &v32, v11, v12);
            BroadcastDVRComponent::ApplyGameRelatedForGameModeProcess((__int64)this, dwProcessId, &v32);
            v36 = 0LL;
            v37 = 0LL;
            BroadcastDVRComponent::GetSortedUniqueProcessList(v13, &v32, &v36);
            BroadcastDVRComponent::RemoveKnownProcessesFromProcessList(v14, (char *)this + 360, &v36);
            BroadcastDVRComponent::TelemetryLogProcessesLaunchedAfterGame(v15, &v36);
            for ( i = v36; ; i += 8LL )
            {
              v34 = i;
              if ( i == *((_QWORD *)&v36 + 1) )
                break;
              std::vector<Windows::Internal::String>::push_back((char *)this + 360, i);
            }
            std::vector<Windows::Internal::String>::erase(&v36, &hProcess, v36, *((_QWORD *)&v36 + 1));
            std::_Sort<Windows::Internal::String *,__int64>(
              *((HSTRING **)this + 45),
              *((Windows::Internal::String **)this + 46),
              (HSTRING)((__int64)(*((_QWORD *)this + 46) - *((_QWORD *)this + 45)) >> 3));
            std::vector<Windows::Internal::String>::_Tidy(&v36);
            std::vector<std::pair<unsigned long,Windows::Internal::String>>::_Tidy(&v32);
          }
          catch ( std::bad_alloc )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              2142LL,
              (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
              (const char *)0x8007000ELL);
            return;
          }
          return;
        }
        hProcess = 0LL;
        v29 = OpenProcess(0x1000u, 0, dwProcessId);
        wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
          &hProcess,
          v29);
        v29 = 0LL;
        v18 = (char *)hProcess;
        if ( hProcess )
        {
          v29 = 0LL;
          v30 = a2;
          Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v30);
          if ( a2 )
          {
            if ( (int)Microsoft::WRL::ComPtr<IApplicationView>::As<IWinRTApplicationView>(&v30, (__int64 *)&v29) >= 0 )
            {
              if ( K32GetModuleFileNameExW(v18, 0LL, Filename, 0x104u) )
              {
                FileNameW = PathFindFileNameW(Filename);
                if ( CompareStringOrdinal(FileNameW, -1, L"applicationframehost.exe", -1, 1) == 2 )
                {
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
                  if ( v18 != (char *)-1LL )
                    CloseHandle(v18);
                  return;
                }
              }
            }
          }
          memset_0(&v36, 0, 0x28uLL);
          RmGameModeInitializeResourceRequest(&v36);
          LargestValidResourceRequest = RmGameModeGetLargestValidResourceRequest(&v36);
          if ( LargestValidResourceRequest < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              2175LL,
              (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
              (const char *)(LargestValidResourceRequest | 0x10000000u));
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
            if ( v18 != (char *)-1LL )
              CloseHandle(v18);
            return;
          }
          BroadcastDVRComponent::GetGameModeRequest(this, v26, v7, (struct _RM_GAME_MODE_RESOURCE_REQUEST *)&v36);
          v21 = RmGameModeRegisterProcess(v18, &v36, 0LL);
          v23 = (const char *)(v21 | 0x10000000u);
          if ( v21 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              2185LL,
              (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
              v23);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
            if ( v18 != (char *)-1LL )
              CloseHandle(v18);
            return;
          }
          *((_DWORD *)this + 121) = dwProcessId;
          v32 = 0LL;
          v33 = 0LL;
          BroadcastDVRComponent::GetNonServiceProcessListAndIds(this, &v32, v22, v23);
          BroadcastDVRComponent::ApplyGameRelatedForGameModeProcess((__int64)this, dwProcessId, &v32);
          std::vector<Windows::Internal::String>::clear((char *)this + 360);
          BroadcastDVRComponent::GetSortedUniqueProcessList(v24, &v32, (char *)this + 360);
          BroadcastDVRComponent::TelemetryLogProcessesLaunchedWithGame(v25, (char *)this + 360);
          std::vector<std::pair<unsigned long,Windows::Internal::String>>::_Tidy(&v32);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
        }
        else
        {
          wil::details::in1diag3::_Log_GetLastError(
            retaddr,
            (void *)0x89D,
            (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
            v17);
        }
        if ( (unsigned __int64)(v18 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
          CloseHandle(v18);
      }
    }
  }
}
