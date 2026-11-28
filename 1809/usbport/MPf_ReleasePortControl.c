/*
 * XREFs of MPf_ReleasePortControl @ 0x1C003226C
 * Callers:
 *     USBPORT_RestoreConfigFlag @ 0x1C00020D4 (USBPORT_RestoreConfigFlag.c)
 *     USBPORT_StopRootHubPdo @ 0x1C0039AB0 (USBPORT_StopRootHubPdo.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0022A50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall MPf_ReleasePortControl(__int64 a1)
{
  __int64 result; // rax

  result = *(_QWORD *)(a1 + 1096);
  if ( *(_DWORD *)(result + 32) >= 0x12Cu )
  {
    result = *(_QWORD *)(result + 696);
    if ( result )
    {
      if ( (*(_DWORD *)(a1 + 1676) & 0x40) == 0 )
        return ((__int64 (__fastcall *)(_QWORD))result)(*(_QWORD *)(a1 + 1088));
    }
  }
  return result;
}
