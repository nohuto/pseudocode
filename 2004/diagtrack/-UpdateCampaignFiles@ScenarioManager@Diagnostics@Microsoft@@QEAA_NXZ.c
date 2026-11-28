/*
 * XREFs of ?UpdateCampaignFiles@ScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180072DF4
 * Callers:
 *     ?DownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAX_N0V?$optional@K@std@@@Z @ 0x180199D80 (-DownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAX_N0V-$optional@K@std@@.c)
 *     ?RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x1801E8A8C (-RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180030AC0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180030C80 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_trait.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180031A28 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800487E0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18004C8A8 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x1800553C0 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@AEBV10@QEB_W@Z @ 0x18005A348 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_18005A348.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@@Z @ 0x180074248 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_180074248.c)
 *     wil::scope_exit__lambda_4fd6f9dcb8994866ba4e6abd5a9d1e8a___ @ 0x180074678 (wil--scope_exit__lambda_4fd6f9dcb8994866ba4e6abd5a9d1e8a___.c)
 *     wil::details::lambda_call__lambda_4fd6f9dcb8994866ba4e6abd5a9d1e8a___::_lambda_call__lambda_4fd6f9dcb8994866ba4e6abd5a9d1e8a___ @ 0x1800746A8 (wil--details--lambda_call__lambda_4fd6f9dcb8994866ba4e6abd5a9d1e8a___--_lambda_call__lambda_4fd6.c)
 *     _lambda_7885d247f2fa0c00e07c54222231c70b_::_lambda_7885d247f2fa0c00e07c54222231c70b_ @ 0x1800746C8 (_lambda_7885d247f2fa0c00e07c54222231c70b_--_lambda_7885d247f2fa0c00e07c54222231c70b_.c)
 *     ?IsWindowsServer@Os@Utils@Diagnostics@Microsoft@@SA_NXZ @ 0x180074704 (-IsWindowsServer@Os@Utils@Diagnostics@Microsoft@@SA_NXZ.c)
 *     std::function_bool___cdecl(AutoFindFile_const_&)_::function_bool___cdecl(AutoFindFile_const_&)___lambda_f1ce11d9175ff25697697e70cc9733db__void_ @ 0x1800747E4 (std--function_bool___cdecl(AutoFindFile_const_-)_--function_bool___cdecl(AutoFindFile_const_-)__.c)
 *     ?DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x180074800 (-DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU-$cha.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180074AC0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     std::function_bool___cdecl(AutoFindFile_const_&)_::function_bool___cdecl(AutoFindFile_const_&)___lambda_b45178cb4cfca254d5f094a9b45753ec__void_ @ 0x180074CF4 (std--function_bool___cdecl(AutoFindFile_const_-)_--function_bool___cdecl(AutoFindFi_ea_180074CF4.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBV23@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@@Z @ 0x180081FAC (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@A.c)
 *     ?GetSoftLandingFolderForUser@@YAJKPEA_W_K@Z @ 0x1800FC3A8 (-GetSoftLandingFolderForUser@@YAJKPEA_W_K@Z.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     memset_0 @ 0x18015E5B8 (memset_0.c)
 *     std::function_bool___cdecl(AutoFindFile_const_&)_::function_bool___cdecl(AutoFindFile_const_&)___lambda_7885d247f2fa0c00e07c54222231c70b__void_ @ 0x1801E2B6C (std--function_bool___cdecl(AutoFindFile_const_-)_--function_bool___cdecl(AutoFindFi_ea_1801E2B6C.c)
 *     ?CopyFiles@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00PEAVEscalationWorkItemState@34@_NKPEAKK2PEAH@Z @ 0x1801E6740 (-CopyFiles@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@s.c)
 *     _guard_dispatch_icall_nop @ 0x1802A7540 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=13
bool __fastcall Microsoft::Diagnostics::ScenarioManager::UpdateCampaignFiles(
        Microsoft::Diagnostics::ScenarioManager *this)
{
  bool v2; // bl
  __int64 v3; // rdx
  char **v4; // rax
  __int64 v5; // rdx
  _BYTE *v6; // rdx
  char **v7; // rax
  _BYTE *v8; // rdx
  __int32 v9; // ecx
  _WORD *v10; // rdx
  __int64 v12; // rax
  char IsTestHookEnabled; // si
  char *v14; // rcx
  _WORD *v15; // rax
  bool v16; // dl
  unsigned __int64 v17; // r8
  char **v18; // rax
  char **v19; // rax
  _QWORD *v20; // rax
  int v21; // eax
  __int64 v22; // rax
  char **v23; // rax
  _BYTE *v24; // rdx
  int v25; // [rsp+20h] [rbp-E0h]
  _BYTE v26[4]; // [rsp+50h] [rbp-B0h] BYREF
  int v27; // [rsp+54h] [rbp-ACh]
  int SoftLandingFolderForUser; // [rsp+58h] [rbp-A8h] BYREF
  int v29; // [rsp+5Ch] [rbp-A4h] BYREF
  _DWORD v30[4]; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v31; // [rsp+70h] [rbp-90h]
  __int128 v32; // [rsp+80h] [rbp-80h]
  __int128 v33; // [rsp+90h] [rbp-70h]
  __int128 v34; // [rsp+A0h] [rbp-60h]
  __int128 v35; // [rsp+B0h] [rbp-50h]
  __int128 v36; // [rsp+C0h] [rbp-40h]
  __int128 v37; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v38; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v39; // [rsp+F0h] [rbp-10h] BYREF
  __int128 v40; // [rsp+100h] [rbp+0h] BYREF
  __int128 v41; // [rsp+110h] [rbp+10h] BYREF
  __int128 v42[2]; // [rsp+120h] [rbp+20h] BYREF
  int v43[4]; // [rsp+140h] [rbp+40h] BYREF
  int v44[4]; // [rsp+150h] [rbp+50h] BYREF
  int v45[4]; // [rsp+160h] [rbp+60h] BYREF
  __int128 v46; // [rsp+170h] [rbp+70h] BYREF
  __int128 v47; // [rsp+180h] [rbp+80h] BYREF
  _OWORD v48[3]; // [rsp+190h] [rbp+90h] BYREF
  __int64 v49; // [rsp+1C0h] [rbp+C0h]
  _BYTE v50[64]; // [rsp+1D0h] [rbp+D0h] BYREF
  _BYTE v51[72]; // [rsp+210h] [rbp+110h] BYREF
  _BYTE v52[72]; // [rsp+258h] [rbp+158h] BYREF
  _BYTE v53[72]; // [rsp+2A0h] [rbp+1A0h] BYREF
  char v54; // [rsp+2E8h] [rbp+1E8h] BYREF
  char v55; // [rsp+320h] [rbp+220h] BYREF
  char *v56[2]; // [rsp+358h] [rbp+258h] BYREF
  __int64 v57; // [rsp+368h] [rbp+268h]
  unsigned __int64 v58; // [rsp+370h] [rbp+270h]
  char *v59[4]; // [rsp+378h] [rbp+278h] BYREF
  char *v60[4]; // [rsp+398h] [rbp+298h] BYREF
  _QWORD v61[4]; // [rsp+3B8h] [rbp+2B8h] BYREF
  char Src[16]; // [rsp+3D8h] [rbp+2D8h] BYREF
  __m128i si128; // [rsp+3E8h] [rbp+2E8h]
  char *v64[4]; // [rsp+3F8h] [rbp+2F8h] BYREF
  int v65; // [rsp+418h] [rbp+318h]
  __int64 v66; // [rsp+420h] [rbp+320h]
  char *v67[4]; // [rsp+428h] [rbp+328h] BYREF
  int v68; // [rsp+448h] [rbp+348h]
  __int64 v69; // [rsp+450h] [rbp+350h]
  _BYTE v70[56]; // [rsp+460h] [rbp+360h] BYREF
  _BYTE *v71; // [rsp+498h] [rbp+398h]
  _BYTE v72[56]; // [rsp+4A0h] [rbp+3A0h] BYREF
  _BYTE *v73; // [rsp+4D8h] [rbp+3D8h]
  _BYTE v74[56]; // [rsp+4E0h] [rbp+3E0h] BYREF
  _BYTE *v75; // [rsp+518h] [rbp+418h]
  wchar_t v76[264]; // [rsp+520h] [rbp+420h] BYREF

  v2 = 0;
  if ( !RtlIsMultiSessionSku() || Microsoft::Diagnostics::Utils::Os::IsWindowsServer() )
    return 0;
  std::wstring::wstring(v56);
  std::wstring::wstring(v59);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)v56, 1);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)v59, 1);
  std::wstring::append(v56, L"\\");
  std::wstring::append(v59, L"\\");
  LOBYTE(v3) = 0;
  std::function_bool___cdecl_AutoFindFile_const____::function_bool___cdecl_AutoFindFile_const______lambda_b45178cb4cfca254d5f094a9b45753ec__void_(
    v70,
    v3);
  memset_0(v51, 0, sizeof(v51));
  v4 = v56;
  if ( v58 >= 8 )
    v4 = (char **)v56[0];
  *(_QWORD *)&v32 = v4;
  *((_QWORD *)&v32 + 1) = v57;
  v37 = *(_OWORD *)&Microsoft::Diagnostics::ScenarioManager::k_xmlWildcard;
  v38 = v32;
  Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern(&v38, &v37, v70, v51);
  if ( v71 )
  {
    v6 = v70;
    LOBYTE(v6) = v71 != v70;
    (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v71 + 32LL))(v71, v6);
  }
  LOBYTE(v5) = 0;
  std::function_bool___cdecl_AutoFindFile_const____::function_bool___cdecl_AutoFindFile_const______lambda_f1ce11d9175ff25697697e70cc9733db__void_(
    v72,
    v5);
  memset_0(v52, 0, sizeof(v52));
  v7 = v59;
  if ( v59[3] >= (char *)8 )
    v7 = (char **)v59[0];
  *(_QWORD *)&v31 = v7;
  *((char **)&v31 + 1) = v59[2];
  v39 = *(_OWORD *)&Microsoft::Diagnostics::ScenarioManager::k_xmlWildcard;
  v40 = v31;
  Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern(&v40, &v39, v72, v52);
  if ( v73 )
  {
    v8 = v72;
    LOBYTE(v8) = v73 != v72;
    (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v73 + 32LL))(v73, v8);
  }
  v9 = *((_DWORD *)*(&xmmword_180382A30 + 1) + 70);
  if ( v9 != *((_DWORD *)this + 194) )
  {
    v10 = (_WORD *)((char *)this + 784);
    if ( *((_QWORD *)this + 101) >= 8uLL )
      v10 = (_WORD *)*((_QWORD *)this + 98);
    *((_QWORD *)this + 100) = 0LL;
    *v10 = 0;
    _InterlockedExchange((volatile __int32 *)this + 194, v9);
  }
  if ( *((_DWORD *)this + 194) == -1 )
  {
LABEL_16:
    std::wstring::_Tidy_deallocate((__int64)v59);
    std::wstring::_Tidy_deallocate((__int64)v56);
    return 0;
  }
  v26[0] = 0;
  v27 = 0;
  std::wstring::wstring(v67, word_1802EBAA0);
  v68 = 0x200000;
  v69 = 0LL;
  std::wstring::wstring(v64, word_1802EBAA0);
  v65 = 0x200000;
  v66 = 0LL;
  SoftLandingFolderForUser = 0;
  v29 = 0;
  v30[0] = 0;
  v12 = lambda_7885d247f2fa0c00e07c54222231c70b_::_lambda_7885d247f2fa0c00e07c54222231c70b_(
          (unsigned int)&v54,
          (unsigned int)v56,
          (unsigned int)v26,
          (unsigned int)v67,
          (__int64)v64,
          (__int64)&v29,
          (__int64)v30,
          (__int64)&SoftLandingFolderForUser);
  wil::scope_exit__lambda_4fd6f9dcb8994866ba4e6abd5a9d1e8a___(v50, v12);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  *(_WORD *)Src = 0;
  v41 = *(_OWORD *)&off_1802CDEA8;
  IsTestHookEnabled = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v41, Src);
  v14 = (char *)this + 784;
  if ( IsTestHookEnabled )
  {
    std::wstring::operator=(v14, Src);
  }
  else
  {
    v15 = (_WORD *)((char *)this + 784);
    if ( *((_QWORD *)this + 101) >= 8uLL )
      v15 = *(_WORD **)v14;
    *((_QWORD *)this + 100) = 0LL;
    *v15 = 0;
  }
  v42[0] = *(_OWORD *)&off_1802CD358;
  v16 = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(v42);
  if ( v16 || !*((_DWORD *)this + 194) && !IsTestHookEnabled )
  {
    if ( *((_DWORD *)this + 194) )
    {
      if ( !v16 )
        goto LABEL_53;
      v27 = 0;
    }
    else
    {
      v27 = 1;
    }
LABEL_52:
    v26[0] = 1;
    goto LABEL_53;
  }
  if ( !*((_QWORD *)this + 100) )
  {
    memset_0(v76, 0, 0x208uLL);
    SoftLandingFolderForUser = GetSoftLandingFolderForUser(*((_DWORD *)this + 194), v76, v17);
    if ( SoftLandingFolderForUser < 0 )
    {
      v26[0] = 1;
      v27 = 2;
LABEL_29:
      std::wstring::_Tidy_deallocate((__int64)Src);
      wil::details::lambda_call__lambda_4fd6f9dcb8994866ba4e6abd5a9d1e8a___::_lambda_call__lambda_4fd6f9dcb8994866ba4e6abd5a9d1e8a___(v50);
      std::wstring::_Tidy_deallocate((__int64)v64);
      std::wstring::_Tidy_deallocate((__int64)v67);
      goto LABEL_16;
    }
    std::wstring::assign((void **)this + 98, v76);
    if ( !*((_QWORD *)this + 100) )
    {
      v27 = 3;
      goto LABEL_52;
    }
  }
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)this + 392, 1);
  std::operator+<wchar_t>(v60, (_QWORD *)this + 98, L"\\");
  v42[1] = *(_OWORD *)&Microsoft::Diagnostics::ScenarioManager::k_xmlWildcard;
  Microsoft::Diagnostics::operator+(v61, v60);
  v18 = v56;
  if ( v58 >= 8 )
    v18 = (char **)v56[0];
  *(_QWORD *)&v33 = v18;
  *((_QWORD *)&v33 + 1) = v57;
  *(_OWORD *)v43 = v33;
  v19 = v60;
  if ( v60[3] >= (char *)8 )
    v19 = (char **)v60[0];
  *(_QWORD *)&v34 = v19;
  *((char **)&v34 + 1) = v60[2];
  *(_OWORD *)v44 = v34;
  v20 = v61;
  if ( v61[3] >= 8uLL )
    v20 = (_QWORD *)v61[0];
  *(_QWORD *)&v35 = v20;
  *((_QWORD *)&v35 + 1) = v61[2];
  *(_OWORD *)v45 = v35;
  LOBYTE(v25) = 0;
  v21 = Microsoft::Diagnostics::Utils::FileSystem::CopyFiles((int)v45, (int)v44, (int)v43, 0, v25, -1, 0LL, 1u, 0, 0LL);
  SoftLandingFolderForUser = v21;
  if ( v21 == -2147024894 )
  {
    std::wstring::_Tidy_deallocate((__int64)v61);
    std::wstring::_Tidy_deallocate((__int64)v60);
    goto LABEL_29;
  }
  if ( v21 >= 0 )
  {
    *(_QWORD *)&v31 = v53;
    memset_0(v53, 0, sizeof(v53));
    v22 = lambda_7885d247f2fa0c00e07c54222231c70b_::_lambda_7885d247f2fa0c00e07c54222231c70b_(
            (unsigned int)&v55,
            (_DWORD)this,
            (unsigned int)v59,
            (unsigned int)&v29,
            (__int64)v64,
            (__int64)v26,
            (__int64)v30,
            (__int64)v67);
    v48[0] = *(_OWORD *)v22;
    v48[1] = *(_OWORD *)(v22 + 16);
    v48[2] = *(_OWORD *)(v22 + 32);
    v49 = *(_QWORD *)(v22 + 48);
    std::function_bool___cdecl_AutoFindFile_const____::function_bool___cdecl_AutoFindFile_const______lambda_7885d247f2fa0c00e07c54222231c70b__void_(
      v74,
      v48);
    v23 = v56;
    if ( v58 >= 8 )
      v23 = (char **)v56[0];
    *(_QWORD *)&v36 = v23;
    *((_QWORD *)&v36 + 1) = v57;
    v46 = *(_OWORD *)&Microsoft::Diagnostics::ScenarioManager::k_xmlWildcard;
    v47 = v36;
    Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern(&v47, &v46, v74, v53);
    if ( v75 )
    {
      v24 = v74;
      LOBYTE(v24) = v75 != v74;
      (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v75 + 32LL))(v75, v24);
    }
    v2 = v29 != 0;
  }
  else
  {
    v26[0] = 1;
    v27 = 4;
  }
  std::wstring::_Tidy_deallocate((__int64)v61);
  std::wstring::_Tidy_deallocate((__int64)v60);
LABEL_53:
  std::wstring::_Tidy_deallocate((__int64)Src);
  wil::details::lambda_call__lambda_4fd6f9dcb8994866ba4e6abd5a9d1e8a___::_lambda_call__lambda_4fd6f9dcb8994866ba4e6abd5a9d1e8a___(v50);
  std::wstring::_Tidy_deallocate((__int64)v64);
  std::wstring::_Tidy_deallocate((__int64)v67);
  std::wstring::_Tidy_deallocate((__int64)v59);
  std::wstring::_Tidy_deallocate((__int64)v56);
  return v2;
}
