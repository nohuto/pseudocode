/*
 * XREFs of ?EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActiveAppInfo@@@Z @ 0x18016251C
 * Callers:
 *     ?ApplicationChangedTask@BroadcastDVRComponent@@AEAAXPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@@Z @ 0x180035CF8 (-ApplicationChangedTask@BroadcastDVRComponent@@AEAAXPEAUIImmersiveApplication@@W4IMM_APP_CHANGED.c)
 *     ?OnApplicationViewChangedGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z @ 0x1801650D4 (-OnApplicationViewChangedGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATIO.c)
 *     ?OnGameModeEnableChangeTask@BroadcastDVRComponent@@AEAAXPEAUHWND__@@_N@Z @ 0x1801655B8 (-OnGameModeEnableChangeTask@BroadcastDVRComponent@@AEAAXPEAUHWND__@@_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IsExpandedResources@BroadcastDVRComponent@@AEAAJPEAUIApplicationView@@PEA_N@Z @ 0x180044DF0 (-IsExpandedResources@BroadcastDVRComponent@@AEAAJPEAUIApplicationView@@PEA_N@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180045C90 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18007177C (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180086B08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ @ 0x18008FEC4 (-InternalAddRef@-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 *     ??$As@UIWinRTApplicationView@@@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIWinRTApplicationView@@@WRL@Microsoft@@@Details@12@@Z @ 0x18015E6C8 (--$As@UIWinRTApplicationView@@@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$.c)
 *     ??$_Sort@PEAVString@Internal@Windows@@_J@std@@YAXPEAVString@Internal@Windows@@0_J@Z @ 0x18015FC7C (--$_Sort@PEAVString@Internal@Windows@@_J@std@@YAXPEAVString@Internal@Windows@@0_J@Z.c)
 *     ?ApplyGameRelatedForGameModeProcess@BroadcastDVRComponent@@AEAAXKAEBV?$vector@U?$pair@KVString@Internal@Windows@@@std@@V?$allocator@U?$pair@KVString@Internal@Windows@@@std@@@2@@std@@@Z @ 0x180160F9C (-ApplyGameRelatedForGameModeProcess@BroadcastDVRComponent@@AEAAXKAEBV-$vector@U-$pair@KVString@I.c)
 *     ?GetGameModeRequest@BroadcastDVRComponent@@AEAAXW4GameModeReason@@PEAUGameConfigInfo@@PEAU_RM_GAME_MODE_RESOURCE_REQUEST@@@Z @ 0x1801639A4 (-GetGameModeRequest@BroadcastDVRComponent@@AEAAXW4GameModeReason@@PEAUGameConfigInfo@@PEAU_RM_GA.c)
 *     ?GetNonServiceProcessListAndIds@BroadcastDVRComponent@@AEAAXAEAV?$vector@U?$pair@KVString@Internal@Windows@@@std@@V?$allocator@U?$pair@KVString@Internal@Windows@@@std@@@2@@std@@@Z @ 0x180163E40 (-GetNonServiceProcessListAndIds@BroadcastDVRComponent@@AEAAXAEAV-$vector@U-$pair@KVString@Intern.c)
 *     ?GetSortedUniqueProcessList@BroadcastDVRComponent@@AEAAXAEBV?$vector@U?$pair@KVString@Internal@Windows@@@std@@V?$allocator@U?$pair@KVString@Internal@Windows@@@std@@@2@@std@@AEAV?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@3@@Z @ 0x180164094 (-GetSortedUniqueProcessList@BroadcastDVRComponent@@AEAAXAEBV-$vector@U-$pair@KVString@Internal@W.c)
 *     ?IsGameModeGame@BroadcastDVRComponent@@AEAA_NPEAUGameConfigInfo@@PEAW4GameModeReason@@@Z @ 0x180164510 (-IsGameModeGame@BroadcastDVRComponent@@AEAA_NPEAUGameConfigInfo@@PEAW4GameModeReason@@@Z.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180164AB4 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?RemoveKnownProcessesFromProcessList@BroadcastDVRComponent@@AEAAXAEBV?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@AEAV23@@Z @ 0x18016665C (-RemoveKnownProcessesFromProcessList@BroadcastDVRComponent@@AEAAXAEBV-$vector@VString@Internal@W.c)
 *     ?TelemetryLogProcessesLaunchedAfterGame@BroadcastDVRComponent@@AEAAXAEBV?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@@Z @ 0x180167670 (-TelemetryLogProcessesLaunchedAfterGame@BroadcastDVRComponent@@AEAAXAEBV-$vector@VString@Interna.c)
 *     ?TelemetryLogProcessesLaunchedWithGame@BroadcastDVRComponent@@AEAAXAEBV?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@@Z @ 0x18016782C (-TelemetryLogProcessesLaunchedWithGame@BroadcastDVRComponent@@AEAAXAEBV-$vector@VString@Internal.c)
 *     ?_Tidy@?$vector@U?$pair@KVString@Internal@Windows@@@std@@V?$allocator@U?$pair@KVString@Internal@Windows@@@std@@@2@@std@@IEAAXXZ @ 0x180168590 (-_Tidy@-$vector@U-$pair@KVString@Internal@Windows@@@std@@V-$allocator@U-$pair@KVString@Internal@.c)
 *     ?_Tidy@?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@IEAAXXZ @ 0x180168614 (-_Tidy@-$vector@VString@Internal@Windows@@V-$allocator@VString@Internal@Windows@@@std@@@std@@IEA.c)
 *     ?clear@?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@QEAAXXZ @ 0x180168A54 (-clear@-$vector@VString@Internal@Windows@@V-$allocator@VString@Internal@Windows@@@std@@@std@@QEA.c)
 *     ?erase@?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@VString@Internal@Windows@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VString@Internal@Windows@@@std@@@std@@@2@0@Z @ 0x180168C6C (-erase@-$vector@VString@Internal@Windows@@V-$allocator@VString@Internal@Windows@@@std@@@std@@QEA.c)
 *     ?push_back@?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@QEAAX$$QEAVString@Internal@Windows@@@Z @ 0x180168EB0 (-push_back@-$vector@VString@Internal@Windows@@V-$allocator@VString@Internal@Windows@@@std@@@std@.c)
 */

// Hidden C++ exception states: #wind=13
void __fastcall BroadcastDVRComponent::EvaluateAppForGameMode(
        Windows::Internal::String **this,
        struct IApplicationView *a2,
        HWND *a3)
{
  BroadcastDVRComponent *v6; // rcx
  struct GameConfigInfo *v7; // r12
  HWND v8; // r15
  HWND v9; // rbx
  int IsExpandedResources; // eax
  BroadcastDVRComponent *v11; // rcx
  unsigned int v12; // edi
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // r14
  __int64 v17; // rdi
  const char *v18; // r9
  char *v19; // rbx
  const WCHAR *FileNameW; // rax
  int LargestValidResourceRequest; // r14d
  int v22; // eax
  int v23; // eax
  __int64 v24; // rcx
  __int64 v25; // rcx
  bool v26; // [rsp+30h] [rbp-2C8h] BYREF
  DWORD v27; // [rsp+34h] [rbp-2C4h] BYREF
  unsigned int v28; // [rsp+38h] [rbp-2C0h] BYREF
  struct IApplicationView *v29; // [rsp+40h] [rbp-2B8h] BYREF
  HANDLE v30; // [rsp+48h] [rbp-2B0h] BYREF
  HANDLE hProcess; // [rsp+50h] [rbp-2A8h] BYREF
  __int128 v32; // [rsp+58h] [rbp-2A0h] BYREF
  __int64 v33; // [rsp+68h] [rbp-290h]
  __int64 v34; // [rsp+70h] [rbp-288h]
  __int64 v35; // [rsp+78h] [rbp-280h]
  __int128 v36; // [rsp+80h] [rbp-278h] BYREF
  __int128 v37; // [rsp+90h] [rbp-268h]
  __int64 v38; // [rsp+A0h] [rbp-258h]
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
    v27 = 0;
    v26 = 0;
    v7 = (struct GameConfigInfo *)(a3 + 2);
    v8 = *a3;
    v9 = a3[1];
    IsExpandedResources = BroadcastDVRComponent::IsExpandedResources(v6, a2, &v26);
    if ( IsExpandedResources != -2147023728 && IsExpandedResources != -2147024444 )
    {
      v11 = retaddr;
      if ( IsExpandedResources < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x98B,
          (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
          (const char *)(unsigned int)IsExpandedResources);
    }
    LOBYTE(v11) = v26;
    v12 = v26 ? 5 : 0;
    LODWORD(v29) = v12;
    if ( !v26 )
    {
      if ( !BroadcastDVRComponent::IsGameModeGame(v11, v7, (enum GameModeReason *)&v29) )
        return;
      v12 = (unsigned int)v29;
    }
    if ( v8 )
      v9 = v8;
    GetWindowThreadProcessId(v9, &v27);
    if ( v27 )
    {
      if ( v27 == *((_DWORD *)this + 135) )
      {
        try
        {
          v32 = 0LL;
          v33 = 0LL;
          BroadcastDVRComponent::GetNonServiceProcessListAndIds(this, &v32);
          BroadcastDVRComponent::ApplyGameRelatedForGameModeProcess((__int64)this, v27, &v32);
          v36 = 0LL;
          *(_QWORD *)&v37 = 0LL;
          BroadcastDVRComponent::GetSortedUniqueProcessList(v13, &v32, &v36);
          BroadcastDVRComponent::RemoveKnownProcessesFromProcessList(v14, this + 49, &v36);
          BroadcastDVRComponent::TelemetryLogProcessesLaunchedAfterGame(v15, &v36);
          v16 = *((_QWORD *)&v36 + 1);
          v17 = v36;
          v34 = v36;
          while ( v17 != v16 )
          {
            std::vector<Windows::Internal::String>::push_back(this + 49, v17);
            v17 += 8LL;
            v34 = v17;
          }
          std::vector<Windows::Internal::String>::erase(&v36, &hProcess);
          std::_Sort<Windows::Internal::String *,__int64>(this[49], this[50], (this[50] - this[49]) >> 3);
          std::vector<Windows::Internal::String>::_Tidy(&v36);
          std::vector<std::pair<unsigned long,Windows::Internal::String>>::_Tidy(&v32);
        }
        catch ( std::bad_alloc )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x9B2,
            (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
            (const char *)0x8007000ELL);
          return;
        }
        return;
      }
      hProcess = 0LL;
      v30 = OpenProcess(0x1000u, 0, v27);
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        &hProcess,
        v30);
      v30 = 0LL;
      v19 = (char *)hProcess;
      if ( hProcess )
      {
        v30 = 0LL;
        v29 = a2;
        Microsoft::WRL::ComPtr<IImmersiveApplication>::InternalAddRef((__int64 *)&v29);
        if ( a2 )
        {
          if ( (int)Microsoft::WRL::ComPtr<IApplicationView>::As<IWinRTApplicationView>(&v29, (__int64 *)&v30) >= 0 )
          {
            if ( K32GetModuleFileNameExW(v19, 0LL, Filename, 0x104u) )
            {
              FileNameW = PathFindFileNameW(Filename);
              if ( CompareStringOrdinal(FileNameW, -1, L"applicationframehost.exe", -1, 1) == 2 )
              {
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
                if ( v19 != (char *)-1LL )
                  CloseHandle(v19);
                return;
              }
            }
          }
        }
        v36 = 0LL;
        v37 = 0LL;
        v38 = 0LL;
        RmGameModeInitializeResourceRequest(&v36);
        LargestValidResourceRequest = RmGameModeGetLargestValidResourceRequest(&v36);
        if ( LargestValidResourceRequest < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x9D3,
            (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
            (const char *)(LargestValidResourceRequest | 0x10000000u));
LABEL_34:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
          if ( v19 != (char *)-1LL )
            CloseHandle(v19);
          return;
        }
        BroadcastDVRComponent::GetGameModeRequest(this, v12, v7, &v36);
        v22 = RmGameModeRegisterProcess(v19, &v36, 0LL);
        if ( v22 < 0 )
        {
          if ( v22 != -1073740008 )
          {
            v23 = v22 | 0x10000000;
            if ( v23 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x9E1,
                (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
                (const char *)(unsigned int)v23);
          }
          goto LABEL_34;
        }
        *((_DWORD *)this + 135) = v27;
        v32 = 0LL;
        v33 = 0LL;
        BroadcastDVRComponent::GetNonServiceProcessListAndIds(this, &v32);
        BroadcastDVRComponent::ApplyGameRelatedForGameModeProcess((__int64)this, v27, &v32);
        std::vector<Windows::Internal::String>::clear(this + 49);
        BroadcastDVRComponent::GetSortedUniqueProcessList(v24, &v32, this + 49);
        BroadcastDVRComponent::TelemetryLogProcessesLaunchedWithGame(v25, this + 49);
        std::vector<std::pair<unsigned long,Windows::Internal::String>>::_Tidy(&v32);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
      }
      else
      {
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (void *)0x9F3,
          (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
          v18);
      }
      if ( (unsigned __int64)(v19 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v19);
    }
  }
}
