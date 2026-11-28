/*
 * XREFs of ?RegisterForTelemetryOptInRegKeyListenersImpl@ScenarioManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18007368C
 * Callers:
 *     ?RegisterForTelemetryOptInRegKeyListeners@ScenarioManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800F9504 (-RegisterForTelemetryOptInRegKeyListeners@ScenarioManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001FCCC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x180030DBC (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18004C8A8 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x18004D064 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ?reserve@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K@Z @ 0x18004E0E0 (-reserve@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@AEBV10@QEB_W@Z @ 0x18005A348 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_18005A348.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18005E720 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?GetUserIds@ScenarioManager@Diagnostics@Microsoft@@CAJAEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@@Z @ 0x180073C00 (-GetUserIds@ScenarioManager@Diagnostics@Microsoft@@CAJAEAV-$vector@V-$basic_string@_WU-$char_tra.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@@Z @ 0x180074248 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_180074248.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAX@std@@@1@PEAU?$_Tree_node@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAX@1@@Z @ 0x180074358 (--$_Erase_tree@V-$allocator@U-$_Tree_node@V-$unique_any_t@V-$unique_storage@U-$resource_policy@P.c)
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x1800ADC08 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800EE050 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RegisterForValueChangeNotifications@Registry@Utils@Diagnostics@Microsoft@@SAJPEAXPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@K@Z @ 0x1800F9698 (-RegisterForValueChangeNotifications@Registry@Utils@Diagnostics@Microsoft@@SAJPEAXPEAUHKEY__@@V-.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18011C138 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ??$emplace@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@?$_Tree@V?$_Tset_traits@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@U?$less@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@V?$allocator@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@4@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@@std@@@std@@_N@1@$$QEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x18014E3E0 (--$emplace@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCl.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     ?SaveUserPolicyOptInLevel@ScenarioManager@Diagnostics@Microsoft@@CAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K0@Z @ 0x1801E9190 (-SaveUserPolicyOptInLevel@ScenarioManager@Diagnostics@Microsoft@@CAXV-$basic_string_view@_WU-$ch.c)
 */

// Hidden C++ exception states: #wind=5 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::ScenarioManager::RegisterForTelemetryOptInRegKeyListenersImpl(
        Microsoft::Diagnostics::ScenarioManager *this)
{
  unsigned int v2; // edi
  int UserIds; // eax
  unsigned int v4; // ebx
  _QWORD *v6; // rbx
  char IsTestHookEnabled; // r12
  _QWORD *i; // rbx
  int v9; // edi
  char **v10; // rax
  __int64 v11; // r15
  char **v12; // rax
  _QWORD *v13; // rax
  int v14; // esi
  _QWORD *v15; // rax
  __int64 v16; // rcx
  _QWORD *v17; // rax
  _QWORD *v18; // rax
  int Dword; // esi
  __int64 v20; // rcx
  _QWORD *v21; // rax
  int v22; // [rsp+20h] [rbp-1A8h]
  unsigned int v23; // [rsp+30h] [rbp-198h] BYREF
  int v24; // [rsp+34h] [rbp-194h]
  HKEY hKey; // [rsp+38h] [rbp-190h] BYREF
  __int128 v26; // [rsp+40h] [rbp-188h] BYREF
  void *v27[2]; // [rsp+50h] [rbp-178h] BYREF
  __int64 v28; // [rsp+60h] [rbp-168h]
  __int128 v29; // [rsp+70h] [rbp-158h] BYREF
  __int128 v30; // [rsp+80h] [rbp-148h]
  __int128 v31; // [rsp+90h] [rbp-138h]
  __int128 v32; // [rsp+A0h] [rbp-128h]
  __int128 v33; // [rsp+B0h] [rbp-118h]
  __int128 v34; // [rsp+C0h] [rbp-108h]
  __int128 v35; // [rsp+D0h] [rbp-F8h]
  __int128 v36; // [rsp+E0h] [rbp-E8h]
  __int128 v37; // [rsp+F0h] [rbp-D8h]
  _BYTE v38[16]; // [rsp+100h] [rbp-C8h] BYREF
  _QWORD v39[2]; // [rsp+110h] [rbp-B8h] BYREF
  __int64 v40; // [rsp+120h] [rbp-A8h]
  unsigned __int64 v41; // [rsp+128h] [rbp-A0h]
  __int128 Src; // [rsp+130h] [rbp-98h] BYREF
  __int64 v43; // [rsp+140h] [rbp-88h]
  __int64 v44; // [rsp+148h] [rbp-80h]
  _QWORD v45[2]; // [rsp+150h] [rbp-78h] BYREF
  __int64 v46; // [rsp+160h] [rbp-68h]
  __int64 v47; // [rsp+168h] [rbp-60h]
  _OWORD v48[2]; // [rsp+170h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+0h]

  v2 = 0;
  v24 = 0;
  *(_OWORD *)v27 = 0LL;
  v28 = 0LL;
  UserIds = Microsoft::Diagnostics::ScenarioManager::GetUserIds(v27);
  v4 = UserIds;
  if ( UserIds >= 0 )
  {
    v6 = (_QWORD *)*((_QWORD *)this + 108);
    std::_Tree_val<std::_Tree_simple_types<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>>>::_Erase_tree<std::allocator<std::_Tree_node<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>,void *>>>(
      (char *)this + 864,
      (char *)this + 864,
      v6[1]);
    v6[1] = v6;
    *v6 = v6;
    v6[2] = v6;
    *((_QWORD *)this + 109) = 0LL;
    v46 = 0LL;
    v47 = 7LL;
    LOWORD(v45[0]) = 0;
    v29 = *(_OWORD *)&off_1802CDE68;
    IsTestHookEnabled = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v29, v45);
    for ( i = v27[0]; i != v27[1]; i += 4 )
    {
      v40 = 0LL;
      v41 = 7LL;
      LOWORD(v39[0]) = 0;
      if ( IsTestHookEnabled )
      {
        v43 = 0LL;
        v44 = 7LL;
        LOWORD(Src) = 0;
        v9 = v2 | 1;
        v24 = v9;
        std::wstring::reserve((char **)&Src, v46 + 1);
        std::wstring::append((char **)&Src, v45);
        std::wstring::append((char **)&Src, L"\\");
        v10 = std::wstring::append((char **)&Src, i);
        v48[0] = *(_OWORD *)v10;
        v48[1] = *((_OWORD *)v10 + 1);
        v10[2] = 0LL;
        v10[3] = (char *)7;
        *(_WORD *)v10 = 0;
        std::wstring::operator=((__int64)v39, (__int64)v48);
        std::wstring::_Tidy_deallocate((__int64)v48);
        v2 = v9 & 0xFFFFFFFC | 2;
        std::wstring::_Tidy_deallocate((__int64)&Src);
        v11 = -2147483646LL;
      }
      else
      {
        v12 = std::operator+<wchar_t>((char **)&Src, i, L"\\Software\\Policies\\Microsoft\\Windows\\DataCollection");
        std::wstring::operator=((__int64)v39, (__int64)v12);
        std::wstring::_Tidy_deallocate((__int64)&Src);
        v11 = -2147483645LL;
      }
      hKey = 0LL;
      v13 = v39;
      if ( v41 >= 8 )
        v13 = (_QWORD *)v39[0];
      *(_QWORD *)&v30 = v13;
      *((_QWORD *)&v30 + 1) = v40;
      v26 = v30;
      v14 = Microsoft::Diagnostics::Utils::Registry::RegisterForValueChangeNotifications(
              *((HANDLE *)this + 10),
              (HKEY)v11);
      if ( v14 < 0 )
      {
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
        std::wstring::_Tidy_deallocate((__int64)v39);
        std::wstring::_Tidy_deallocate((__int64)v45);
        std::vector<std::wstring>::_Tidy(v27);
        return (unsigned int)v14;
      }
      std::_Tree<std::_Tset_traits<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>,std::less<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>>,std::allocator<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>>,0>>::emplace<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>>(
        (char *)this + 864,
        v38,
        &hKey);
      v23 = 0;
      *(_QWORD *)&v31 = L"AllowTelemetry";
      *((_QWORD *)&v31 + 1) = 14LL;
      v26 = v31;
      v15 = v39;
      if ( v41 >= 8 )
        v15 = (_QWORD *)v39[0];
      *(_QWORD *)&v32 = v15;
      *((_QWORD *)&v32 + 1) = v40;
      Src = v32;
      if ( (int)Microsoft::Diagnostics::Utils::Registry::GetDword((HKEY)v11, &Src, &v26, &v23) >= 0 )
      {
        *(_QWORD *)&v33 = L"AllowTelemetry";
        *((_QWORD *)&v33 + 1) = 14LL;
        v16 = i[2];
        v17 = i;
        if ( i[3] >= 8uLL )
          v17 = (_QWORD *)*i;
        *(_QWORD *)&v34 = v17;
        *((_QWORD *)&v34 + 1) = v16;
        Src = v33;
        v26 = v34;
        Microsoft::Diagnostics::ScenarioManager::SaveUserPolicyOptInLevel(&v26, v23, &Src);
      }
      *(_QWORD *)&v35 = L"AllowTelemetry_PolicyManager";
      *((_QWORD *)&v35 + 1) = 28LL;
      Src = v35;
      v18 = v39;
      if ( v41 >= 8 )
        v18 = (_QWORD *)v39[0];
      *(_QWORD *)&v36 = v18;
      *((_QWORD *)&v36 + 1) = v40;
      v26 = v36;
      Dword = Microsoft::Diagnostics::Utils::Registry::GetDword((HKEY)v11, &v26, &Src, &v23);
      if ( Dword >= 0 )
      {
        *(_QWORD *)&v37 = L"AllowTelemetry_PolicyManager";
        *((_QWORD *)&v37 + 1) = 28LL;
        v20 = i[2];
        v21 = i;
        if ( i[3] >= 8uLL )
          v21 = (_QWORD *)*i;
        *(_QWORD *)&v29 = v21;
        *((_QWORD *)&v29 + 1) = v20;
        Src = v37;
        v26 = v29;
        Microsoft::Diagnostics::ScenarioManager::SaveUserPolicyOptInLevel(&v26, v23, &Src);
      }
      if ( Dword < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x1126,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
          (const char *)(unsigned int)Dword);
      if ( hKey )
        RegCloseKey(hKey);
      std::wstring::_Tidy_deallocate((__int64)v39);
    }
    std::wstring::_Tidy_deallocate((__int64)v45);
    std::vector<std::wstring>::_Tidy(v27);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x10EB,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)(unsigned int)UserIds,
      v22);
    std::vector<std::wstring>::_Tidy(v27);
    return v4;
  }
}
