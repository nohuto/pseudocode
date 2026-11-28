/*
 * XREFs of ?DoForEachFileSystemItemInPattern@FileSystem@Utils@Diagnostics@Microsoft@@CA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0VFileSystemItemType@EnumDetails@234@V?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@@Z @ 0x1800359DC
 * Callers:
 *     ?DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0V?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@@Z @ 0x18003595C (-DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXAEBV-$basic_string@GU-$char_t.c)
 *     ?DoForEachFileSystemItemInPattern@FileSystem@Utils@Diagnostics@Microsoft@@CA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0VFileSystemItemType@EnumDetails@234@V?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@@Z @ 0x1800359DC (-DoForEachFileSystemItemInPattern@FileSystem@Utils@Diagnostics@Microsoft@@CA_NAEBV-$basic_string.c)
 *     ?DoForEachFileRecursivelyInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0V?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@@Z @ 0x1800A32BC (-DoForEachFileRecursivelyInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXAEBV-$basic_string.c)
 *     ?CleanEscalationDirectories@EscalationEngine@Diagnostics@Microsoft@@SAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800FF83C (-CleanEscalationDirectories@EscalationEngine@Diagnostics@Microsoft@@SAXAEBV-$basic_string@GU-$ch.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ??0AutoFindFile@@QEAA@PEBG0@Z @ 0x18003484C (--0AutoFindFile@@QEAA@PEBG0@Z.c)
 *     ??1AutoFindFile@@QEAA@XZ @ 0x180034A34 (--1AutoFindFile@@QEAA@XZ.c)
 *     ?DoForEachFileSystemItemInPattern@FileSystem@Utils@Diagnostics@Microsoft@@CA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0VFileSystemItemType@EnumDetails@234@V?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@@Z @ 0x1800359DC (-DoForEachFileSystemItemInPattern@FileSystem@Utils@Diagnostics@Microsoft@@CA_NAEBV-$basic_string.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180037AA0 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?begin@AutoFindFile@@QEAAXXZ @ 0x180037C88 (-begin@AutoFindFile@@QEAAXXZ.c)
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180037DD4 (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@st.c)
 *     ?next@AutoFindFile@@QEAAXXZ @ 0x180037F3C (-next@AutoFindFile@@QEAAXXZ.c)
 *     ??0?$function@$$A6A_NHW4parse_event_t@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEAV23@@Z@std@@QEAA@AEBV01@@Z @ 0x1800625F0 (--0-$function@$$A6A_NHW4parse_event_t@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_.c)
 */

// Hidden C++ exception states: #wind=5
char __fastcall Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileSystemItemInPattern(
        const unsigned __int16 *a1,
        __int64 a2,
        __int16 a3,
        __int64 a4)
{
  unsigned __int16 *v6; // r8
  const char *v7; // r9
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v12; // rdi
  __int64 FullFilePath; // rax
  const char *v14; // r9
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // [rsp+28h] [rbp-E0h]
  __int64 v18; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE v19[32]; // [rsp+88h] [rbp-80h] BYREF
  _BYTE v20[76]; // [rsp+A8h] [rbp-60h] BYREF
  int v21; // [rsp+F4h] [rbp-14h]
  __int16 v22; // [rsp+120h] [rbp+18h]
  __int16 v23; // [rsp+122h] [rbp+1Ah]
  __int16 v24; // [rsp+124h] [rbp+1Ch]
  wil::details::in1diag3 *retaddr; // [rsp+370h] [rbp+268h]

  v17 = a2;
  v6 = (unsigned __int16 *)a2;
  if ( *(_QWORD *)(a2 + 24) >= 8uLL )
    v6 = *(unsigned __int16 **)a2;
  if ( *((_QWORD *)a1 + 3) >= 8uLL )
    a1 = *(const unsigned __int16 **)a1;
  AutoFindFile::AutoFindFile((AutoFindFile *)v20, a1, v6);
  AutoFindFile::begin((AutoFindFile *)v20);
  if ( v20[72] )
  {
    while ( 1 )
    {
      if ( !v20[73] )
      {
        if ( GetLastError() != 18 )
          wil::details::in1diag3::Throw_GetLastError(
            retaddr,
            (void *)0x64F,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
            v14);
        goto LABEL_34;
      }
      if ( v22 != 46 || v23 && (v23 != 46 || v24) )
      {
        if ( (v21 & 0x10) == 0 || a3 != 1 )
        {
          if ( (v21 & 0x10) != 0 )
          {
            if ( a3 == 2 )
            {
              v12 = std::function<bool (int,enum nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::parse_event_t,nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator> &)>::function<bool (int,enum nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::parse_event_t,nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator> &)>(
                      &v18,
                      a4);
              FullFilePath = AutoFindFile::getFullFilePath(v20, v19);
              LOBYTE(v12) = (unsigned __int8)Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileSystemItemInPattern(
                                               FullFilePath,
                                               v17,
                                               2LL,
                                               v12,
                                               v17) == 0;
              std::wstring::_Tidy_deallocate((__int64)v19);
              if ( (_BYTE)v12 )
                goto LABEL_30;
            }
            goto LABEL_15;
          }
          if ( (a3 & 0xFFFD) != 0 )
            goto LABEL_15;
        }
        v8 = *(_QWORD *)(a4 + 56);
        if ( !v8 )
        {
          std::_Xbad_function_call();
LABEL_30:
          AutoFindFile::~AutoFindFile((AutoFindFile *)v20);
          v10 = *(_QWORD *)(a4 + 56);
          if ( v10 )
          {
LABEL_23:
            LOBYTE(v9) = v10 != a4;
            (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v10 + 32LL))(v10, v9);
            *(_QWORD *)(a4 + 56) = 0LL;
          }
          return 0;
        }
        if ( !(*(unsigned __int8 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v8 + 16LL))(v8, v20) )
        {
          AutoFindFile::~AutoFindFile((AutoFindFile *)v20);
          v10 = *(_QWORD *)(a4 + 56);
          if ( v10 )
            goto LABEL_23;
          return 0;
        }
      }
LABEL_15:
      AutoFindFile::next((AutoFindFile *)v20);
    }
  }
  if ( GetLastError() != 2 && GetLastError() != 3 && GetLastError() != 18 )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x628,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
      v7);
    __debugbreak();
  }
LABEL_34:
  AutoFindFile::~AutoFindFile((AutoFindFile *)v20);
  v16 = *(_QWORD *)(a4 + 56);
  if ( v16 )
  {
    LOBYTE(v15) = v16 != a4;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v16 + 32LL))(v16, v15);
    *(_QWORD *)(a4 + 56) = 0LL;
  }
  return 1;
}
