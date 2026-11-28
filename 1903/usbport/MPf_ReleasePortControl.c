/*
 * XREFs of MPf_ReleasePortControl @ 0x1C0032180
 * Callers:
 *     USBPORT_RestoreConfigFlag @ 0x1C0002194 (USBPORT_RestoreConfigFlag.c)
 *     USBPORT_StopRootHubPdo @ 0x1C0039A10 (USBPORT_StopRootHubPdo.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0022B00 (_guard_dispatch_icall_nop.c)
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
