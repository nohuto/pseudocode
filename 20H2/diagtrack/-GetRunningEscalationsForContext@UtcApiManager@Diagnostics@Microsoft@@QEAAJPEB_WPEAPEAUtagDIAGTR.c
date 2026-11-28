/*
 * XREFs of ?GetRunningEscalationsForContext@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEAPEAUtagDIAGTRACK_ESCALATION_RESULT@@PEAK@Z @ 0x1801C9DC0
 * Callers:
 *     UtcApi_GetRunningEscalationsForContext @ 0x180239AF0 (UtcApi_GetRunningEscalationsForContext.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180044518 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??0?$map@U_GUID@@U?$pair@U_GUID@@J@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@U?$pair@U_GUID@@J@std@@@std@@@3@@std@@QEAA@XZ @ 0x18004EE70 (--0-$map@U_GUID@@U-$pair@U_GUID@@J@std@@ULessGuid@@V-$allocator@U-$pair@$$CBU_GUID@@U-$pair@U_GU.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800530C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@AEAAXXZ @ 0x18007C6B8 (-_Tidy@-$vector@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@AEAAXXZ.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18009DD68 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBKV-$basic_str.c)
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x1800BC150 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     ?Split@String@Utils@Diagnostics@Microsoft@@SA?AV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@0@Z @ 0x1800BC3E0 (-Split@String@Utils@Diagnostics@Microsoft@@SA-AV-$vector@V-$basic_string@_WU-$char_traits@_W@std.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801593FC (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$_Tree@V?$_Tmap_traits@U_GUID@@U?$pair@U_GUID@@J@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@U?$pair@U_GUID@@J@std@@@std@@@3@$0A@@std@@@std@@QEAA@XZ @ 0x1801BC924 (--1-$_Tree@V-$_Tmap_traits@U_GUID@@U-$pair@U_GUID@@J@std@@ULessGuid@@V-$allocator@U-$pair@$$CBU_.c)
 *     ??A?$map@U_GUID@@U?$pair@U_GUID@@J@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@U?$pair@U_GUID@@J@std@@@std@@@3@@std@@QEAAAEAU?$pair@U_GUID@@J@1@AEBU_GUID@@@Z @ 0x1801BCF84 (--A-$map@U_GUID@@U-$pair@U_GUID@@J@std@@ULessGuid@@V-$allocator@U-$pair@$$CBU_GUID@@U-$pair@U_GU.c)
 *     ?IsEscalationRunning@UtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@PEAHPEAU_GUID@@@Z @ 0x1801CA7B8 (-IsEscalationRunning@UtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATIO.c)
 *     ?GetScenariosForPath@UifApiManager@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@5@@Z @ 0x1801D8FA0 (-GetScenariosForPath@UifApiManager@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@_WU-$char_trai.c)
 */

// Hidden C++ exception states: #wind=4 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::GetRunningEscalationsForContext(
        Microsoft::Diagnostics::UtcApiManager *this,
        wchar_t *a2,
        struct tagDIAGTRACK_ESCALATION_RESULT **a3,
        unsigned int *a4)
{
  unsigned int v8; // ebx
  __int64 v9; // rax
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v13; // rsi
  int ScenariosForPath; // edi
  __int64 *v15; // rdi
  int IsEscalationRunning; // eax
  int v17; // esi
  __m128i *v18; // rax
  char *v19; // rax
  unsigned int v20; // eax
  struct tagDIAGTRACK_ESCALATION_RESULT *v21; // rax
  __int64 v22; // r10
  __int64 v23; // rax
  __int64 v24; // r8
  int v25[4]; // [rsp+20h] [rbp-D8h] BYREF
  __int128 v26; // [rsp+30h] [rbp-C8h] BYREF
  __int128 v27; // [rsp+40h] [rbp-B8h] BYREF
  __int64 v28; // [rsp+50h] [rbp-A8h]
  char *v29[3]; // [rsp+58h] [rbp-A0h] BYREF
  GUID v30; // [rsp+70h] [rbp-88h] BYREF
  _OWORD v31[2]; // [rsp+80h] [rbp-78h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  v8 = 0;
  if ( !a2 || !a3 || !a4 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x14D4,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  *(_QWORD *)v25 = L"\\";
  *(_QWORD *)&v25[2] = 1LL;
  v30 = *(GUID *)v25;
  *(_QWORD *)v25 = a2;
  v9 = -1LL;
  do
    ++v9;
  while ( a2[v9] );
  *(_QWORD *)&v25[2] = v9;
  v26 = *(_OWORD *)v25;
  Microsoft::Diagnostics::Utils::String::Split((__int64)v29, (char **)&v26, (__m128i *)&v30);
  if ( (v29[1] - v29[0]) >> 5 != 4 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x14DC,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x80070057LL);
    std::vector<std::wstring>::_Tidy(v29);
    return 2147942487LL;
  }
  v27 = 0LL;
  v28 = 0LL;
  v13 = *((_QWORD *)this + 110);
  std::wstring::wstring((char **)v31, a2, v10, v11);
  ScenariosForPath = Microsoft::Diagnostics::UifApiManager::GetScenariosForPath(v13, v31, &v27);
  std::wstring::_Tidy_deallocate((char **)v31);
  if ( ScenariosForPath < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x14E2,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)(unsigned int)ScenariosForPath);
    std::vector<_GUID>::_Tidy((__int64)&v27);
    std::vector<std::wstring>::_Tidy(v29);
    return (unsigned int)ScenariosForPath;
  }
  v15 = (__int64 *)v27;
  if ( *((_QWORD *)&v27 + 1) - (_QWORD)v27 < 0x10uLL )
  {
    std::vector<_GUID>::_Tidy((__int64)&v27);
    std::vector<std::wstring>::_Tidy(v29);
    return 130360068LL;
  }
  std::map<_GUID,std::pair<_GUID,long>,LessGuid,std::allocator<std::pair<_GUID const,std::pair<_GUID,long>>>>::map<_GUID,std::pair<_GUID,long>,LessGuid,std::allocator<std::pair<_GUID const,std::pair<_GUID,long>>>>((__int64 *)v25);
  while ( v15 != *((__int64 **)&v27 + 1) )
  {
    LODWORD(v26) = 0;
    v30 = GUID_NULL;
    v31[0] = *(_OWORD *)v15;
    IsEscalationRunning = Microsoft::Diagnostics::UtcApiManager::IsEscalationRunning(this, v31, &v26, &v30);
    v17 = IsEscalationRunning;
    if ( !(_DWORD)v26 )
    {
      if ( IsEscalationRunning >= 0 )
        goto LABEL_20;
LABEL_18:
      *(GUID *)std::map<_GUID,std::pair<_GUID,long>,LessGuid,std::allocator<std::pair<_GUID const,std::pair<_GUID,long>>>>::operator[](
                 (__int64 *)v25,
                 v15) = GUID_NULL;
      v19 = std::map<_GUID,std::pair<_GUID,long>,LessGuid,std::allocator<std::pair<_GUID const,std::pair<_GUID,long>>>>::operator[](
              (__int64 *)v25,
              v15);
      goto LABEL_19;
    }
    if ( IsEscalationRunning < 0 )
      goto LABEL_18;
    v18 = (__m128i *)std::map<_GUID,std::pair<_GUID,long>,LessGuid,std::allocator<std::pair<_GUID const,std::pair<_GUID,long>>>>::operator[](
                       (__int64 *)v25,
                       v15);
    *(GUID *)v18 = v30;
    v19 = std::map<_GUID,std::pair<_GUID,long>,LessGuid,std::allocator<std::pair<_GUID const,std::pair<_GUID,long>>>>::operator[](
            (__int64 *)v25,
            v15);
LABEL_19:
    *((_DWORD *)v19 + 4) = v17;
LABEL_20:
    v15 += 2;
  }
  v20 = v25[2];
  *a4 = v25[2];
  v21 = (struct tagDIAGTRACK_ESCALATION_RESULT *)operator new[](
                                                   36LL * v20,
                                                   (const struct std::nothrow_t *)&std::nothrow);
  *a3 = v21;
  if ( v21 )
  {
    v22 = *(_QWORD *)v25;
    v23 = **(_QWORD **)v25;
    *(_QWORD *)&v26 = **(_QWORD **)v25;
    while ( v23 != v22 )
    {
      v24 = 9LL * v8;
      *(_OWORD *)((char *)*a3 + 4 * v24) = *(_OWORD *)(v23 + 28);
      *(_OWORD *)((char *)*a3 + 4 * v24 + 16) = *(_OWORD *)(v23 + 44);
      *((_DWORD *)*a3 + v24 + 8) = *(_DWORD *)(v23 + 60);
      ++v8;
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,std::string>>>,std::_Iterator_base0>::operator++((__int64 **)&v26);
      v23 = v26;
    }
    std::_Tree<std::_Tmap_traits<_GUID,std::pair<_GUID,long>,LessGuid,std::allocator<std::pair<_GUID const,std::pair<_GUID,long>>>,0>>::~_Tree<std::_Tmap_traits<_GUID,std::pair<_GUID,long>,LessGuid,std::allocator<std::pair<_GUID const,std::pair<_GUID,long>>>,0>>((char **)v25);
    std::vector<_GUID>::_Tidy((__int64)&v27);
    std::vector<std::wstring>::_Tidy(v29);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x150B,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x8007000ELL);
    std::_Tree<std::_Tmap_traits<_GUID,std::pair<_GUID,long>,LessGuid,std::allocator<std::pair<_GUID const,std::pair<_GUID,long>>>,0>>::~_Tree<std::_Tmap_traits<_GUID,std::pair<_GUID,long>,LessGuid,std::allocator<std::pair<_GUID const,std::pair<_GUID,long>>>,0>>((char **)v25);
    std::vector<_GUID>::_Tidy((__int64)&v27);
    std::vector<std::wstring>::_Tidy(v29);
    return 2147942414LL;
  }
}
