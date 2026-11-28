/*
 * XREFs of ?UpdateCampaignFiles@ScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180118418
 * Callers:
 *     ?DownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x1800A4198 (-DownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 *     ?RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x1801153F8 (-RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C8BE (memset_0.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180012F04 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     std::function_bool___cdecl(AutoFindFile_const_&)_::function_bool___cdecl(AutoFindFile_const_&)___lambda_1104694f8cea972e705ddd813fe9dc72__void_ @ 0x1800217B4 (std--function_bool___cdecl(AutoFindFile_const_-)_--function_bool___cdecl(AutoFindFi_ea_1800217B4.c)
 *     std::function_bool___cdecl(AutoFindFile_const_&)_::function_bool___cdecl(AutoFindFile_const_&)___lambda_c8044dbd139557c1798184e6a78b46ed__void_ @ 0x180021878 (std--function_bool___cdecl(AutoFindFile_const_-)_--function_bool___cdecl(AutoFindFi_ea_180021878.c)
 *     wil::details::lambda_call__lambda_45d6a26868938024b5628da6f2b9d144___::_lambda_call__lambda_45d6a26868938024b5628da6f2b9d144___ @ 0x180021910 (wil--details--lambda_call__lambda_45d6a26868938024b5628da6f2b9d144___--_lambda_call__lambda_45d6.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003F608 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180040D48 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180043770 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_trait.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18004ACE4 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004C4A8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@@Z @ 0x18004D0C8 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_18004D0C8.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@AEBV10@QEB_W@Z @ 0x18005789C (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_18005789C.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18005A340 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBV23@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@@Z @ 0x18005A3B0 (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@A.c)
 *     ?DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x1800A3A48 (-DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU-$cha.c)
 *     ?IsWindowsServer@Os@Utils@Diagnostics@Microsoft@@SA_NXZ @ 0x1800F2680 (-IsWindowsServer@Os@Utils@Diagnostics@Microsoft@@SA_NXZ.c)
 *     ?CopyFiles@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00PEAVEscalationWorkItemState@34@_NKPEAKK2PEAH@Z @ 0x18010E500 (-CopyFiles@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@s.c)
 *     ?GetSoftLandingFolderForUser@@YAJKPEA_W_K@Z @ 0x1801FC538 (-GetSoftLandingFolderForUser@@YAJKPEA_W_K@Z.c)
 */

// Hidden C++ exception states: #wind=13
bool __fastcall Microsoft::Diagnostics::ScenarioManager::UpdateCampaignFiles(
        Microsoft::Diagnostics::ScenarioManager *this)
{
  bool v2; // bl
  void **v4; // rax
  __int128 *v5; // rdx
  void **v6; // rax
  _QWORD *v7; // rdx
  __int32 v8; // ecx
  _WORD **v9; // rdi
  _WORD *v10; // rax
  char IsTestHookEnabled; // r14
  _WORD *v12; // rax
  bool v13; // dl
  unsigned __int64 v14; // r8
  unsigned __int64 v15; // r8
  void **v16; // rax
  void **v17; // rax
  void **v18; // rax
  int v19; // eax
  void **v20; // rax
  _BYTE *v21; // rdx
  int v22; // [rsp+58h] [rbp-B0h] BYREF
  int v23; // [rsp+5Ch] [rbp-ACh]
  int SoftLandingFolderForUser; // [rsp+60h] [rbp-A8h] BYREF
  int v25; // [rsp+64h] [rbp-A4h] BYREF
  int v26; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v27; // [rsp+78h] [rbp-90h]
  __int128 v28; // [rsp+88h] [rbp-80h]
  __int128 v29; // [rsp+98h] [rbp-70h]
  __int128 v30; // [rsp+A8h] [rbp-60h]
  __int128 v31; // [rsp+B8h] [rbp-50h]
  __int128 v32; // [rsp+C8h] [rbp-40h]
  __int64 v33; // [rsp+D8h] [rbp-30h]
  __int128 v34; // [rsp+E8h] [rbp-20h] BYREF
  __int128 v35; // [rsp+F8h] [rbp-10h] BYREF
  __int128 v36; // [rsp+108h] [rbp+0h] BYREF
  __int128 v37; // [rsp+118h] [rbp+10h] BYREF
  __int128 v38; // [rsp+128h] [rbp+20h] BYREF
  __int128 v39; // [rsp+138h] [rbp+30h] BYREF
  __int128 v40; // [rsp+148h] [rbp+40h] BYREF
  int v41[4]; // [rsp+158h] [rbp+50h] BYREF
  int v42[4]; // [rsp+168h] [rbp+60h] BYREF
  int v43[4]; // [rsp+178h] [rbp+70h] BYREF
  __int128 v44; // [rsp+188h] [rbp+80h] BYREF
  __int128 v45; // [rsp+198h] [rbp+90h] BYREF
  _OWORD v46[3]; // [rsp+1A8h] [rbp+A0h] BYREF
  int *v47; // [rsp+1D8h] [rbp+D0h]
  char v48; // [rsp+1E0h] [rbp+D8h]
  _OWORD v49[3]; // [rsp+1E8h] [rbp+E0h] BYREF
  _BYTE *v50; // [rsp+218h] [rbp+110h]
  _BYTE v51[72]; // [rsp+228h] [rbp+120h] BYREF
  _BYTE v52[72]; // [rsp+270h] [rbp+168h] BYREF
  _BYTE v53[72]; // [rsp+2B8h] [rbp+1B0h] BYREF
  void *Src[2]; // [rsp+300h] [rbp+1F8h] BYREF
  __int64 v55; // [rsp+310h] [rbp+208h]
  unsigned __int64 v56; // [rsp+318h] [rbp+210h]
  __int128 v57; // [rsp+328h] [rbp+220h] BYREF
  __int128 v58; // [rsp+338h] [rbp+230h]
  __int128 v59; // [rsp+348h] [rbp+240h]
  int *v60; // [rsp+358h] [rbp+250h]
  __int128 *v61; // [rsp+360h] [rbp+258h]
  void *v62[4]; // [rsp+368h] [rbp+260h] BYREF
  void *v63[4]; // [rsp+388h] [rbp+280h] BYREF
  void *v64[4]; // [rsp+3A8h] [rbp+2A0h] BYREF
  _OWORD v65[2]; // [rsp+3C8h] [rbp+2C0h] BYREF
  _BYTE v66[48]; // [rsp+3E8h] [rbp+2E0h] BYREF
  _BYTE v67[48]; // [rsp+418h] [rbp+310h] BYREF
  _QWORD v68[7]; // [rsp+448h] [rbp+340h] BYREF
  _QWORD *v69; // [rsp+480h] [rbp+378h]
  _BYTE v70[56]; // [rsp+488h] [rbp+380h] BYREF
  _BYTE *v71; // [rsp+4C0h] [rbp+3B8h]
  wchar_t v72[264]; // [rsp+4C8h] [rbp+3C0h] BYREF

  v33 = -2LL;
  v2 = 0;
  if ( !RtlIsMultiSessionSku() || Microsoft::Diagnostics::Utils::Os::IsWindowsServer() )
    return 0;
  std::wstring::wstring((__int64)Src, (const void **)&off_18029FD80);
  std::wstring::wstring((__int64)v62, (const void **)&off_18029FE70);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)Src, 1);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)v62, 1);
  std::wstring::append(Src, L"\\", 1uLL);
  std::wstring::append(v62, L"\\", 1uLL);
  *(_QWORD *)&v57 = off_1802945A8;
  v61 = &v57;
  memset_0(v51, 0, sizeof(v51));
  v34 = *(_OWORD *)&Microsoft::Diagnostics::ScenarioManager::k_xmlWildcard;
  v4 = Src;
  if ( v56 >= 8 )
    v4 = (void **)Src[0];
  *(_QWORD *)&v29 = v4;
  *((_QWORD *)&v29 + 1) = v55;
  v35 = v29;
  Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern(&v35, &v34, (__int64)&v57, (__int64)v51);
  if ( v61 )
  {
    v5 = &v57;
    LOBYTE(v5) = v61 != &v57;
    (*(void (__fastcall **)(__int128 *, __int128 *))(*(_QWORD *)v61 + 32LL))(v61, v5);
  }
  std::function_bool___cdecl_AutoFindFile_const____::function_bool___cdecl_AutoFindFile_const______lambda_c8044dbd139557c1798184e6a78b46ed__void_(v68);
  memset_0(v52, 0, sizeof(v52));
  v36 = *(_OWORD *)&Microsoft::Diagnostics::ScenarioManager::k_xmlWildcard;
  v6 = v62;
  if ( v62[3] >= (void *)8 )
    v6 = (void **)v62[0];
  *(_QWORD *)&v27 = v6;
  *((void **)&v27 + 1) = v62[2];
  v37 = v27;
  Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern(&v37, &v36, (__int64)v68, (__int64)v52);
  if ( v69 )
  {
    v7 = v68;
    LOBYTE(v7) = v69 != v68;
    (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v69 + 32LL))(v69, v7);
  }
  v8 = *((_DWORD *)xmmword_180386410 + 50);
  v9 = (_WORD **)((char *)this + 784);
  if ( v8 != *((_DWORD *)this + 194) )
  {
    v10 = (_WORD *)((char *)this + 784);
    if ( *((_QWORD *)this + 101) >= 8uLL )
      v10 = *v9;
    *((_QWORD *)this + 100) = 0LL;
    *v10 = 0;
    _InterlockedExchange((volatile __int32 *)this + 194, v8);
  }
  if ( *((_DWORD *)this + 194) != -1 )
  {
    LOBYTE(v22) = 0;
    v23 = 0;
    Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v67);
    Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v66);
    SoftLandingFolderForUser = 0;
    v25 = 0;
    v26 = 0;
    *(_QWORD *)&v57 = Src;
    *((_QWORD *)&v57 + 1) = &v22;
    *(_QWORD *)&v58 = v67;
    *((_QWORD *)&v58 + 1) = v66;
    *(_QWORD *)&v59 = &v25;
    *((_QWORD *)&v59 + 1) = &v26;
    v60 = &SoftLandingFolderForUser;
    v46[0] = v57;
    v46[1] = v58;
    v46[2] = v59;
    v47 = &SoftLandingFolderForUser;
    v48 = 1;
    v65[1] = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v65[0]) = 0;
    v38 = *(_OWORD *)&off_180297130;
    IsTestHookEnabled = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v38, v65);
    if ( IsTestHookEnabled )
    {
      std::wstring::operator=((char *)this + 784, (unsigned __int64 *)v65);
    }
    else
    {
      v12 = (_WORD *)((char *)this + 784);
      if ( *((_QWORD *)this + 101) >= 8uLL )
        v12 = *v9;
      *((_QWORD *)this + 100) = 0LL;
      *v12 = 0;
    }
    v39 = *(_OWORD *)&off_18029FE60;
    v13 = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v39);
    if ( !v13 && (*((_DWORD *)this + 194) || IsTestHookEnabled) )
    {
      if ( !*((_QWORD *)this + 100) )
      {
        memset_0(v72, 0, 0x208uLL);
        SoftLandingFolderForUser = GetSoftLandingFolderForUser(*((_DWORD *)this + 194), v72, v14);
        if ( SoftLandingFolderForUser < 0 )
        {
          v23 = 2;
          goto LABEL_51;
        }
        v15 = -1LL;
        do
          ++v15;
        while ( v72[v15] );
        std::wstring::assign((char *)this + 784, v72, v15);
        if ( !*((_QWORD *)this + 100) )
        {
          v23 = 3;
          goto LABEL_51;
        }
      }
      Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)this + 392, 1);
      std::operator+<wchar_t>(v63, (_QWORD *)this + 98, L"\\");
      v40 = *(_OWORD *)&Microsoft::Diagnostics::ScenarioManager::k_xmlWildcard;
      Microsoft::Diagnostics::operator+(v64, (unsigned __int64 *)v63, (const void **)&v40);
      v16 = Src;
      if ( v56 >= 8 )
        v16 = (void **)Src[0];
      *(_QWORD *)&v30 = v16;
      *((_QWORD *)&v30 + 1) = v55;
      *(_OWORD *)v41 = v30;
      v17 = v63;
      if ( v63[3] >= (void *)8 )
        v17 = (void **)v63[0];
      *(_QWORD *)&v31 = v17;
      *((void **)&v31 + 1) = v63[2];
      *(_OWORD *)v42 = v31;
      v18 = v64;
      if ( v64[3] >= (void *)8 )
        v18 = (void **)v64[0];
      *(_QWORD *)&v32 = v18;
      *((void **)&v32 + 1) = v64[2];
      *(_OWORD *)v43 = v32;
      v19 = Microsoft::Diagnostics::Utils::FileSystem::CopyFiles(
              (const void **)v43,
              v42,
              v41,
              0LL,
              0,
              0xFFFFFFFF,
              0LL,
              1u,
              0,
              0LL);
      SoftLandingFolderForUser = v19;
      if ( v19 != -2147024894 )
      {
        if ( v19 >= 0 )
        {
          *(_QWORD *)&v57 = this;
          *((_QWORD *)&v57 + 1) = v62;
          *(_QWORD *)&v58 = &v25;
          *((_QWORD *)&v58 + 1) = v66;
          *(_QWORD *)&v59 = &v22;
          *((_QWORD *)&v59 + 1) = &v26;
          v60 = (int *)v67;
          v49[0] = v57;
          v49[1] = v58;
          v49[2] = v59;
          v50 = v67;
          std::function_bool___cdecl_AutoFindFile_const____::function_bool___cdecl_AutoFindFile_const______lambda_1104694f8cea972e705ddd813fe9dc72__void_(
            (__int64)v70,
            (__int64)v49);
          memset_0(v53, 0, sizeof(v53));
          v44 = *(_OWORD *)&Microsoft::Diagnostics::ScenarioManager::k_xmlWildcard;
          v20 = Src;
          if ( v56 >= 8 )
            v20 = (void **)Src[0];
          *(_QWORD *)&v28 = v20;
          *((_QWORD *)&v28 + 1) = v55;
          v45 = v28;
          Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern(&v45, &v44, (__int64)v70, (__int64)v53);
          if ( v71 )
          {
            v21 = v70;
            LOBYTE(v21) = v71 != v70;
            (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v71 + 32LL))(v71, v21);
          }
          v2 = v25 != 0;
        }
        else
        {
          LOBYTE(v22) = 1;
          v23 = 4;
        }
      }
      std::wstring::_Tidy_deallocate((__int64)v64);
      std::wstring::_Tidy_deallocate((__int64)v63);
      goto LABEL_52;
    }
    if ( *((_DWORD *)this + 194) )
    {
      if ( !v13 )
      {
LABEL_52:
        std::wstring::_Tidy_deallocate((__int64)v65);
        wil::details::lambda_call__lambda_45d6a26868938024b5628da6f2b9d144___::_lambda_call__lambda_45d6a26868938024b5628da6f2b9d144___((__int64)v46);
        std::wstring::_Tidy_deallocate((__int64)v66);
        std::wstring::_Tidy_deallocate((__int64)v67);
        goto LABEL_53;
      }
      v23 = 0;
    }
    else
    {
      v23 = 1;
    }
LABEL_51:
    LOBYTE(v22) = 1;
    goto LABEL_52;
  }
LABEL_53:
  std::wstring::_Tidy_deallocate((__int64)v62);
  std::wstring::_Tidy_deallocate((__int64)Src);
  return v2;
}
