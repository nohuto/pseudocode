/*
 * XREFs of ?UpdateCampaignFiles@ScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800ECD24
 * Callers:
 *     ?DownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x180092928 (-DownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 *     ?RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x1800EAD00 (-RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180003E0C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C15C (memset_0.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_NPEAX@Z @ 0x18000D334 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003494C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0V?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@@Z @ 0x18003595C (-DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXAEBV-$basic_string@GU-$char_t.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180036240 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_traits@G.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180037B84 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@QEBG@Z @ 0x18004AF50 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18004AF50.c)
 *     ?CopyFiles@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV56@1PEAVWideStringStream@34@_NKPEAKK@Z @ 0x180073884 (-CopyFiles@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@std@@.c)
 *     std::_Global_new_std::_Func_impl_no_alloc__lambda_e3673ecfd928200921775efc6441b7cf__bool_AutoFindFile_const_&___ptr64___lambda_e3673ecfd928200921775efc6441b7cf___ @ 0x1800DEAE8 (std--_Global_new_std--_Func_impl_no_alloc__lambda_e3673ecfd928200921775efc6441b7cf__bool_AutoFin.c)
 *     _lambda_7f04a98c2341aae771ce327b5204380e_::operator() @ 0x1800E3A24 (_lambda_7f04a98c2341aae771ce327b5204380e_--operator().c)
 *     ?IsWindowsServer@Os@Utils@Diagnostics@Microsoft@@SA_NXZ @ 0x1800E8840 (-IsWindowsServer@Os@Utils@Diagnostics@Microsoft@@SA_NXZ.c)
 *     ?GetSoftLandingFolderForUser@@YAJKPEA_W_K@Z @ 0x1801985C8 (-GetSoftLandingFolderForUser@@YAJKPEA_W_K@Z.c)
 */

// Hidden C++ exception states: #wind=12
bool __fastcall Microsoft::Diagnostics::ScenarioManager::UpdateCampaignFiles(
        Microsoft::Diagnostics::ScenarioManager *this)
{
  __int32 v3; // ecx
  _QWORD *v4; // rax
  bool v5; // bl
  bool IsTestHookEnabled; // di
  unsigned __int64 v7; // r8
  unsigned __int64 v8; // r8
  int v9; // eax
  BOOL *v10; // [rsp+28h] [rbp-E0h]
  int v11; // [rsp+48h] [rbp-C0h] BYREF
  int v12; // [rsp+4Ch] [rbp-BCh]
  int SoftLandingFolderForUser; // [rsp+50h] [rbp-B8h] BYREF
  int v14; // [rsp+54h] [rbp-B4h] BYREF
  _QWORD v15[3]; // [rsp+58h] [rbp-B0h] BYREF
  _OWORD v16[3]; // [rsp+78h] [rbp-90h] BYREF
  int *v17; // [rsp+A8h] [rbp-60h]
  char v18; // [rsp+B0h] [rbp-58h]
  _OWORD v19[3]; // [rsp+B8h] [rbp-50h] BYREF
  _BYTE *v20; // [rsp+E8h] [rbp-20h]
  _QWORD v21[8]; // [rsp+F8h] [rbp-10h] BYREF
  _QWORD v22[8]; // [rsp+138h] [rbp+30h] BYREF
  _BYTE v23[56]; // [rsp+178h] [rbp+70h] BYREF
  char *File_const_____ptr64___lambda_e3673ecfd928200921775efc6441b7cf; // [rsp+1B0h] [rbp+A8h]
  const void *Src[4]; // [rsp+1B8h] [rbp+B0h] BYREF
  __int128 v26; // [rsp+1D8h] [rbp+D0h] BYREF
  __int128 v27; // [rsp+1E8h] [rbp+E0h]
  __int128 v28; // [rsp+1F8h] [rbp+F0h]
  int *v29; // [rsp+208h] [rbp+100h]
  unsigned __int16 v30[8]; // [rsp+210h] [rbp+108h] BYREF
  __int128 v31; // [rsp+220h] [rbp+118h]
  __int128 v32; // [rsp+230h] [rbp+128h]
  _BYTE *v33; // [rsp+240h] [rbp+138h]
  const void *v34[4]; // [rsp+248h] [rbp+140h] BYREF
  int v35[8]; // [rsp+268h] [rbp+160h] BYREF
  char v36[32]; // [rsp+288h] [rbp+180h] BYREF
  char v37[32]; // [rsp+2A8h] [rbp+1A0h] BYREF
  int v38[8]; // [rsp+2C8h] [rbp+1C0h] BYREF
  _BYTE v39[48]; // [rsp+2E8h] [rbp+1E0h] BYREF
  _BYTE v40[48]; // [rsp+318h] [rbp+210h] BYREF
  wchar_t v41[264]; // [rsp+348h] [rbp+240h] BYREF

  v15[2] = -2LL;
  if ( !RtlIsMultiSessionSku() || (unsigned __int8)Microsoft::Diagnostics::Utils::Os::IsWindowsServer() )
    return 0;
  std::wstring::wstring((char *)Src, L"%DiagtrackStorageRoot%\\SoftLandingStage");
  std::wstring::wstring((char *)v34, L"%DiagtrackStorageRoot%\\SoftLanding");
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)Src, 1);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)v34, 1);
  std::wstring::append(Src, L"\\", 1uLL);
  std::wstring::append(v34, L"\\", 1uLL);
  std::wstring::wstring(v36, L"*.xml");
  v21[0] = off_1801FC758;
  v21[7] = v21;
  Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern((__int64)Src, (__int64)v36, (__int64)v21);
  std::wstring::_Tidy_deallocate((__int64)v36);
  std::wstring::wstring((char *)&v26, L"*.xml");
  v22[0] = off_1801FC788;
  v22[7] = v22;
  Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern((__int64)v34, (__int64)&v26, (__int64)v22);
  std::wstring::_Tidy_deallocate((__int64)&v26);
  v3 = *((_DWORD *)*(&xmmword_1802D68A8 + 1) + 46);
  if ( v3 != *((_DWORD *)this + 208) )
  {
    v4 = (_QWORD *)((char *)this + 840);
    *((_QWORD *)this + 107) = 0LL;
    if ( *((_QWORD *)this + 108) >= 8uLL )
      v4 = (_QWORD *)*v4;
    *(_WORD *)v4 = 0;
    _InterlockedExchange((volatile __int32 *)this + 208, v3);
  }
  if ( *((_DWORD *)this + 208) != -1 )
  {
    LOBYTE(v11) = 0;
    v12 = 0;
    Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v40);
    Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v39);
    SoftLandingFolderForUser = 0;
    v14 = 0;
    LODWORD(v15[0]) = 0;
    *(_QWORD *)&v26 = Src;
    *((_QWORD *)&v26 + 1) = &v11;
    *(_QWORD *)&v27 = v40;
    *((_QWORD *)&v27 + 1) = v39;
    *(_QWORD *)&v28 = &v14;
    *((_QWORD *)&v28 + 1) = v15;
    v29 = &SoftLandingFolderForUser;
    v16[0] = v26;
    v16[1] = v27;
    v16[2] = v28;
    v17 = &SoftLandingFolderForUser;
    v18 = 1;
    std::wstring::wstring((char *)v30, L"DisableSoftLandingScenarios");
    IsTestHookEnabled = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled((const WCHAR *)v30);
    std::wstring::_Tidy_deallocate((__int64)v30);
    if ( IsTestHookEnabled || !*((_DWORD *)this + 208) )
    {
      if ( *((_DWORD *)this + 208) )
      {
        if ( !IsTestHookEnabled )
        {
LABEL_30:
          v5 = 0;
          goto LABEL_31;
        }
        v12 = 0;
      }
      else
      {
        v12 = 1;
      }
LABEL_29:
      LOBYTE(v11) = 1;
      goto LABEL_30;
    }
    if ( !*((_QWORD *)this + 107) )
    {
      memset_0(v41, 0, 0x208uLL);
      SoftLandingFolderForUser = GetSoftLandingFolderForUser(*((_DWORD *)this + 208), v41, v7);
      if ( SoftLandingFolderForUser < 0 )
      {
        v12 = 2;
        goto LABEL_29;
      }
      v8 = -1LL;
      do
        ++v8;
      while ( v41[v8] );
      std::wstring::assign((char *)this + 840, v41, v8);
      if ( !*((_QWORD *)this + 107) )
      {
        v12 = 3;
        goto LABEL_29;
      }
    }
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)this + 420, 1);
    std::operator+<unsigned short>((char **)v35, (_QWORD *)this + 105, L"\\");
    std::operator+<unsigned short>((char **)v38, v35, L"*.xml");
    LOBYTE(v10) = 0;
    v9 = Microsoft::Diagnostics::Utils::FileSystem::CopyFiles(
           (const WCHAR *)v38,
           v35,
           Src,
           0LL,
           v10,
           0xFFFFFFFF,
           0LL,
           1u);
    SoftLandingFolderForUser = v9;
    if ( v9 != -2147024894 )
    {
      if ( v9 >= 0 )
      {
        v15[1] = v23;
        std::wstring::wstring(v37, L"*.xml");
        *(_QWORD *)v30 = this;
        *(_QWORD *)&v30[4] = v34;
        *(_QWORD *)&v31 = &v14;
        *((_QWORD *)&v31 + 1) = v39;
        *(_QWORD *)&v32 = &v11;
        *((_QWORD *)&v32 + 1) = v15;
        v33 = v40;
        v19[0] = *(_OWORD *)v30;
        v19[1] = v31;
        v19[2] = v32;
        v20 = v40;
        File_const_____ptr64___lambda_e3673ecfd928200921775efc6441b7cf = 0LL;
        File_const_____ptr64___lambda_e3673ecfd928200921775efc6441b7cf = std::_Global_new_std::_Func_impl_no_alloc__lambda_e3673ecfd928200921775efc6441b7cf__bool_AutoFindFile_const_____ptr64___lambda_e3673ecfd928200921775efc6441b7cf___((__int64)v19);
        Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern((__int64)Src, (__int64)v37, (__int64)v23);
        std::wstring::_Tidy_deallocate((__int64)v37);
        v5 = v14 != 0;
        goto LABEL_22;
      }
      LOBYTE(v11) = 1;
      v12 = 4;
    }
    v5 = 0;
LABEL_22:
    std::wstring::_Tidy_deallocate((__int64)v38);
    std::wstring::_Tidy_deallocate((__int64)v35);
LABEL_31:
    v18 = 0;
    lambda_7f04a98c2341aae771ce327b5204380e_::operator()((__int64)v16);
    std::wstring::_Tidy_deallocate((__int64)v39);
    std::wstring::_Tidy_deallocate((__int64)v40);
    goto LABEL_32;
  }
  v5 = 0;
LABEL_32:
  std::wstring::_Tidy_deallocate((__int64)v34);
  std::wstring::_Tidy_deallocate((__int64)Src);
  return v5;
}
