/*
 * XREFs of ??0?$optional@V?$function@$$A6AXXZ@std@@@std@@QEAA@AEBV01@@Z @ 0x180147A20
 * Callers:
 *     ?DoForEachFileSystemItemInPattern@FileSystem@Utils@Diagnostics@Microsoft@@CA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K00V?$bitset@$02@6@AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6AXXZ@std@@@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x180074E2C (-DoForEachFileSystemItemInPattern@FileSystem@Utils@Diagnostics@Microsoft@@CA_NV-$basic_string_vi.c)
 *     ?DoForEachFileAndDirectoryRecursivelyInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6AXXZ@std@@@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x1801478B0 (-DoForEachFileAndDirectoryRecursivelyInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$bas.c)
 * Callees:
 *     ??0?$function@$$A6AX_N@Z@std@@QEAA@AEBV01@@Z @ 0x1800FF514 (--0-$function@$$A6AX_N@Z@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
_BYTE *__fastcall std::optional<std::function<void (void)>>::optional<std::function<void (void)>>(
        _BYTE *a1,
        __int64 a2)
{
  *a1 = 0;
  a1[64] = 0;
  if ( *(_BYTE *)(a2 + 64) )
  {
    std::function<void (bool)>::function<void (bool)>((__int64)a1, a2);
    a1[64] = 1;
  }
  return a1;
}
