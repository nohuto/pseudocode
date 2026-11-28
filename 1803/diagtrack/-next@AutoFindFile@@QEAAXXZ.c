/*
 * XREFs of ?next@AutoFindFile@@QEAAXXZ @ 0x180037F3C
 * Callers:
 *     ?DoForEachFileSystemItemInPattern@FileSystem@Utils@Diagnostics@Microsoft@@CA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0VFileSystemItemType@EnumDetails@234@V?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@@Z @ 0x1800359DC (-DoForEachFileSystemItemInPattern@FileSystem@Utils@Diagnostics@Microsoft@@CA_NAEBV-$basic_string.c)
 * Callees:
 *     <none>
 */

void __fastcall AutoFindFile::next(AutoFindFile *this)
{
  *((_BYTE *)this + 73) = FindNextFileW(*((HANDLE *)this + 8), (LPWIN32_FIND_DATAW)((char *)this + 76));
}
