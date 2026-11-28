/*
 * XREFs of ?next@AutoFindFile@@QEAAXXZ @ 0x18015994C
 * Callers:
 *     ?DoForEachFileSystemItemInPattern@FileSystem@Utils@Diagnostics@Microsoft@@CA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K00V?$bitset@$02@6@AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6AXXZ@std@@@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x180074E2C (-DoForEachFileSystemItemInPattern@FileSystem@Utils@Diagnostics@Microsoft@@CA_NV-$basic_string_vi.c)
 * Callees:
 *     <none>
 */

void __fastcall AutoFindFile::next(AutoFindFile *this)
{
  *((_BYTE *)this + 73) = FindNextFileW(*((HANDLE *)this + 8), (LPWIN32_FIND_DATAW)((char *)this + 76));
}
