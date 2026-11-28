/*
 * XREFs of ?CleanEscalationDirectories@EscalationEngine@Diagnostics@Microsoft@@SAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800FF83C
 * Callers:
 *     ??0EscalationEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800FF178 (--0EscalationEngine@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_N@Z @ 0x18010B444 (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAJAEAV-$basic_string@GU-$char_trai.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?GetUtcTemporaryPath@FileSystem@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18000FF3C (-GetUtcTemporaryPath@FileSystem@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits.c)
 *     std::function_bool___cdecl(AutoFindFile_const_&___ptr64)_::function_bool___cdecl(AutoFindFile_const_&___ptr64)___lambda_bd438158f039844f54d324479898447d__void_ @ 0x180011D9C (std--function_bool___cdecl(AutoFindFile_const_-___ptr64)_--function_bool___cdecl(Au_ea_180011D9C.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003494C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180035268 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?DoForEachFileSystemItemInPattern@FileSystem@Utils@Diagnostics@Microsoft@@CA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0VFileSystemItemType@EnumDetails@234@V?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@@Z @ 0x1800359DC (-DoForEachFileSystemItemInPattern@FileSystem@Utils@Diagnostics@Microsoft@@CA_NAEBV-$basic_string.c)
 *     ??0?$function@$$A6A_NHW4parse_event_t@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEAV23@@Z@std@@QEAA@AEBV01@@Z @ 0x1800625F0 (--0-$function@$$A6A_NHW4parse_event_t@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_.c)
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x180154218 (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::EscalationEngine::CleanEscalationDirectories(unsigned __int16 *a1)
{
  unsigned __int64 v2; // r8
  __int64 v3; // rax
  _QWORD *File_const_____ptr64____lambda_bd438158f039844f54d324479898447d__void; // [rsp+28h] [rbp-E0h]
  _QWORD v6[8]; // [rsp+40h] [rbp-C8h] BYREF
  _BYTE v7[64]; // [rsp+80h] [rbp-88h] BYREF
  _BYTE v8[48]; // [rsp+C0h] [rbp-48h] BYREF
  unsigned __int16 v9[16]; // [rsp+F0h] [rbp-18h] BYREF

  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v8);
  Microsoft::Diagnostics::WideStringStream::AppendString(
    (Microsoft::Diagnostics::WideStringStream *)v8,
    L"DiagTrack_",
    0xAuLL);
  v2 = *((_QWORD *)a1 + 2);
  if ( v2 )
  {
    if ( *((_QWORD *)a1 + 3) >= 8uLL )
      a1 = *(unsigned __int16 **)a1;
    Microsoft::Diagnostics::WideStringStream::AppendString((Microsoft::Diagnostics::WideStringStream *)v8, a1, v2);
  }
  Microsoft::Diagnostics::WideStringStream::AppendString((Microsoft::Diagnostics::WideStringStream *)v8, L"*", 1uLL);
  Microsoft::Diagnostics::Utils::FileSystem::GetUtcTemporaryPath((char *)v9);
  File_const_____ptr64____lambda_bd438158f039844f54d324479898447d__void = std::function_bool___cdecl_AutoFindFile_const_____ptr64__::function_bool___cdecl_AutoFindFile_const_____ptr64____lambda_bd438158f039844f54d324479898447d__void_(v6);
  v3 = std::function<bool (int,enum nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::parse_event_t,nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator> &)>::function<bool (int,enum nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::parse_event_t,nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator> &)>(
         (__int64)v7,
         (__int64)File_const_____ptr64____lambda_bd438158f039844f54d324479898447d__void);
  Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileSystemItemInPattern(v9, (__int64)v8, 1, v3);
  std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>(File_const_____ptr64____lambda_bd438158f039844f54d324479898447d__void);
  std::wstring::_Tidy_deallocate((__int64)v9);
  return std::wstring::_Tidy_deallocate((__int64)v8);
}
