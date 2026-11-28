/*
 * XREFs of IppValidateRouteLookup @ 0x1C0070A2C
 * Callers:
 *     IppProcessPhysicalInterfaceRequest @ 0x1C0060C8C (IppProcessPhysicalInterfaceRequest.c)
 *     IppSendDatagramsCommon @ 0x1C0072780 (IppSendDatagramsCommon.c)
 *     IppRouteToDestination @ 0x1C00C9D20 (IppRouteToDestination.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IppValidateRouteLookup(__int64 a1, __int64 a2, int *a3, __int64 a4, __int64 a5)
{
  int v7; // edx
  __int64 v8; // rax
  int v9; // ecx

  if ( !(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)(a1 + 40) + 168LL))(a2) )
    return 3221225991LL;
  if ( a5 )
  {
    if ( *(_DWORD *)(a5 + 24) != 1 )
      return 3221225991LL;
    if ( a4 )
    {
      if ( a4 != *(_QWORD *)(a5 + 8) )
        return 3221225991LL;
    }
    else
    {
      a4 = *(_QWORD *)(a5 + 8);
    }
  }
  if ( !a4 )
    return 0LL;
  v7 = *a3;
  v8 = (unsigned int)*a3 >> 28;
  if ( (unsigned int)v8 <= 1 )
  {
    v9 = *(_DWORD *)(a4 + 8);
  }
  else if ( (unsigned int)v8 < 0xE )
  {
    v9 = *(_DWORD *)(a4 + 4 * v8 + 768) & 0xFFFFFFF;
  }
  else
  {
    v9 = **(_DWORD **)a4;
  }
  if ( (v7 & 0xFFFFFFF) == 0 )
  {
    *a3 = v7 ^ (v9 ^ v7) & 0xFFFFFFF;
    return 0LL;
  }
  if ( (v7 & 0xFFFFFFF) == v9 )
    return 0LL;
  return 3221225991LL;
}
