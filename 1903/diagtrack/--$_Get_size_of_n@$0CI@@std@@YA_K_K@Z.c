/*
 * XREFs of ??$_Get_size_of_n@$0CI@@std@@YA_K_K@Z @ 0x1800418B0
 * Callers:
 *     ?allocate@?$allocator@U?$_Tree_node@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@PEAX@2@_K@Z @ 0x18002CA70 (-allocate@-$allocator@U-$_Tree_node@U-$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Get_size_of_n<40>(unsigned __int64 a1)
{
  __int64 result; // rax

  result = 40 * a1;
  if ( a1 > 0x666666666666666LL )
    return -1LL;
  return result;
}
