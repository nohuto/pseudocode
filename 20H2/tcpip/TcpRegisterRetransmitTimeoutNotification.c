/*
 * XREFs of TcpRegisterRetransmitTimeoutNotification @ 0x1C01174A0
 * Callers:
 *     <none>
 * Callees:
 *     RoReferenceEx @ 0x1C007B040 (RoReferenceEx.c)
 */

__int64 __fastcall TcpRegisterRetransmitTimeoutNotification(__int64 a1)
{
  __int64 v1; // r8

  if ( !RoReferenceEx((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)a1 + 32LL) + 808LL)) )
    return 3221225558LL;
  *(_DWORD *)(v1 + 40) = 2;
  return 0LL;
}
