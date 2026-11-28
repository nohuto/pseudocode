/*
 * XREFs of ?UpdateCampaignFiles@ScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800D46A0
 * Callers:
 *     ?DownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAX_N0V?$optional@K@std@@@Z @ 0x180192230 (-DownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAX_N0V-$optional@K@std@@.c)
 *     ?RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x1801E822C (-RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18001B7C0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBV23@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@@Z @ 0x180023DEC (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@A.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800265F0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180026E44 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_trait.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180028CF8 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18002D118 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@AEBV10@QEB_W@Z @ 0x18002E130 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_18002E130.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x180037AC0 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180044518 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@@Z @ 0x1800D5AF4 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_1800D5AF4.c)
 *     wil::scope_exit__lambda_4fd6f9dcb8994866ba4e6abd5a9d1e8a___ @ 0x1800D5F24 (wil--scope_exit__lambda_4fd6f9dcb8994866ba4e6abd5a9d1e8a___.c)
 *     wil::details::lambda_call__lambda_4fd6f9dcb8994866ba4e6abd5a9d1e8a___::_lambda_call__lambda_4fd6f9dcb8994866ba4e6abd5a9d1e8a___ @ 0x1800D5F54 (wil--details--lambda_call__lambda_4fd6f9dcb8994866ba4e6abd5a9d1e8a___--_lambda_call__lambda_4fd6.c)
 *     _lambda_7885d247f2fa0c00e07c54222231c70b_::_lambda_7885d247f2fa0c00e07c54222231c70b_ @ 0x1800D5F74 (_lambda_7885d247f2fa0c00e07c54222231c70b_--_lambda_7885d247f2fa0c00e07c54222231c70b_.c)
 *     ?IsWindowsServer@Os@Utils@Diagnostics@Microsoft@@SA_NXZ @ 0x1800D5FB0 (-IsWindowsServer@Os@Utils@Diagnostics@Microsoft@@SA_NXZ.c)
 *     std::function_bool___cdecl(AutoFindFile_const_&)_::function_bool___cdecl(AutoFindFile_const_&)___lambda_f1ce11d9175ff25697697e70cc9733db__void_ @ 0x1800D6090 (std--function_bool___cdecl(AutoFindFile_const_-)_--function_bool___cdecl(AutoFindFile_const_-)__.c)
 *     ?DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x1800D60AC (-DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU-$cha.c)
 *     std::function_bool___cdecl(AutoFindFile_const_&)_::function_bool___cdecl(AutoFindFile_const_&)___lambda_b45178cb4cfca254d5f094a9b45753ec__void_ @ 0x1800D63BC (std--function_bool___cdecl(AutoFindFile_const_-)_--function_bool___cdecl(AutoFindFi_ea_1800D63BC.c)
 *     ?GetSoftLandingFolderForUser@@YAJKPEA_W_K@Z @ 0x180119FC4 (-GetSoftLandingFolderForUser@@YAJKPEA_W_K@Z.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     memset_0 @ 0x180155CB8 (memset_0.c)
 *     std::function_bool___cdecl(AutoFindFile_const_&)_::function_bool___cdecl(AutoFindFile_const_&)___lambda_7885d247f2fa0c00e07c54222231c70b__void_ @ 0x1801E234C (std--function_bool___cdecl(AutoFindFile_const_-)_--function_bool___cdecl(AutoFindFi_ea_1801E234C.c)
 *     ?CopyFiles@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00PEAVEscalationWorkItemState@34@_NKPEAKK2PEAH@Z @ 0x1801E5EE0 (-CopyFiles@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@s.c)
 *     _guard_dispatch_icall_nop @ 0x1802A89D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=13
bool __fastcall Microsoft::Diagnostics::ScenarioManager::UpdateCampaignFiles(
        Microsoft::Diagnostics::ScenarioManager *this)
{
  bool v2; // bl
  __int64 v3; // r8
  __int64 v4; // r9
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rdx
  char **v8; // rax
  __int64 v9; // rdx
  _BYTE *v10; // rdx
  char **v11; // rax
  __int64 v12; // r8
  __int64 v13; // r9
  _BYTE *v14; // rdx
  __int32 v15; // ecx
  _WORD *v16; // rdx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // rax
  char IsTestHookEnabled; // si
  char *v22; // rcx
  _WORD *v23; // rax
  bool v24; // dl
  unsigned __int64 v25; // r8
  char **v26; // rax
  char **v27; // rax
  char **v28; // rax
  int v29; // eax
  __int64 v30; // rax
  char **v31; // rax
  _BYTE *v32; // rdx
  int v33; // [rsp+20h] [rbp-E0h]
  _BYTE v34[4]; // [rsp+50h] [rbp-B0h] BYREF
  int v35; // [rsp+54h] [rbp-ACh]
  int SoftLandingFolderForUser; // [rsp+58h] [rbp-A8h] BYREF
  int v37; // [rsp+5Ch] [rbp-A4h] BYREF
  _DWORD v38[4]; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v39; // [rsp+70h] [rbp-90h]
  __int128 v40; // [rsp+80h] [rbp-80h]
  __int128 v41; // [rsp+90h] [rbp-70h]
  __int128 v42; // [rsp+A0h] [rbp-60h]
  __int128 v43; // [rsp+B0h] [rbp-50h]
  __int128 v44; // [rsp+C0h] [rbp-40h]
  __int128 v45; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v46; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v47; // [rsp+F0h] [rbp-10h] BYREF
  __int128 v48; // [rsp+100h] [rbp+0h] BYREF
  __int128 v49; // [rsp+110h] [rbp+10h] BYREF
  __int128 v50; // [rsp+120h] [rbp+20h] BYREF
  __m128i v51; // [rsp+130h] [rbp+30h] BYREF
  int v52[4]; // [rsp+140h] [rbp+40h] BYREF
  int v53[4]; // [rsp+150h] [rbp+50h] BYREF
  int v54[4]; // [rsp+160h] [rbp+60h] BYREF
  __int128 v55; // [rsp+170h] [rbp+70h] BYREF
  __int128 v56; // [rsp+180h] [rbp+80h] BYREF
  _OWORD v57[3]; // [rsp+190h] [rbp+90h] BYREF
  __int64 v58; // [rsp+1C0h] [rbp+C0h]
  _BYTE v59[64]; // [rsp+1D0h] [rbp+D0h] BYREF
  _BYTE v60[72]; // [rsp+210h] [rbp+110h] BYREF
  _BYTE v61[72]; // [rsp+258h] [rbp+158h] BYREF
  _BYTE v62[72]; // [rsp+2A0h] [rbp+1A0h] BYREF
  char v63; // [rsp+2E8h] [rbp+1E8h] BYREF
  char v64; // [rsp+320h] [rbp+220h] BYREF
  char *v65[2]; // [rsp+358h] [rbp+258h] BYREF
  __int64 v66; // [rsp+368h] [rbp+268h]
  unsigned __int64 v67; // [rsp+370h] [rbp+270h]
  char *v68[4]; // [rsp+378h] [rbp+278h] BYREF
  char *v69[4]; // [rsp+398h] [rbp+298h] BYREF
  char *Src[4]; // [rsp+3B8h] [rbp+2B8h] BYREF
  char *v71[2]; // [rsp+3D8h] [rbp+2D8h] BYREF
  __m128i si128; // [rsp+3E8h] [rbp+2E8h]
  char *v73[4]; // [rsp+3F8h] [rbp+2F8h] BYREF
  int v74; // [rsp+418h] [rbp+318h]
  __int64 v75; // [rsp+420h] [rbp+320h]
  char *v76[4]; // [rsp+428h] [rbp+328h] BYREF
  int v77; // [rsp+448h] [rbp+348h]
  __int64 v78; // [rsp+450h] [rbp+350h]
  _BYTE v79[56]; // [rsp+460h] [rbp+360h] BYREF
  _BYTE *v80; // [rsp+498h] [rbp+398h]
  _BYTE v81[56]; // [rsp+4A0h] [rbp+3A0h] BYREF
  _BYTE *v82; // [rsp+4D8h] [rbp+3D8h]
  _BYTE v83[56]; // [rsp+4E0h] [rbp+3E0h] BYREF
  _BYTE *v84; // [rsp+518h] [rbp+418h]
  wchar_t v85[264]; // [rsp+520h] [rbp+420h] BYREF

  v2 = 0;
  if ( !RtlIsMultiSessionSku() || Microsoft::Diagnostics::Utils::Os::IsWindowsServer() )
    return 0;
  std::wstring::wstring(v65, (__m128i *)&off_1802D1818);
  std::wstring::wstring(v68, (__m128i *)&off_1802CFC38);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)v65, 1);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)v68, 1);
  std::wstring::append(v65, L"\\", v3, v4);
  std::wstring::append(v68, L"\\", v5, v6);
  LOBYTE(v7) = 0;
  std::function_bool___cdecl_AutoFindFile_const____::function_bool___cdecl_AutoFindFile_const______lambda_b45178cb4cfca254d5f094a9b45753ec__void_(
    v79,
    v7);
  memset_0(v60, 0, sizeof(v60));
  v8 = v65;
  if ( v67 >= 8 )
    v8 = (char **)v65[0];
  *(_QWORD *)&v40 = v8;
  *((_QWORD *)&v40 + 1) = v66;
  v45 = *(_OWORD *)&Microsoft::Diagnostics::ScenarioManager::k_xmlWildcard;
  v46 = v40;
  Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern(&v46, &v45, v79, v60);
  if ( v80 )
  {
    v10 = v79;
    LOBYTE(v10) = v80 != v79;
    (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v80 + 32LL))(v80, v10);
  }
  LOBYTE(v9) = 0;
  std::function_bool___cdecl_AutoFindFile_const____::function_bool___cdecl_AutoFindFile_const______lambda_f1ce11d9175ff25697697e70cc9733db__void_(
    v81,
    v9);
  memset_0(v61, 0, sizeof(v61));
  v11 = v68;
  if ( v68[3] >= (char *)8 )
    v11 = (char **)v68[0];
  *(_QWORD *)&v39 = v11;
  *((char **)&v39 + 1) = v68[2];
  v47 = *(_OWORD *)&Microsoft::Diagnostics::ScenarioManager::k_xmlWildcard;
  v48 = v39;
  Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern(&v48, &v47, v81, v61);
  if ( v82 )
  {
    v14 = v81;
    LOBYTE(v14) = v82 != v81;
    (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v82 + 32LL))(v82, v14);
  }
  v15 = *((_DWORD *)*(&xmmword_180385A80 + 1) + 70);
  if ( v15 != *((_DWORD *)this + 194) )
  {
    v16 = (_WORD *)((char *)this + 784);
    if ( *((_QWORD *)this + 101) >= 8uLL )
      v16 = (_WORD *)*((_QWORD *)this + 98);
    *((_QWORD *)this + 100) = 0LL;
    *v16 = 0;
    _InterlockedExchange((volatile __int32 *)this + 194, v15);
  }
  if ( *((_DWORD *)this + 194) == -1 )
  {
LABEL_16:
    std::wstring::_Tidy_deallocate(v68);
    std::wstring::_Tidy_deallocate(v65);
    return 0;
  }
  v34[0] = 0;
  v35 = 0;
  std::wstring::wstring(v76, word_1802EF930, v12, v13);
  v77 = 0x200000;
  v78 = 0LL;
  std::wstring::wstring(v73, word_1802EF930, v18, v19);
  v74 = 0x200000;
  v75 = 0LL;
  SoftLandingFolderForUser = 0;
  v37 = 0;
  v38[0] = 0;
  v20 = lambda_7885d247f2fa0c00e07c54222231c70b_::_lambda_7885d247f2fa0c00e07c54222231c70b_(
          (unsigned int)&v63,
          (unsigned int)v65,
          (unsigned int)v34,
          (unsigned int)v76,
          (__int64)v73,
          (__int64)&v37,
          (__int64)v38,
          (__int64)&SoftLandingFolderForUser);
  wil::scope_exit__lambda_4fd6f9dcb8994866ba4e6abd5a9d1e8a___(v59, v20);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v71[0]) = 0;
  v49 = *(_OWORD *)&off_1802D1808;
  IsTestHookEnabled = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v49, v71);
  v22 = (char *)this + 784;
  if ( IsTestHookEnabled )
  {
    std::wstring::operator=(v22, (char *)v71);
  }
  else
  {
    v23 = (_WORD *)((char *)this + 784);
    if ( *((_QWORD *)this + 101) >= 8uLL )
      v23 = *(_WORD **)v22;
    *((_QWORD *)this + 100) = 0LL;
    *v23 = 0;
  }
  v50 = *(_OWORD *)&off_1802CFC68;
  v24 = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v50);
  if ( v24 || !*((_DWORD *)this + 194) && !IsTestHookEnabled )
  {
    if ( *((_DWORD *)this + 194) )
    {
      if ( !v24 )
        goto LABEL_53;
      v35 = 0;
    }
    else
    {
      v35 = 1;
    }
LABEL_52:
    v34[0] = 1;
    goto LABEL_53;
  }
  if ( !*((_QWORD *)this + 100) )
  {
    memset_0(v85, 0, 0x208uLL);
    SoftLandingFolderForUser = GetSoftLandingFolderForUser(*((_DWORD *)this + 194), v85, v25);
    if ( SoftLandingFolderForUser < 0 )
    {
      v34[0] = 1;
      v35 = 2;
LABEL_29:
      std::wstring::_Tidy_deallocate(v71);
      wil::details::lambda_call__lambda_4fd6f9dcb8994866ba4e6abd5a9d1e8a___::_lambda_call__lambda_4fd6f9dcb8994866ba4e6abd5a9d1e8a___(v59);
      std::wstring::_Tidy_deallocate(v73);
      std::wstring::_Tidy_deallocate(v76);
      goto LABEL_16;
    }
    std::wstring::assign((void **)this + 98, v85);
    if ( !*((_QWORD *)this + 100) )
    {
      v35 = 3;
      goto LABEL_52;
    }
  }
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)this + 392, 1);
  std::operator+<wchar_t>(v69, (_QWORD *)this + 98, L"\\");
  v51 = *(__m128i *)&Microsoft::Diagnostics::ScenarioManager::k_xmlWildcard;
  Microsoft::Diagnostics::operator+(Src, (const void **)v69, &v51);
  v26 = v65;
  if ( v67 >= 8 )
    v26 = (char **)v65[0];
  *(_QWORD *)&v41 = v26;
  *((_QWORD *)&v41 + 1) = v66;
  *(_OWORD *)v52 = v41;
  v27 = v69;
  if ( v69[3] >= (char *)8 )
    v27 = (char **)v69[0];
  *(_QWORD *)&v42 = v27;
  *((char **)&v42 + 1) = v69[2];
  *(_OWORD *)v53 = v42;
  v28 = Src;
  if ( Src[3] >= (char *)8 )
    v28 = (char **)Src[0];
  *(_QWORD *)&v43 = v28;
  *((char **)&v43 + 1) = Src[2];
  *(_OWORD *)v54 = v43;
  LOBYTE(v33) = 0;
  v29 = Microsoft::Diagnostics::Utils::FileSystem::CopyFiles((int)v54, (int)v53, (int)v52, 0, v33, -1, 0LL, 1u, 0, 0LL);
  SoftLandingFolderForUser = v29;
  if ( v29 == -2147024894 )
  {
    std::wstring::_Tidy_deallocate(Src);
    std::wstring::_Tidy_deallocate(v69);
    goto LABEL_29;
  }
  if ( v29 >= 0 )
  {
    *(_QWORD *)&v39 = v62;
    memset_0(v62, 0, sizeof(v62));
    v30 = lambda_7885d247f2fa0c00e07c54222231c70b_::_lambda_7885d247f2fa0c00e07c54222231c70b_(
            (unsigned int)&v64,
            (_DWORD)this,
            (unsigned int)v68,
            (unsigned int)&v37,
            (__int64)v73,
            (__int64)v34,
            (__int64)v38,
            (__int64)v76);
    v57[0] = *(_OWORD *)v30;
    v57[1] = *(_OWORD *)(v30 + 16);
    v57[2] = *(_OWORD *)(v30 + 32);
    v58 = *(_QWORD *)(v30 + 48);
    std::function_bool___cdecl_AutoFindFile_const____::function_bool___cdecl_AutoFindFile_const______lambda_7885d247f2fa0c00e07c54222231c70b__void_(
      v83,
      v57);
    v31 = v65;
    if ( v67 >= 8 )
      v31 = (char **)v65[0];
    *(_QWORD *)&v44 = v31;
    *((_QWORD *)&v44 + 1) = v66;
    v55 = *(_OWORD *)&Microsoft::Diagnostics::ScenarioManager::k_xmlWildcard;
    v56 = v44;
    Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern(&v56, &v55, v83, v62);
    if ( v84 )
    {
      v32 = v83;
      LOBYTE(v32) = v84 != v83;
      (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v84 + 32LL))(v84, v32);
    }
    v2 = v37 != 0;
  }
  else
  {
    v34[0] = 1;
    v35 = 4;
  }
  std::wstring::_Tidy_deallocate(Src);
  std::wstring::_Tidy_deallocate(v69);
LABEL_53:
  std::wstring::_Tidy_deallocate(v71);
  wil::details::lambda_call__lambda_4fd6f9dcb8994866ba4e6abd5a9d1e8a___::_lambda_call__lambda_4fd6f9dcb8994866ba4e6abd5a9d1e8a___(v59);
  std::wstring::_Tidy_deallocate(v73);
  std::wstring::_Tidy_deallocate(v76);
  std::wstring::_Tidy_deallocate(v68);
  std::wstring::_Tidy_deallocate(v65);
  return v2;
}
