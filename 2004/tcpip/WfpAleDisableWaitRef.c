/*
 * XREFs of WfpAleDisableWaitRef @ 0x1C0047440
 * Callers:
 *     WfpAleEndpointTeardownHandler @ 0x1C00467E8 (WfpAleEndpointTeardownHandler.c)
 *     WfpAlepDeleteEntryFromTable @ 0x1C0047480 (WfpAlepDeleteEntryFromTable.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C0053288 (WfpAleInsertRemoteEndpoint.c)
 *     AleReleseDeactivateNotifyContext @ 0x1C0130B60 (AleReleseDeactivateNotifyContext.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WfpAleDisableWaitRef(__int64 a1)
{
  __int64 result; // rax
  signed __int32 v2; // ecx

  while ( 1 )
  {
    result = a1;
    v2 = *(_DWORD *)a1;
    if ( (*(_DWORD *)a1 & 1) == 0 )
      break;
    result = (unsigned int)_InterlockedCompareExchange((volatile signed __int32 *)a1, v2 & 0xFFFFFFFE, v2);
    if ( v2 == (_DWORD)result )
    {
      if ( (v2 & 0xFFFFFFFE) < 4 )
        return (*(__int64 (__fastcall **)(_QWORD))(a1 + 16))(*(_QWORD *)(a1 + 8));
      return result;
    }
  }
  return result;
}
