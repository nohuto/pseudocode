/*
 * XREFs of ?UpdateCampaignFiles@ScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1801189B0
 * Callers:
 *     ?DownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x1800AD30C (-DownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 *     ?RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x180115E64 (-RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C78E (memset_0.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180012804 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     std::function_bool___cdecl(AutoFindFile_const_&___ptr64)_::function_bool___cdecl(AutoFindFile_const_&___ptr64)___lambda_b8c4eb742d937d38bf89c76239facb96__void_ @ 0x1800210EC (std--function_bool___cdecl(AutoFindFile_const_-___ptr64)_--function_bool___cdecl(Au_ea_1800210EC.c)
 *     std::function_bool___cdecl(AutoFindFile_const_&___ptr64)_::function_bool___cdecl(AutoFindFile_const_&___ptr64)___lambda_cca4010d9f7756c1d5c18800f108f0aa__void_ @ 0x180021160 (std--function_bool___cdecl(AutoFindFile_const_-___ptr64)_--function_bool___cdecl(Au_ea_180021160.c)
 *     wil::details::ScopeExitFn__lambda_c6c13276aa7d5a625b3b05db72f977a9___::_ScopeExitFn__lambda_c6c13276aa7d5a625b3b05db72f977a9___ @ 0x180021250 (wil--details--ScopeExitFn__lambda_c6c13276aa7d5a625b3b05db72f977a9___--_ScopeExitFn__lambda_c6c1.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180040A44 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x1800421BC (-DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU-$cha.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800431EC (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_trait.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x1800453F8 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@@Z @ 0x180052F58 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_180052F58.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@AEBV10@QEB_W@Z @ 0x18005CAD4 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_18005CAD4.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18005F584 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBV23@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@@Z @ 0x18005F630 (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@A.c)
 *     ?CopyFiles@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00PEAVWideStringStream@34@_NKPEAKK@Z @ 0x18008AF04 (-CopyFiles@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@s.c)
 *     ?IsWindowsServer@Os@Utils@Diagnostics@Microsoft@@SA_NXZ @ 0x180113034 (-IsWindowsServer@Os@Utils@Diagnostics@Microsoft@@SA_NXZ.c)
 *     ?GetSoftLandingFolderForUser@@YAJKPEA_W_K@Z @ 0x1801F3928 (-GetSoftLandingFolderForUser@@YAJKPEA_W_K@Z.c)
 */

// Hidden C++ exception states: #wind=16
bool __fastcall Microsoft::Diagnostics::ScenarioManager::UpdateCampaignFiles(
        Microsoft::Diagnostics::ScenarioManager *this)
{
  bool v2; // bl
  void **v3; // rax
  __int128 *v4; // rdx
  void **v5; // rax
  _QWORD *v6; // rdx
  __int32 v7; // ecx
  _QWORD *v8; // rax
  char IsTestHookEnabled; // si
  char *v10; // rcx
  bool v11; // dl
  unsigned __int64 v12; // r8
  unsigned __int64 v13; // r8
  void **v14; // rax
  void **v15; // rax
  void **v16; // rax
  int v17; // eax
  void **v18; // rax
  _BYTE *v19; // rdx
  BOOL *v21; // [rsp+28h] [rbp-E0h]
  _BYTE v22[4]; // [rsp+48h] [rbp-C0h] BYREF
  int v23; // [rsp+4Ch] [rbp-BCh]
  int v24; // [rsp+50h] [rbp-B8h]
  int SoftLandingFolderForUser; // [rsp+54h] [rbp-B4h] BYREF
  int v26; // [rsp+58h] [rbp-B0h] BYREF
  int v27; // [rsp+5Ch] [rbp-ACh] BYREF
  __int128 v28; // [rsp+68h] [rbp-A0h]
  __int128 v29; // [rsp+78h] [rbp-90h]
  __int128 v30; // [rsp+88h] [rbp-80h]
  __int128 v31; // [rsp+98h] [rbp-70h]
  __int128 v32; // [rsp+A8h] [rbp-60h]
  __int128 v33; // [rsp+B8h] [rbp-50h]
  __int64 v34; // [rsp+C8h] [rbp-40h]
  __int128 v35; // [rsp+D8h] [rbp-30h] BYREF
  __int128 v36; // [rsp+E8h] [rbp-20h] BYREF
  __int128 v37; // [rsp+F8h] [rbp-10h] BYREF
  __int128 v38; // [rsp+108h] [rbp+0h] BYREF
  __m128i v39; // [rsp+118h] [rbp+10h] BYREF
  __m128i v40; // [rsp+128h] [rbp+20h] BYREF
  __int128 v41; // [rsp+138h] [rbp+30h] BYREF
  int v42[4]; // [rsp+148h] [rbp+40h] BYREF
  int v43[4]; // [rsp+158h] [rbp+50h] BYREF
  int v44[4]; // [rsp+168h] [rbp+60h] BYREF
  __int128 v45; // [rsp+178h] [rbp+70h] BYREF
  __int128 v46; // [rsp+188h] [rbp+80h] BYREF
  _OWORD v47[3]; // [rsp+198h] [rbp+90h] BYREF
  int *v48; // [rsp+1C8h] [rbp+C0h]
  char v49; // [rsp+1D0h] [rbp+C8h]
  _OWORD v50[3]; // [rsp+1D8h] [rbp+D0h] BYREF
  _BYTE *v51; // [rsp+208h] [rbp+100h]
  _BYTE v52[72]; // [rsp+218h] [rbp+110h] BYREF
  _BYTE v53[72]; // [rsp+260h] [rbp+158h] BYREF
  _BYTE v54[72]; // [rsp+2A8h] [rbp+1A0h] BYREF
  void *Src[2]; // [rsp+2F0h] [rbp+1E8h] BYREF
  __m128i si128; // [rsp+300h] [rbp+1F8h]
  __int128 v57; // [rsp+318h] [rbp+210h] BYREF
  __int128 v58; // [rsp+328h] [rbp+220h]
  __int128 v59; // [rsp+338h] [rbp+230h]
  int *v60; // [rsp+348h] [rbp+240h]
  __int128 *v61; // [rsp+350h] [rbp+248h]
  void *v62[2]; // [rsp+358h] [rbp+250h] BYREF
  __m128i v63; // [rsp+368h] [rbp+260h]
  void *v64[4]; // [rsp+378h] [rbp+270h] BYREF
  void *v65[4]; // [rsp+398h] [rbp+290h] BYREF
  _OWORD v66[2]; // [rsp+3B8h] [rbp+2B0h] BYREF
  _BYTE v67[48]; // [rsp+3D8h] [rbp+2D0h] BYREF
  _BYTE v68[48]; // [rsp+408h] [rbp+300h] BYREF
  _QWORD v69[6]; // [rsp+438h] [rbp+330h] BYREF
  _QWORD v70[7]; // [rsp+468h] [rbp+360h] BYREF
  _QWORD *v71; // [rsp+4A0h] [rbp+398h]
  _BYTE v72[56]; // [rsp+4A8h] [rbp+3A0h] BYREF
  _BYTE *v73; // [rsp+4E0h] [rbp+3D8h]
  wchar_t v74[264]; // [rsp+4E8h] [rbp+3E0h] BYREF

  v34 = -2LL;
  v2 = 0;
  if ( RtlIsMultiSessionSku() && !(unsigned __int8)Microsoft::Diagnostics::Utils::Os::IsWindowsServer() )
  {
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(Src[0]) = 0;
    std::wstring::assign((char *)Src, L"%DiagtrackStorageRoot%\\SoftLandingStage", 0x27uLL);
    v63 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v62[0]) = 0;
    std::wstring::assign((char *)v62, L"%DiagtrackStorageRoot%\\SoftLanding", 0x22uLL);
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)Src, 1);
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)v62, 1);
    std::wstring::append(Src, L"\\", 1uLL);
    std::wstring::append(v62, L"\\", 1uLL);
    *(_QWORD *)&v57 = off_180265650;
    v61 = &v57;
    memset_0(v52, 0, sizeof(v52));
    v52[0] = 0;
    v52[64] = 0;
    v35 = *(_OWORD *)&Microsoft::Diagnostics::ScenarioManager::k_xmlWildcard;
    v3 = Src;
    if ( si128.m128i_i64[1] >= 8uLL )
      v3 = (void **)Src[0];
    *(_QWORD *)&v30 = v3;
    *((_QWORD *)&v30 + 1) = si128.m128i_i64[0];
    v36 = v30;
    Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern(&v36, &v35, (__int64)&v57, (__int64)v52);
    if ( v61 )
    {
      v4 = &v57;
      LOBYTE(v4) = v61 != &v57;
      (*(void (__fastcall **)(__int128 *, __int128 *))(*(_QWORD *)v61 + 32LL))(v61, v4);
    }
    LOBYTE(v24) = 0;
    std::function_bool___cdecl_AutoFindFile_const_____ptr64__::function_bool___cdecl_AutoFindFile_const_____ptr64____lambda_cca4010d9f7756c1d5c18800f108f0aa__void_(v70);
    memset_0(v53, 0, sizeof(v53));
    v53[0] = 0;
    v53[64] = 0;
    v37 = *(_OWORD *)&Microsoft::Diagnostics::ScenarioManager::k_xmlWildcard;
    v5 = v62;
    if ( v63.m128i_i64[1] >= 8uLL )
      v5 = (void **)v62[0];
    *(_QWORD *)&v28 = v5;
    *((_QWORD *)&v28 + 1) = v63.m128i_i64[0];
    v38 = v28;
    Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern(&v38, &v37, (__int64)v70, (__int64)v53);
    if ( v71 )
    {
      v6 = v70;
      LOBYTE(v6) = v71 != v70;
      (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v71 + 32LL))(v71, v6);
    }
    v7 = *((_DWORD *)xmmword_180345010 + 50);
    if ( v7 != *((_DWORD *)this + 192) )
    {
      v8 = (_QWORD *)((char *)this + 776);
      *((_QWORD *)this + 99) = 0LL;
      if ( *((_QWORD *)this + 100) >= 8uLL )
        v8 = (_QWORD *)*v8;
      *(_WORD *)v8 = 0;
      _InterlockedExchange((volatile __int32 *)this + 192, v7);
    }
    if ( *((_DWORD *)this + 192) == -1 )
      goto LABEL_52;
    v22[0] = 0;
    v23 = 0;
    Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v68);
    Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v67);
    SoftLandingFolderForUser = 0;
    v26 = 0;
    v27 = 0;
    *(_QWORD *)&v57 = Src;
    *((_QWORD *)&v57 + 1) = v22;
    *(_QWORD *)&v58 = v68;
    *((_QWORD *)&v58 + 1) = v67;
    *(_QWORD *)&v59 = &v26;
    *((_QWORD *)&v59 + 1) = &v27;
    v60 = &SoftLandingFolderForUser;
    v47[0] = v57;
    v47[1] = v58;
    v47[2] = v59;
    v48 = &SoftLandingFolderForUser;
    v49 = 1;
    v66[1] = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v66[0]) = 0;
    v39 = *(__m128i *)&off_180267FE0;
    IsTestHookEnabled = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v39, v66);
    v10 = (char *)this + 776;
    if ( IsTestHookEnabled )
    {
      std::wstring::operator=(v10, (unsigned __int64 *)v66);
    }
    else
    {
      *((_QWORD *)this + 99) = 0LL;
      if ( *((_QWORD *)this + 100) >= 8uLL )
        v10 = *(char **)v10;
      *(_WORD *)v10 = 0;
    }
    v40 = *(__m128i *)&off_180267FA0;
    v11 = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v40);
    if ( !v11 && (*((_DWORD *)this + 192) || IsTestHookEnabled) )
    {
      if ( !*((_QWORD *)this + 99) )
      {
        memset_0(v74, 0, 0x208uLL);
        SoftLandingFolderForUser = GetSoftLandingFolderForUser(*((_DWORD *)this + 192), v74, v12);
        if ( SoftLandingFolderForUser < 0 )
        {
          v23 = 2;
          goto LABEL_50;
        }
        v13 = -1LL;
        do
          ++v13;
        while ( v74[v13] );
        std::wstring::assign((char *)this + 776, v74, v13);
        if ( !*((_QWORD *)this + 99) )
        {
          v23 = 3;
          goto LABEL_50;
        }
      }
      Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)this + 388, 1);
      std::operator+<wchar_t>(v64, (_QWORD *)this + 97, L"\\");
      v41 = *(_OWORD *)&Microsoft::Diagnostics::ScenarioManager::k_xmlWildcard;
      Microsoft::Diagnostics::operator+(v65, (unsigned __int64 *)v64, (const void **)&v41);
      Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v69);
      v14 = Src;
      if ( si128.m128i_i64[1] >= 8uLL )
        v14 = (void **)Src[0];
      *(_QWORD *)&v31 = v14;
      *((_QWORD *)&v31 + 1) = si128.m128i_i64[0];
      *(_OWORD *)v42 = v31;
      v15 = v64;
      if ( v64[3] >= (void *)8 )
        v15 = (void **)v64[0];
      *(_QWORD *)&v32 = v15;
      *((void **)&v32 + 1) = v64[2];
      *(_OWORD *)v43 = v32;
      v16 = v65;
      if ( v65[3] >= (void *)8 )
        v16 = (void **)v65[0];
      *(_QWORD *)&v33 = v16;
      *((void **)&v33 + 1) = v65[2];
      *(_OWORD *)v44 = v33;
      LOBYTE(v21) = 0;
      v17 = Microsoft::Diagnostics::Utils::FileSystem::CopyFiles((__m128i *)v44, v43, v42, v69, v21, -1, 0LL, 1u);
      SoftLandingFolderForUser = v17;
      if ( v17 != -2147024894 )
      {
        if ( v17 >= 0 )
        {
          *(_QWORD *)&v57 = this;
          *((_QWORD *)&v57 + 1) = v62;
          *(_QWORD *)&v58 = &v26;
          *((_QWORD *)&v58 + 1) = v67;
          *(_QWORD *)&v59 = v22;
          *((_QWORD *)&v59 + 1) = &v27;
          v60 = (int *)v68;
          v50[0] = v57;
          v50[1] = v58;
          v50[2] = v59;
          v51 = v68;
          std::function_bool___cdecl_AutoFindFile_const_____ptr64__::function_bool___cdecl_AutoFindFile_const_____ptr64____lambda_b8c4eb742d937d38bf89c76239facb96__void_(
            (__int64)v72,
            (__int64)v50);
          memset_0(v54, 0, sizeof(v54));
          v54[0] = 0;
          v54[64] = 0;
          v45 = *(_OWORD *)&Microsoft::Diagnostics::ScenarioManager::k_xmlWildcard;
          v18 = Src;
          if ( si128.m128i_i64[1] >= 8uLL )
            v18 = (void **)Src[0];
          *(_QWORD *)&v29 = v18;
          *((_QWORD *)&v29 + 1) = si128.m128i_i64[0];
          v46 = v29;
          Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern(&v46, &v45, (__int64)v72, (__int64)v54);
          if ( v73 )
          {
            v19 = v72;
            LOBYTE(v19) = v73 != v72;
            (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v73 + 32LL))(v73, v19);
          }
          v2 = v26 != 0;
        }
        else
        {
          v22[0] = 1;
          v23 = 4;
        }
      }
      std::wstring::_Tidy_deallocate((__int64)v69);
      std::wstring::_Tidy_deallocate((__int64)v65);
      std::wstring::_Tidy_deallocate((__int64)v64);
      goto LABEL_51;
    }
    if ( *((_DWORD *)this + 192) )
    {
      if ( !v11 )
      {
LABEL_51:
        std::wstring::_Tidy_deallocate((__int64)v66);
        wil::details::ScopeExitFn__lambda_c6c13276aa7d5a625b3b05db72f977a9___::_ScopeExitFn__lambda_c6c13276aa7d5a625b3b05db72f977a9___((__int64)v47);
        std::wstring::_Tidy_deallocate((__int64)v67);
        std::wstring::_Tidy_deallocate((__int64)v68);
LABEL_52:
        std::wstring::_Tidy_deallocate((__int64)v62);
        std::wstring::_Tidy_deallocate((__int64)Src);
        return v2;
      }
      v23 = 0;
    }
    else
    {
      v23 = 1;
    }
LABEL_50:
    v22[0] = 1;
    goto LABEL_51;
  }
  return 0;
}
