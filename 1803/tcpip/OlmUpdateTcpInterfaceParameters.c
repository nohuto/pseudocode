/*
 * XREFs of OlmUpdateTcpInterfaceParameters @ 0x1C0103FE0
 * Callers:
 *     OlmNotifyAddInterface @ 0x1C0101688 (OlmNotifyAddInterface.c)
 *     OlmSetTcpInterfaceParametersByLuid @ 0x1C01037C0 (OlmSetTcpInterfaceParametersByLuid.c)
 * Callees:
 *     OlmScheduleWorkQueueRoutine @ 0x1C01036D4 (OlmScheduleWorkQueueRoutine.c)
 */

__int64 __fastcall OlmUpdateTcpInterfaceParameters(__int64 a1, __int16 *a2)
{
  __int16 v2; // ax
  __int16 v3; // r8
  __int64 result; // rax
  __int16 v5; // dx

  v2 = *a2;
  if ( *a2 != -1 )
  {
    *(_DWORD *)(a1 + 308) |= 0x400u;
    *(_WORD *)(a1 + 144) = v2;
    *(_BYTE *)(a1 + 156) = 1;
  }
  v3 = a2[1];
  result = *(unsigned int *)(a1 + 308);
  if ( v3 != -1 )
  {
    result = (unsigned int)result | 0x400;
    *(_WORD *)(a1 + 146) = v3;
    *(_DWORD *)(a1 + 308) = result;
    *(_BYTE *)(a1 + 152) = 1;
  }
  v5 = a2[2];
  if ( v5 != -1 )
    *(_WORD *)(a1 + 148) = v5;
  if ( (result & 0x400) != 0 )
    return OlmScheduleWorkQueueRoutine(a1);
  return result;
}
