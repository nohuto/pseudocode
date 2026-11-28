/*
 * XREFs of ?GetNonServiceProcessListAndIds@GamingOverlayExperienceManager@@AEAAXAEAV?$vector@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@K@Z @ 0x1801C9170
 * Callers:
 *     ?GetProperty@GamingOverlayExperienceManager@@UEAAJPEAUHSTRING__@@PEAPEAU2@@Z @ 0x1801C9830 (-GetProperty@GamingOverlayExperienceManager@@UEAAJPEAUHSTRING__@@PEAPEAU2@@Z.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180023E0C (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _alloca_probe @ 0x180065FB0 (_alloca_probe.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x1800D41E8 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180112F80 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?GetPathProcessNameFromProcessId@GamingOverlayExperienceManager@@AEAAJKAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801C96AC (-GetPathProcessNameFromProcessId@GamingOverlayExperienceManager@@AEAAJKAEAV-$basic_string@GU-$ch.c)
 *     ?_Reallocate@?$vector@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@IEAAX_K@Z @ 0x1801CE024 (-_Reallocate@-$vector@U-$pair@KV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@st.c)
 *     ?_Tidy@?$vector@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@IEAAXXZ @ 0x1801CE55C (-_Tidy@-$vector@U-$pair@KV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@V-$.c)
 *     ?push_back@?$vector@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@QEAAX$$QEAU?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@Z @ 0x1801CEE54 (-push_back@-$vector@U-$pair@KV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall GamingOverlayExperienceManager::GetNonServiceProcessListAndIds(__int64 a1, __int64 a2, int a3)
{
  int v3; // r14d
  __int64 v5; // rcx
  const char *v6; // r9
  DWORD v7; // edi
  char v8; // r12
  DWORD i; // esi
  DWORD v10; // r13d
  unsigned int v11; // r14d
  const wchar_t **v12; // r15
  const wchar_t *v13; // rcx
  DWORD cbNeeded; // [rsp+24h] [rbp-1104h] BYREF
  __int128 v16; // [rsp+28h] [rbp-1100h] BYREF
  __int64 v17; // [rsp+38h] [rbp-10F0h]
  __int64 v18; // [rsp+40h] [rbp-10E8h]
  wchar_t *String1[3]; // [rsp+48h] [rbp-10E0h] BYREF
  unsigned __int64 v20; // [rsp+60h] [rbp-10C8h]
  DWORD v21; // [rsp+68h] [rbp-10C0h] BYREF
  void *v22[4]; // [rsp+70h] [rbp-10B8h] BYREF
  _QWORD v23[12]; // [rsp+90h] [rbp-1098h] BYREF
  DWORD idProcess[1024]; // [rsp+F0h] [rbp-1038h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1128h] [rbp+0h]

  v18 = -2LL;
  v3 = a3;
  if ( K32EnumProcesses(idProcess, 0x1000u, &cbNeeded) )
  {
    v23[0] = L"svchost.exe";
    v23[1] = L"explorer.exe";
    v23[2] = L"runtimebroker.exe";
    v23[3] = L"services.exe";
    v23[4] = L"sihost.exe";
    v23[5] = L"dllhost.exe";
    v23[6] = L"ShellExperienceHost.exe";
    v23[7] = L"backgroundTaskHost.exe";
    v23[8] = L"taskhostw.exe";
    v23[9] = L"TabExperienceHost.exe";
    v23[10] = L"gamebar.exe";
    v23[11] = L"GameBarPresenceWriter.exe";
    v16 = 0LL;
    v17 = 0LL;
    try
    {
      v7 = cbNeeded >> 2;
      if ( cbNeeded >> 2 )
        std::vector<std::pair<unsigned long,std::wstring>>::_Reallocate(&v16, v7);
      v8 = 0;
      for ( i = 0; i < v7; ++i )
      {
        v20 = 7LL;
        String1[2] = 0LL;
        LOWORD(String1[0]) = 0;
        v10 = idProcess[i];
        if ( v10 != v3 && (int)GamingOverlayExperienceManager::GetPathProcessNameFromProcessId(v5, v10, String1) >= 0 )
        {
          v11 = 0;
          v12 = (const wchar_t **)v23;
          while ( v11 < 0xC )
          {
            v13 = (const wchar_t *)String1;
            if ( v20 >= 8 )
              v13 = String1[0];
            if ( !_wcsicmp(v13, *v12) )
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
            v21 = v10;
            std::wstring::wstring((__int64)v22);
            std::vector<std::pair<unsigned long,std::wstring>>::push_back(&v16, &v21);
            std::wstring::_Tidy(v22, 1, 0LL);
          }
          v3 = a3;
        }
        std::wstring::_Tidy((void **)String1, 1, 0LL);
      }
    }
    catch ( std::bad_alloc )
    {
      wil::details::in1diag3::Log_Hr(
        retaddr,
        1309LL,
        (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
        (const char *)0x8007000ELL);
      goto LABEL_24;
    }
    if ( (__int128 *)a2 != &v16 )
    {
      std::vector<std::pair<unsigned long,std::wstring>>::_Tidy(a2);
      *(_OWORD *)a2 = v16;
      *(_QWORD *)(a2 + 16) = v17;
      v16 = 0LL;
      v17 = 0LL;
    }
LABEL_24:
    std::vector<std::pair<unsigned long,std::wstring>>::_Tidy(&v16);
  }
  else
  {
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x4DE,
      (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      v6);
  }
}
