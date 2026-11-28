/*
 * XREFs of ??1?$optional@V?$function@$$A6AXXZ@std@@@std@@QEAA@XZ @ 0x180040B64
 * Callers:
 *     _Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern_::_1_::dtor$2 @ 0x18004233D (_Microsoft--Diagnostics--Utils--FileSystem--DoForEachFileInPattern_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileSystemItemInPattern_::_1_::dtor$1 @ 0x180042848 (_Microsoft--Diagnostics--Utils--FileSystem--DoForEachFileSystemItemInPattern_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileSystemItemInPattern_::_1_::dtor$60 @ 0x180042884 (_Microsoft--Diagnostics--Utils--FileSystem--DoForEachFileSystemItemInPattern_--_1_--dtor$60.c)
 *     _Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileSystemItemInPattern_::_1_::dtor$4 @ 0x180042890 (_Microsoft--Diagnostics--Utils--FileSystem--DoForEachFileSystemItemInPattern_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileRecursivelyInPattern_::_1_::dtor$2 @ 0x1800C116B (_Microsoft--Diagnostics--Utils--FileSystem--DoForEachFileRecursivelyInPattern_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::Utils::FileSystem::DoForEachDirectoryInPattern_::_1_::dtor$2 @ 0x18012CBEF (_Microsoft--Diagnostics--Utils--FileSystem--DoForEachDirectoryInPattern_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::Utils::FileSystem::EvaluateDirectoryTotalFileSize_::_1_::dtor$2 @ 0x180144A5A (_Microsoft--Diagnostics--Utils--FileSystem--EvaluateDirectoryTotalFileSize_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileAndDirectoryRecursivelyInPattern_::_1_::dtor$1 @ 0x180251F53 (_Microsoft--Diagnostics--Utils--FileSystem--DoForEachFileAndDirectoryRecursivelyInP_ea_180251F53.c)
 *     _Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileAndDirectoryRecursivelyInPattern_::_1_::dtor$16 @ 0x180251F83 (_Microsoft--Diagnostics--Utils--FileSystem--DoForEachFileAndDirectoryRecursivelyInP_ea_180251F83.c)
 *     _Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileAndDirectoryRecursivelyInPattern_::_1_::dtor$3 @ 0x180251F8F (_Microsoft--Diagnostics--Utils--FileSystem--DoForEachFileAndDirectoryRecursivelyInP_ea_180251F8F.c)
 * Callees:
 *     ??_G?$function@$$A6AXXZ@std@@QEAAPEAXI@Z @ 0x1800418E0 (--_G-$function@$$A6AXXZ@std@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall std::optional<std::function<void (void)>>::~optional<std::function<void (void)>>(__int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 64) )
    return std::function<void (void)>::`scalar deleting destructor'(a1);
  return result;
}
