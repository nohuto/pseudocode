/*
 * XREFs of ??$_Get_size_of_n@$0LI@@std@@YA_K_K@Z @ 0x18016A7B8
 * Callers:
 *     ??$_Emplace_reallocate@$$V@?$vector@UEndpointTypeState@Diagnostics@Microsoft@@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUEndpointTypeState@Diagnostics@Microsoft@@QEAU234@@Z @ 0x18016A574 (--$_Emplace_reallocate@$$V@-$vector@UEndpointTypeState@Diagnostics@Microsoft@@V-$allocator@UEndp.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Get_size_of_n<184>(unsigned __int64 a1)
{
  __int64 result; // rax

  result = 184 * a1;
  if ( a1 > 0x1642C8590B21642LL )
    return -1LL;
  return result;
}
