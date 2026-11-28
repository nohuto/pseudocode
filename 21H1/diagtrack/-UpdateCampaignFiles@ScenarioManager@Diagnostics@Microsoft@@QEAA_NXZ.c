/*
 * XREFs of ?UpdateCampaignFiles@ScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800D0B40
 * Callers:
 *     ?DownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAX_N0V?$optional@K@std@@@Z @ 0x1800C7720 (-DownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAX_N0V-$optional@K@std@@.c)
 *     ?RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x1801EA1CC (-RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180040180 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180040340 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_trait.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x1800410E8 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x180060540 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x180063308 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800648C8 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?GetSoftLandingFolderForUser@@YAJKPEA_W_K@Z @ 0x18006ECC4 (-GetSoftLandingFolderForUser@@YAJKPEA_W_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@AEBV10@QEB_W@Z @ 0x180079848 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_180079848.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18008A4C0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBV23@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@@Z @ 0x180092AFC (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@A.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@@Z @ 0x1800D0610 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_1800D0610.c)
 *     wil::scope_exit__lambda_4fd6f9dcb8994866ba4e6abd5a9d1e8a___ @ 0x1800D12E4 (wil--scope_exit__lambda_4fd6f9dcb8994866ba4e6abd5a9d1e8a___.c)
 *     wil::details::lambda_call__lambda_4fd6f9dcb8994866ba4e6abd5a9d1e8a___::_lambda_call__lambda_4fd6f9dcb8994866ba4e6abd5a9d1e8a___ @ 0x1800D1314 (wil--details--lambda_call__lambda_4fd6f9dcb8994866ba4e6abd5a9d1e8a___--_lambda_call__lambda_4fd6.c)
 *     _lambda_7885d247f2fa0c00e07c54222231c70b_::_lambda_7885d247f2fa0c00e07c54222231c70b_ @ 0x1800D1334 (_lambda_7885d247f2fa0c00e07c54222231c70b_--_lambda_7885d247f2fa0c00e07c54222231c70b_.c)
 *     ?IsWindowsServer@Os@Utils@Diagnostics@Microsoft@@SA_NXZ @ 0x1800D1370 (-IsWindowsServer@Os@Utils@Diagnostics@Microsoft@@SA_NXZ.c)
 *     std::function_bool___cdecl(AutoFindFile_const_&)_::function_bool___cdecl(AutoFindFile_const_&)___lambda_f1ce11d9175ff25697697e70cc9733db__void_ @ 0x1800D1950 (std--function_bool___cdecl(AutoFindFile_const_-)_--function_bool___cdecl(AutoFindFile_const_-)__.c)
 *     ?DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x1800D196C (-DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU-$cha.c)
 *     std::function_bool___cdecl(AutoFindFile_const_&)_::function_bool___cdecl(AutoFindFile_const_&)___lambda_b45178cb4cfca254d5f094a9b45753ec__void_ @ 0x1800D1C7C (std--function_bool___cdecl(AutoFindFile_const_-)_--function_bool___cdecl(AutoFindFi_ea_1800D1C7C.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     memset_0 @ 0x1801649B8 (memset_0.c)
 *     std::function_bool___cdecl(AutoFindFile_const_&)_::function_bool___cdecl(AutoFindFile_const_&)___lambda_7885d247f2fa0c00e07c54222231c70b__void_ @ 0x1801E42AC (std--function_bool___cdecl(AutoFindFile_const_-)_--function_bool___cdecl(AutoFindFi_ea_1801E42AC.c)
 *     ?CopyFiles@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00PEAVEscalationWorkItemState@34@_NKPEAKK2PEAH@Z @ 0x1801E7E80 (-CopyFiles@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@s.c)
 *     _guard_dispatch_icall_nop @ 0x1802A6140 (_guard_dispatch_icall_nop.c)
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
  void *v17; // r8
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
  __int128 v42; // [rsp+120h] [rbp+20h] BYREF
  __m128i v43; // [rsp+130h] [rbp+30h] BYREF
  int v44[4]; // [rsp+140h] [rbp+40h] BYREF
  int v45[4]; // [rsp+150h] [rbp+50h] BYREF
  int v46[4]; // [rsp+160h] [rbp+60h] BYREF
  __int128 v47; // [rsp+170h] [rbp+70h] BYREF
  __int128 v48; // [rsp+180h] [rbp+80h] BYREF
  _OWORD v49[3]; // [rsp+190h] [rbp+90h] BYREF
  __int64 v50; // [rsp+1C0h] [rbp+C0h]
  _BYTE v51[64]; // [rsp+1D0h] [rbp+D0h] BYREF
  _BYTE v52[72]; // [rsp+210h] [rbp+110h] BYREF
  _BYTE v53[72]; // [rsp+258h] [rbp+158h] BYREF
  _BYTE v54[72]; // [rsp+2A0h] [rbp+1A0h] BYREF
  char v55; // [rsp+2E8h] [rbp+1E8h] BYREF
  char v56; // [rsp+320h] [rbp+220h] BYREF
  char *v57[2]; // [rsp+358h] [rbp+258h] BYREF
  __int64 v58; // [rsp+368h] [rbp+268h]
  unsigned __int64 v59; // [rsp+370h] [rbp+270h]
  char *v60[4]; // [rsp+378h] [rbp+278h] BYREF
  char *v61[4]; // [rsp+398h] [rbp+298h] BYREF
  _QWORD v62[4]; // [rsp+3B8h] [rbp+2B8h] BYREF
  char Src[16]; // [rsp+3D8h] [rbp+2D8h] BYREF
  __m128i si128; // [rsp+3E8h] [rbp+2E8h]
  char *v65[4]; // [rsp+3F8h] [rbp+2F8h] BYREF
  int v66; // [rsp+418h] [rbp+318h]
  __int64 v67; // [rsp+420h] [rbp+320h]
  char *v68[4]; // [rsp+428h] [rbp+328h] BYREF
  int v69; // [rsp+448h] [rbp+348h]
  __int64 v70; // [rsp+450h] [rbp+350h]
  _BYTE v71[56]; // [rsp+460h] [rbp+360h] BYREF
  _BYTE *v72; // [rsp+498h] [rbp+398h]
  _BYTE v73[56]; // [rsp+4A0h] [rbp+3A0h] BYREF
  _BYTE *v74; // [rsp+4D8h] [rbp+3D8h]
  _BYTE v75[56]; // [rsp+4E0h] [rbp+3E0h] BYREF
  _BYTE *v76; // [rsp+518h] [rbp+418h]
  wchar_t v77[264]; // [rsp+520h] [rbp+420h] BYREF

  v2 = 0;
  if ( !RtlIsMultiSessionSku() || Microsoft::Diagnostics::Utils::Os::IsWindowsServer() )
    return 0;
  std::wstring::wstring(v57, (__m128i *)&off_1802CE3F0);
  std::wstring::wstring(v60, (__m128i *)&off_1802CC400);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)v57, 1);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)v60, 1);
  std::wstring::append(v57, L"\\");
  std::wstring::append(v60, L"\\");
  LOBYTE(v3) = 0;
  std::function_bool___cdecl_AutoFindFile_const____::function_bool___cdecl_AutoFindFile_const______lambda_b45178cb4cfca254d5f094a9b45753ec__void_(
    v71,
    v3);
  memset_0(v52, 0, sizeof(v52));
  v4 = v57;
  if ( v59 >= 8 )
    v4 = (char **)v57[0];
  *(_QWORD *)&v32 = v4;
  *((_QWORD *)&v32 + 1) = v58;
  v37 = *(_OWORD *)&Microsoft::Diagnostics::ScenarioManager::k_xmlWildcard;
  v38 = v32;
  Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern(&v38, &v37, v71, v52);
  if ( v72 )
  {
    v6 = v71;
    LOBYTE(v6) = v72 != v71;
    (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v72 + 32LL))(v72, v6);
  }
  LOBYTE(v5) = 0;
  std::function_bool___cdecl_AutoFindFile_const____::function_bool___cdecl_AutoFindFile_const______lambda_f1ce11d9175ff25697697e70cc9733db__void_(
    v73,
    v5);
  memset_0(v53, 0, sizeof(v53));
  v7 = v60;
  if ( v60[3] >= (char *)8 )
    v7 = (char **)v60[0];
  *(_QWORD *)&v31 = v7;
  *((char **)&v31 + 1) = v60[2];
  v39 = *(_OWORD *)&Microsoft::Diagnostics::ScenarioManager::k_xmlWildcard;
  v40 = v31;
  Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern(&v40, &v39, v73, v53);
  if ( v74 )
  {
    v8 = v73;
    LOBYTE(v8) = v74 != v73;
    (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v74 + 32LL))(v74, v8);
  }
  v9 = *((_DWORD *)*(&xmmword_1803808A0 + 1) + 70);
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
    std::wstring::_Tidy_deallocate((__int64)v60);
    std::wstring::_Tidy_deallocate((__int64)v57);
    return 0;
  }
  v26[0] = 0;
  v27 = 0;
  std::wstring::wstring(v68, word_1802E8084);
  v69 = 0x200000;
  v70 = 0LL;
  std::wstring::wstring(v65, word_1802E8084);
  v66 = 0x200000;
  v67 = 0LL;
  SoftLandingFolderForUser = 0;
  v29 = 0;
  v30[0] = 0;
  v12 = lambda_7885d247f2fa0c00e07c54222231c70b_::_lambda_7885d247f2fa0c00e07c54222231c70b_(
          (unsigned int)&v55,
          (unsigned int)v57,
          (unsigned int)v26,
          (unsigned int)v68,
          (__int64)v65,
          (__int64)&v29,
          (__int64)v30,
          (__int64)&SoftLandingFolderForUser);
  wil::scope_exit__lambda_4fd6f9dcb8994866ba4e6abd5a9d1e8a___(v51, v12);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  *(_WORD *)Src = 0;
  v41 = *(_OWORD *)&off_1802CE3E0;
  IsTestHookEnabled = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v41, (__int64)Src);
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
  v42 = *(_OWORD *)&off_1802CC430;
  v16 = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v42);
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
    memset_0(v77, 0, 0x208uLL);
    SoftLandingFolderForUser = GetSoftLandingFolderForUser(*((_DWORD *)this + 194), v77, v17);
    if ( SoftLandingFolderForUser < 0 )
    {
      v26[0] = 1;
      v27 = 2;
LABEL_29:
      std::wstring::_Tidy_deallocate((__int64)Src);
      wil::details::lambda_call__lambda_4fd6f9dcb8994866ba4e6abd5a9d1e8a___::_lambda_call__lambda_4fd6f9dcb8994866ba4e6abd5a9d1e8a___(v51);
      std::wstring::_Tidy_deallocate((__int64)v65);
      std::wstring::_Tidy_deallocate((__int64)v68);
      goto LABEL_16;
    }
    std::wstring::assign((void **)this + 98, v77);
    if ( !*((_QWORD *)this + 100) )
    {
      v27 = 3;
      goto LABEL_52;
    }
  }
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)this + 392, 1);
  std::operator+<wchar_t>(v61, (_QWORD *)this + 98, L"\\");
  v43 = *(__m128i *)&Microsoft::Diagnostics::ScenarioManager::k_xmlWildcard;
  Microsoft::Diagnostics::operator+(v62, (const void **)v61, &v43);
  v18 = v57;
  if ( v59 >= 8 )
    v18 = (char **)v57[0];
  *(_QWORD *)&v33 = v18;
  *((_QWORD *)&v33 + 1) = v58;
  *(_OWORD *)v44 = v33;
  v19 = v61;
  if ( v61[3] >= (char *)8 )
    v19 = (char **)v61[0];
  *(_QWORD *)&v34 = v19;
  *((char **)&v34 + 1) = v61[2];
  *(_OWORD *)v45 = v34;
  v20 = v62;
  if ( v62[3] >= 8uLL )
    v20 = (_QWORD *)v62[0];
  *(_QWORD *)&v35 = v20;
  *((_QWORD *)&v35 + 1) = v62[2];
  *(_OWORD *)v46 = v35;
  LOBYTE(v25) = 0;
  v21 = Microsoft::Diagnostics::Utils::FileSystem::CopyFiles((int)v46, (int)v45, (int)v44, 0, v25, -1, 0LL, 1u, 0, 0LL);
  SoftLandingFolderForUser = v21;
  if ( v21 == -2147024894 )
  {
    std::wstring::_Tidy_deallocate((__int64)v62);
    std::wstring::_Tidy_deallocate((__int64)v61);
    goto LABEL_29;
  }
  if ( v21 >= 0 )
  {
    *(_QWORD *)&v31 = v54;
    memset_0(v54, 0, sizeof(v54));
    v22 = lambda_7885d247f2fa0c00e07c54222231c70b_::_lambda_7885d247f2fa0c00e07c54222231c70b_(
            (unsigned int)&v56,
            (_DWORD)this,
            (unsigned int)v60,
            (unsigned int)&v29,
            (__int64)v65,
            (__int64)v26,
            (__int64)v30,
            (__int64)v68);
    v49[0] = *(_OWORD *)v22;
    v49[1] = *(_OWORD *)(v22 + 16);
    v49[2] = *(_OWORD *)(v22 + 32);
    v50 = *(_QWORD *)(v22 + 48);
    std::function_bool___cdecl_AutoFindFile_const____::function_bool___cdecl_AutoFindFile_const______lambda_7885d247f2fa0c00e07c54222231c70b__void_(
      v75,
      v49);
    v23 = v57;
    if ( v59 >= 8 )
      v23 = (char **)v57[0];
    *(_QWORD *)&v36 = v23;
    *((_QWORD *)&v36 + 1) = v58;
    v47 = *(_OWORD *)&Microsoft::Diagnostics::ScenarioManager::k_xmlWildcard;
    v48 = v36;
    Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern(&v48, &v47, v75, v54);
    if ( v76 )
    {
      v24 = v75;
      LOBYTE(v24) = v76 != v75;
      (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v76 + 32LL))(v76, v24);
    }
    v2 = v29 != 0;
  }
  else
  {
    v26[0] = 1;
    v27 = 4;
  }
  std::wstring::_Tidy_deallocate((__int64)v62);
  std::wstring::_Tidy_deallocate((__int64)v61);
LABEL_53:
  std::wstring::_Tidy_deallocate((__int64)Src);
  wil::details::lambda_call__lambda_4fd6f9dcb8994866ba4e6abd5a9d1e8a___::_lambda_call__lambda_4fd6f9dcb8994866ba4e6abd5a9d1e8a___(v51);
  std::wstring::_Tidy_deallocate((__int64)v65);
  std::wstring::_Tidy_deallocate((__int64)v68);
  std::wstring::_Tidy_deallocate((__int64)v60);
  std::wstring::_Tidy_deallocate((__int64)v57);
  return v2;
}
