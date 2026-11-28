/*
 * XREFs of IpRegisterSitePrefixChangeNotification @ 0x1C014C920
 * Callers:
 *     <none>
 * Callees:
 *     RoReferenceEx @ 0x1C0030750 (RoReferenceEx.c)
 */

__int64 __fastcall IpRegisterSitePrefixChangeNotification(__int64 a1)
{
  __int64 v1; // r8

  if ( !RoReferenceEx((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)a1 + 32LL) + 17448LL)) )
    return 3221225558LL;
  *(_DWORD *)(v1 + 304) = 2;
  return 0LL;
}
