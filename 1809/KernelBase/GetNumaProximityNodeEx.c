/*
 * XREFs of GetNumaProximityNodeEx @ 0x1801026D0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002A990 (BaseSetLastNTError.c)
 */

BOOL __stdcall GetNumaProximityNodeEx(ULONG ProximityId, PUSHORT NodeNumber)
{
  int v3; // eax
  ULONG ReturnLength; // [rsp+30h] [rbp+8h] BYREF
  ULONG SystemInformation; // [rsp+40h] [rbp+18h] BYREF
  USHORT v7; // [rsp+44h] [rbp+1Ch]

  SystemInformation = ProximityId;
  v3 = NtQuerySystemInformation(SystemNumaProximityNodeInformation, &SystemInformation, 8u, &ReturnLength);
  if ( v3 >= 0 )
  {
    *NodeNumber = v7;
    return 1;
  }
  else
  {
    BaseSetLastNTError(v3);
    return 0;
  }
}
