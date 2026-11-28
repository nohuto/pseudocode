/*
 * XREFs of ?DoForEachFileRecursivelyInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0V?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@@Z @ 0x1800A32BC
 * Callers:
 *     ?SendReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@0VCategoryIdType@23@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N33AEAJ@Z @ 0x1800A3880 (-SendReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@0VCategoryIdType@23@AEBV-$basic.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ?DoForEachFileSystemItemInPattern@FileSystem@Utils@Diagnostics@Microsoft@@CA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0VFileSystemItemType@EnumDetails@234@V?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@@Z @ 0x1800359DC (-DoForEachFileSystemItemInPattern@FileSystem@Utils@Diagnostics@Microsoft@@CA_NAEBV-$basic_string.c)
 *     ??0?$function@$$A6A_NHW4parse_event_t@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEAV23@@Z@std@@QEAA@AEBV01@@Z @ 0x1800625F0 (--0-$function@$$A6A_NHW4parse_event_t@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileRecursivelyInPattern(
        const unsigned __int16 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v6; // rax
  char result; // al
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // [rsp+28h] [rbp-50h] BYREF

  v6 = std::function<bool (int,enum nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::parse_event_t,nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator> &)>::function<bool (int,enum nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::parse_event_t,nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator> &)>(
         (__int64)&v10,
         a3);
  result = Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileSystemItemInPattern(a1, a2, 2, v6);
  v9 = *(_QWORD *)(a3 + 56);
  if ( v9 )
  {
    LOBYTE(v8) = v9 != a3;
    result = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 32LL))(v9, v8);
    *(_QWORD *)(a3 + 56) = 0LL;
  }
  return result;
}
