/*
 * XREFs of ??1?$optional@V?$function@$$A6AXXZ@std@@@std@@QEAA@XZ @ 0x18014B4A0
 * Callers:
 *     ?DoForEachFileAndDirectoryRecursivelyInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6AXXZ@std@@@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x18009604C (-DoForEachFileAndDirectoryRecursivelyInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$bas.c)
 *     ?DoForEachFileSystemItemInPattern@FileSystem@Utils@Diagnostics@Microsoft@@CA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K00V?$bitset@$02@6@AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6AXXZ@std@@@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x18009632C (-DoForEachFileSystemItemInPattern@FileSystem@Utils@Diagnostics@Microsoft@@CA_NV-$basic_string_vi.c)
 *     _Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileRecursivelyInPattern_::_1_::dtor$2 @ 0x1802AB9F5 (_Microsoft--Diagnostics--Utils--FileSystem--DoForEachFileRecursivelyInPattern_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::Utils::FileSystem::EvaluateDirectoryTotalFileSize_::_1_::dtor$1 @ 0x1802AFDC1 (_Microsoft--Diagnostics--Utils--FileSystem--EvaluateDirectoryTotalFileSize_--_1_--dtor$1.c)
 *     _std::optional_std::function_void___cdecl(void)___::optional_std::function_void___cdecl(void)____::_1_::dtor$4 @ 0x1802AFDD3 (_std--optional_std--function_void___cdecl(void)___--optional_std--function_void___cdecl(void)___.c)
 *     _Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileSystemItemInPattern_::_1_::dtor$1 @ 0x1802AFDF7 (_Microsoft--Diagnostics--Utils--FileSystem--DoForEachFileSystemItemInPattern_--_1_--dtor$1.c)
 * Callees:
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x1800B93CC (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 */

__int64 __fastcall std::optional<std::function<void (void)>>::~optional<std::function<void (void)>>(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 64) )
    return std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>(a1, a2);
  return result;
}
