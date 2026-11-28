/*
 * XREFs of IpRegisterInterfaceChangeNotification @ 0x1C00E1CA0
 * Callers:
 *     <none>
 * Callees:
 *     RoReferenceEx @ 0x1C009A15C (RoReferenceEx.c)
 */

__int64 __fastcall IpRegisterInterfaceChangeNotification(__int64 a1)
{
  __int64 v1; // r8

  if ( !RoReferenceEx((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)a1 + 32LL) + 19528LL)) )
    return 3221225558LL;
  *(_DWORD *)(v1 + 48) = 2;
  return 0LL;
}
