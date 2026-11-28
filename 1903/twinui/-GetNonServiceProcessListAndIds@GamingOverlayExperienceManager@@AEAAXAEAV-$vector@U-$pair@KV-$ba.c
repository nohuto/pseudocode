/*
 * XREFs of ?GetNonServiceProcessListAndIds@GamingOverlayExperienceManager@@AEAAXAEAV?$vector@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@K@Z @ 0x180250A6C
 * Callers:
 *     ?GetRelevantRunningProcessList@GamingOverlayExperienceManager@@UEAAJKPEAPEAU?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@@Z @ 0x1802511F0 (-GetRelevantRunningProcessList@GamingOverlayExperienceManager@@UEAAJKPEAPEAU-$IVectorView@PEAUHS.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x180053A60 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18007FB08 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _alloca_probe @ 0x1800C7AE0 (_alloca_probe.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180182C58 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?GetPathProcessNameFromProcessId@GamingOverlayExperienceManager@@AEAAJKAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180250F98 (-GetPathProcessNameFromProcessId@GamingOverlayExperienceManager@@AEAAJKAEAV-$basic_string@GU-$ch.c)
 *     ?_Reallocate@?$vector@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@IEAAX_K@Z @ 0x180257E34 (-_Reallocate@-$vector@U-$pair@KV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@st.c)
 *     ?_Tidy@?$vector@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@IEAAXXZ @ 0x180258758 (-_Tidy@-$vector@U-$pair@KV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@V-$.c)
 *     ?push_back@?$vector@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@QEAAX$$QEAU?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@Z @ 0x180259DBC (-push_back@-$vector@U-$pair@KV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall GamingOverlayExperienceManager::GetNonServiceProcessListAndIds(
        GamingOverlayExperienceManager *this,
        std::vector<std::pair<unsigned long,std::wstring >> *processListAndIds,
        unsigned int ignoreProcessId)
{
  unsigned int v3; // r14d
  GamingOverlayExperienceManager *v5; // rcx
  const char *v6; // r9
  unsigned int v7; // edi
  char v8; // r12
  unsigned int i; // esi
  unsigned int v10; // r13d
  unsigned int v11; // r14d
  const wchar_t **v12; // r15
  std::wstring *p_processName; // rcx
  unsigned int cbNeeded; // [rsp+24h] [rbp-1114h] BYREF
  std::vector<std::pair<unsigned long,std::wstring >> processesAndIds; // [rsp+28h] [rbp-1110h] BYREF
  __int64 v17; // [rsp+40h] [rbp-10F8h]
  std::wstring processName; // [rsp+48h] [rbp-10F0h] BYREF
  std::pair<unsigned long,std::wstring > _Val; // [rsp+68h] [rbp-10D0h] BYREF
  wchar_t *osProcesses[13]; // [rsp+90h] [rbp-10A8h] BYREF
  unsigned int aProcesses[1024]; // [rsp+100h] [rbp-1038h] BYREF
  void *retaddr; // [rsp+1138h] [rbp+0h]

  v17 = -2LL;
  v3 = ignoreProcessId;
  if ( K32EnumProcesses(aProcesses, 0x1000u, &cbNeeded) )
  {
    try
    {
      osProcesses[0] = (wchar_t *)L"svchost.exe";
      osProcesses[1] = L"explorer.exe";
      osProcesses[2] = L"runtimebroker.exe";
      osProcesses[3] = L"services.exe";
      osProcesses[4] = L"sihost.exe";
      osProcesses[5] = L"dllhost.exe";
      osProcesses[6] = L"ShellExperienceHost.exe";
      osProcesses[7] = L"StartMenuExperienceHost.exe";
      osProcesses[8] = L"backgroundTaskHost.exe";
      osProcesses[9] = L"taskhostw.exe";
      osProcesses[10] = L"TabExperienceHost.exe";
      osProcesses[11] = L"gamebar.exe";
      osProcesses[12] = L"GameBarPresenceWriter.exe";
      memset(&processesAndIds, 0, sizeof(processesAndIds));
      v7 = cbNeeded >> 2;
      if ( cbNeeded >> 2 )
        std::vector<std::pair<unsigned long,std::wstring>>::_Reallocate(&processesAndIds, cbNeeded >> 2);
      v8 = 0;
      for ( i = 0; i < v7; ++i )
      {
        processName._Myres = 7LL;
        processName._Mysize = 0LL;
        processName._Bx._Buf[0] = 0;
        v10 = aProcesses[i];
        if ( v10 == v3 || GamingOverlayExperienceManager::GetPathProcessNameFromProcessId(v5, v10, &processName) < 0 )
        {
          std::wstring::_Tidy(&processName, 1, 0LL);
        }
        else
        {
          v11 = 0;
          v12 = (const wchar_t **)osProcesses;
          while ( v11 < 0xD )
          {
            p_processName = &processName;
            if ( processName._Myres >= 8 )
              p_processName = (std::wstring *)processName._Bx._Ptr;
            if ( !_wcsicmp(p_processName->_Bx._Buf, *v12) )
            {
              v8 = 1;
              break;
            }
            ++v11;
            ++v12;
          }
          if ( v8 )
          {
            v8 = 0;
          }
          else
          {
            _Val.first = v10;
            std::wstring::wstring(&_Val.second, &processName);
            std::vector<std::pair<unsigned long,std::wstring>>::push_back(&processesAndIds, &_Val);
            std::wstring::_Tidy(&_Val.second, 1, 0LL);
          }
          std::wstring::_Tidy(&processName, 1, 0LL);
          v3 = ignoreProcessId;
        }
      }
      if ( processListAndIds != &processesAndIds )
      {
        std::vector<std::pair<unsigned long,std::wstring>>::_Tidy(processListAndIds);
        *processListAndIds = processesAndIds;
        memset(&processesAndIds, 0, sizeof(processesAndIds));
      }
    }
    catch ( std::bad_alloc )
    {
      wil::details::in1diag3::Log_Hr(
        retaddr,
        0xA61u,
        "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
        0x8007000E);
    }
    std::vector<std::pair<unsigned long,std::wstring>>::_Tidy(&processesAndIds);
  }
  else
  {
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      0xA21u,
      "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      v6);
  }
}
