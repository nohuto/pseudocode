/*
 * XREFs of ??1?$_Optional_construct_base@V?$function@$$A6A_NJ@Z@std@@@std@@QEAA@XZ @ 0x18015A4E0
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioManager::UpdateCampaignFiles_::_1_::dtor$12 @ 0x1802AD2A3 (_Microsoft--Diagnostics--ScenarioManager--UpdateCampaignFiles_--_1_--dtor$12.c)
 *     _Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileRecursivelyInPattern_::_1_::dtor$0 @ 0x1802AD400 (_Microsoft--Diagnostics--Utils--FileSystem--DoForEachFileRecursivelyInPattern_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileRecursivelyInPattern_::_1_::dtor$1 @ 0x1802AD412 (_Microsoft--Diagnostics--Utils--FileSystem--DoForEachFileRecursivelyInPattern_--_1_--dtor$1.c)
 *     _std::optional_std::function_bool___cdecl(long)___::optional_std::function_bool___cdecl(long)____::_1_::dtor$4 @ 0x1802AD436 (_std--optional_std--function_bool___cdecl(long)___--optional_std--function_bool___cdecl(long)___.c)
 *     _Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileSystemItemInPattern_::_1_::dtor$0 @ 0x1802AD498 (_Microsoft--Diagnostics--Utils--FileSystem--DoForEachFileSystemItemInPattern_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::Utils::FileSystem::EvaluateDirectoryTotalFileSize_::_1_::dtor$0 @ 0x1802AD4CE (_Microsoft--Diagnostics--Utils--FileSystem--EvaluateDirectoryTotalFileSize_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileRecursivelyInPattern_::_1_::dtor$0_0 @ 0x1802B2F1B (_Microsoft--Diagnostics--Utils--FileSystem--DoForEachFileRecursivelyInPattern_--_1_--dtor$0_0.c)
 *     _Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileAndDirectoryRecursivelyInPattern_::_1_::dtor$0 @ 0x1802B6406 (_Microsoft--Diagnostics--Utils--FileSystem--DoForEachFileAndDirectoryRecursivelyInPattern_--_1_-.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall std::_Optional_construct_base<std::function<bool (long)>>::~_Optional_construct_base<std::function<bool (long)>>(
        __int64 a1,
        __int64 a2)
{
  return std::_Optional_destruct_base<std::function<bool (long)>,0>::~_Optional_destruct_base<std::function<bool (long)>,0>(
           a1,
           a2);
}
