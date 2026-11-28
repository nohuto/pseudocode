/*
 * XREFs of ?GetNonServiceProcessListAndIds@GamingOverlayExperienceManager@@AEAAXAEAV?$vector@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@K@Z @ 0x1802341FC
 * Callers:
 *     ?GetRelevantRunningProcessList@GamingOverlayExperienceManager@@UEAAJKPEAPEAU?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@@Z @ 0x180234960 (-GetRelevantRunningProcessList@GamingOverlayExperienceManager@@UEAAJKPEAPEAU-$IVectorView@PEAUHS.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18003CBF4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _alloca_probe @ 0x1800B1CE0 (_alloca_probe.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x18012A7F8 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180166C50 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?GetPathProcessNameFromProcessId@GamingOverlayExperienceManager@@AEAAJKAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18023470C (-GetPathProcessNameFromProcessId@GamingOverlayExperienceManager@@AEAAJKAEAV-$basic_string@GU-$ch.c)
 *     ?_Reallocate@?$vector@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@IEAAX_K@Z @ 0x18023D154 (-_Reallocate@-$vector@U-$pair@KV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@st.c)
 *     ?_Tidy@?$vector@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@IEAAXXZ @ 0x18023DC0C (-_Tidy@-$vector@U-$pair@KV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@V-$.c)
 *     ?push_back@?$vector@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@QEAAX$$QEAU?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@Z @ 0x18023F46C (-push_back@-$vector@U-$pair@KV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall GamingOverlayExperienceManager::GetNonServiceProcessListAndIds(__int64 a1, __int64 a2, int a3)
{
  int v3; // r14d
  __int64 v5; // rcx
  const char *v6; // r9
  DWORD v7; // edi
  __int64 v8; // rdx
  char v9; // r12
  DWORD i; // esi
  DWORD v11; // r13d
  unsigned int v12; // r14d
  const wchar_t **v13; // r15
  const wchar_t *v14; // rcx
  DWORD cbNeeded; // [rsp+24h] [rbp-1104h] BYREF
  __int128 v17; // [rsp+28h] [rbp-1100h] BYREF
  __int64 v18; // [rsp+38h] [rbp-10F0h]
  __int64 v19; // [rsp+40h] [rbp-10E8h]
  wchar_t *String1[3]; // [rsp+48h] [rbp-10E0h] BYREF
  unsigned __int64 v21; // [rsp+60h] [rbp-10C8h]
  DWORD v22; // [rsp+68h] [rbp-10C0h] BYREF
  void *v23[4]; // [rsp+70h] [rbp-10B8h] BYREF
  _QWORD v24[12]; // [rsp+90h] [rbp-1098h] BYREF
  DWORD idProcess[1024]; // [rsp+F0h] [rbp-1038h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1128h] [rbp+0h]

  v19 = -2LL;
  v3 = a3;
  if ( K32EnumProcesses(idProcess, 0x1000u, &cbNeeded) )
  {
    try
    {
      v24[0] = L"svchost.exe";
      v24[1] = L"explorer.exe";
      v24[2] = L"runtimebroker.exe";
      v24[3] = L"services.exe";
      v24[4] = L"sihost.exe";
      v24[5] = L"dllhost.exe";
      v24[6] = L"ShellExperienceHost.exe";
      v24[7] = L"backgroundTaskHost.exe";
      v24[8] = L"taskhostw.exe";
      v24[9] = L"TabExperienceHost.exe";
      v24[10] = L"gamebar.exe";
      v24[11] = L"GameBarPresenceWriter.exe";
      v17 = 0LL;
      v18 = 0LL;
      v7 = cbNeeded >> 2;
      v8 = cbNeeded >> 2;
      if ( cbNeeded >> 2 )
        std::vector<std::pair<unsigned long,std::wstring>>::_Reallocate(&v17, v7);
      v9 = 0;
      for ( i = 0; i < v7; ++i )
      {
        v21 = 7LL;
        String1[2] = 0LL;
        LOWORD(String1[0]) = 0;
        v11 = idProcess[i];
        if ( v11 != v3 && (int)GamingOverlayExperienceManager::GetPathProcessNameFromProcessId(v5, v11, String1) >= 0 )
        {
          v12 = 0;
          v13 = (const wchar_t **)v24;
          while ( v12 < 0xC )
          {
            v14 = (const wchar_t *)String1;
            if ( v21 >= 8 )
              v14 = String1[0];
            if ( !_wcsicmp(v14, *v13) )
            {
              v9 = 1;
              break;
            }
            ++v12;
            ++v13;
          }
          if ( v9 )
          {
            v9 = 0;
          }
          else
          {
            v22 = v11;
            std::wstring::wstring((__int64)v23);
            std::vector<std::pair<unsigned long,std::wstring>>::push_back(&v17, &v22);
            std::wstring::_Tidy(v23, 1, 0LL);
          }
          v3 = a3;
        }
        std::wstring::_Tidy((void **)String1, 1, 0LL);
      }
      if ( (__int128 *)a2 != &v17 )
      {
        std::vector<std::pair<unsigned long,std::wstring>>::_Tidy(a2, v8);
        *(_OWORD *)a2 = v17;
        *(_QWORD *)(a2 + 16) = v18;
        v17 = 0LL;
        v18 = 0LL;
      }
    }
    catch ( std::bad_alloc )
    {
      wil::details::in1diag3::Log_Hr(
        retaddr,
        2654LL,
        (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
        (const char *)0x8007000ELL);
    }
    std::vector<std::pair<unsigned long,std::wstring>>::_Tidy(&v17, v8);
  }
  else
  {
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0xA1F,
      (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      v6);
  }
}
