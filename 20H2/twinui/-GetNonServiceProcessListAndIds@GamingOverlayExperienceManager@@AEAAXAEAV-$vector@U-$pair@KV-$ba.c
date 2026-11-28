/*
 * XREFs of ?GetNonServiceProcessListAndIds@GamingOverlayExperienceManager@@AEAAXAEAV?$vector@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@K@Z @ 0x18022B74C
 * Callers:
 *     ?GetRelevantRunningProcessList@GamingOverlayExperienceManager@@UEAAJKPEAPEAU?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@@Z @ 0x18022BEC0 (-GetRelevantRunningProcessList@GamingOverlayExperienceManager@@UEAAJKPEAPEAU-$IVectorView@PEAUHS.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x1800659D4 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180068100 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 *     _alloca_probe @ 0x1800CB950 (_alloca_probe.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180164AB4 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?GetPathProcessNameFromProcessId@GamingOverlayExperienceManager@@AEAAJKAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18022BC68 (-GetPathProcessNameFromProcessId@GamingOverlayExperienceManager@@AEAAJKAEAV-$basic_string@GU-$ch.c)
 *     ?_Tidy@?$vector@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@IEAAXXZ @ 0x180233890 (-_Tidy@-$vector@U-$pair@KV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@V-$.c)
 *     ?push_back@?$vector@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@QEAAX$$QEAU?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@Z @ 0x180234F10 (-push_back@-$vector@U-$pair@KV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@.c)
 *     ?reserve@?$vector@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@QEAAX_K@Z @ 0x1802350D4 (-reserve@-$vector@U-$pair@KV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@V.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall GamingOverlayExperienceManager::GetNonServiceProcessListAndIds(__int64 a1, __int64 a2, int a3)
{
  int v3; // r14d
  const char *v5; // r9
  DWORD v6; // edi
  DWORD v7; // r13d
  unsigned int v8; // r14d
  const wchar_t **v9; // r15
  const wchar_t *v10; // rcx
  char v11; // r12
  __int64 v12; // rcx
  DWORD i; // esi
  DWORD cbNeeded; // [rsp+24h] [rbp-1114h] BYREF
  __int128 v16; // [rsp+28h] [rbp-1110h] BYREF
  __int64 v17; // [rsp+38h] [rbp-1100h]
  __int64 v18; // [rsp+40h] [rbp-10F8h]
  wchar_t *String1[3]; // [rsp+48h] [rbp-10F0h] BYREF
  unsigned __int64 v20; // [rsp+60h] [rbp-10D8h]
  DWORD v21; // [rsp+68h] [rbp-10D0h] BYREF
  void *v22[4]; // [rsp+70h] [rbp-10C8h] BYREF
  _QWORD v23[14]; // [rsp+90h] [rbp-10A8h] BYREF
  DWORD idProcess[1024]; // [rsp+100h] [rbp-1038h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1138h] [rbp+0h]

  v18 = -2LL;
  v3 = a3;
  if ( K32EnumProcesses(idProcess, 0x1000u, &cbNeeded) )
  {
    try
    {
      v23[0] = L"svchost.exe";
      v23[1] = L"explorer.exe";
      v23[2] = L"runtimebroker.exe";
      v23[3] = L"services.exe";
      v23[4] = L"sihost.exe";
      v23[5] = L"dllhost.exe";
      v23[6] = L"ShellExperienceHost.exe";
      v23[7] = L"StartMenuExperienceHost.exe";
      v23[8] = L"backgroundTaskHost.exe";
      v23[9] = L"taskhostw.exe";
      v23[10] = L"TabExperienceHost.exe";
      v23[11] = L"gamebar.exe";
      v23[12] = L"GameBarPresenceWriter.exe";
      v16 = 0LL;
      v17 = 0LL;
      v6 = cbNeeded >> 2;
      std::vector<std::pair<unsigned long,std::wstring>>::reserve(&v16, cbNeeded >> 2);
      v11 = 0;
      for ( i = 0; i < v6; ++i )
      {
        v20 = 7LL;
        String1[2] = 0LL;
        LOWORD(String1[0]) = 0;
        v7 = idProcess[i];
        if ( v7 != v3 && (int)GamingOverlayExperienceManager::GetPathProcessNameFromProcessId(v12, v7, String1) >= 0 )
        {
          v8 = 0;
          v9 = (const wchar_t **)v23;
          while ( v8 < 0xD )
          {
            v10 = (const wchar_t *)String1;
            if ( v20 >= 8 )
              v10 = String1[0];
            if ( !_wcsicmp(v10, *v9) )
            {
              v11 = 1;
              break;
            }
            ++v8;
            ++v9;
          }
          if ( v11 )
          {
            v11 = 0;
          }
          else
          {
            v21 = v7;
            std::wstring::wstring((__int64)v22);
            std::vector<std::pair<unsigned long,std::wstring>>::push_back(&v16, &v21);
            std::wstring::_Tidy(v22, 1, 0LL);
          }
          v3 = a3;
        }
        std::wstring::_Tidy((void **)String1, 1, 0LL);
      }
      if ( (__int128 *)a2 != &v16 )
      {
        std::vector<std::pair<unsigned long,std::wstring>>::_Tidy(a2);
        *(_OWORD *)a2 = v16;
        *(_QWORD *)(a2 + 16) = v17;
        v16 = 0LL;
        v17 = 0LL;
      }
    }
    catch ( std::bad_alloc )
    {
      wil::details::in1diag3::Log_Hr(
        retaddr,
        (void *)0xA62,
        (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
        (const char *)0x8007000ELL);
    }
    std::vector<std::pair<unsigned long,std::wstring>>::_Tidy(&v16);
  }
  else
  {
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0xA22,
      (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      v5);
  }
}
