/*
 * XREFs of ?MoveAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@00@Z @ 0x180142ED4
 * Callers:
 *     ?SaveTraceToFile@Tracer@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x180143084 (-SaveTraceToFile@Tracer@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@GU-$char_traits@G@std@@V-.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180003BB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_NPEAX@Z @ 0x18000D334 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$.c)
 *     ?DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0V?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@@Z @ 0x18003595C (-DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXAEBV-$basic_string@GU-$char_t.c)
 *     ?push_back@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXG@Z @ 0x180050F08 (-push_back@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::MoveAllFilesWithPattern(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  const void **v5; // rcx
  unsigned int v6; // ebx
  const char *v7; // r9
  __int64 result; // rax
  unsigned int v9; // [rsp+20h] [rbp-C8h] BYREF
  __int128 v10; // [rsp+28h] [rbp-C0h]
  __int128 v11; // [rsp+38h] [rbp-B0h]
  __int64 v12; // [rsp+48h] [rbp-A0h]
  __int64 (__fastcall **v13)(); // [rsp+58h] [rbp-90h] BYREF
  __int128 v14; // [rsp+60h] [rbp-88h]
  __int128 v15; // [rsp+70h] [rbp-78h]
  __int64 (__fastcall ***v16)(); // [rsp+90h] [rbp-58h]
  const void *v17[4]; // [rsp+98h] [rbp-50h] BYREF
  WCHAR v18[16]; // [rsp+B8h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  v12 = -2LL;
  try
  {
    std::wstring::wstring((__int64)v18, a1);
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(v18, 1);
    std::wstring::wstring((__int64)v17, a2);
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)v17, 1);
    v5 = v17;
    if ( v17[3] >= (const void *)8 )
      v5 = (const void **)v17[0];
    if ( *((_WORD *)v5 + (__int64)v17[2] - 1) != 92 )
      std::wstring::push_back(v17, 92LL);
    v9 = 0;
    *(_QWORD *)&v10 = v17;
    *((_QWORD *)&v10 + 1) = &v9;
    *(_QWORD *)&v11 = v18;
    *((_QWORD *)&v11 + 1) = a3;
    v13 = off_1801FD130;
    v14 = v10;
    v15 = v11;
    v16 = &v13;
    Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern((__int64)v18, a3, (__int64)&v13);
    v6 = v9;
    std::wstring::_Tidy_deallocate((__int64)v17);
    std::wstring::_Tidy_deallocate((__int64)v18);
    result = v6;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x14C,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                           v7);
  }
  return result;
}
