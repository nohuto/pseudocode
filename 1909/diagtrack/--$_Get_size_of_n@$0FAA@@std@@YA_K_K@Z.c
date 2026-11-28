/*
 * XREFs of ??$_Get_size_of_n@$0FAA@@std@@YA_K_K@Z @ 0x18002F340
 * Callers:
 *     ?allocate@?$allocator@U?$_List_node@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@PEAX@std@@@std@@QEAAPEAU?$_List_node@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@PEAX@2@_K@Z @ 0x180037060 (-allocate@-$allocator@U-$_List_node@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@PEAX@s.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Get_size_of_n<1280>(unsigned __int64 a1)
{
  __int64 v2; // [rsp+0h] [rbp-18h]

  v2 = 1280 * a1;
  if ( a1 > 0x33333333333333LL )
    return -1LL;
  return v2;
}
