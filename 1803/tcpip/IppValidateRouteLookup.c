/*
 * XREFs of IppValidateRouteLookup @ 0x1C00312F8
 * Callers:
 *     IppEvaluateSortInformationEx @ 0x1C002EF2C (IppEvaluateSortInformationEx.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x1C0030F6C (IppProcessPhysicalInterfaceRequest.c)
 *     IppRouteToDestination @ 0x1C009049C (IppRouteToDestination.c)
 * Callees:
 *     IppGetInterfaceScopeZoneInline @ 0x1C0078DD4 (IppGetInterfaceScopeZoneInline.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IppValidateRouteLookup(__int64 a1, __int64 a2, int *a3, __int64 a4, __int64 a5)
{
  int InterfaceScopeZoneInline; // eax
  int v9; // r9d

  if ( !(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)(a1 + 40) + 176LL))(a2) )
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
  InterfaceScopeZoneInline = IppGetInterfaceScopeZoneInline(a4, (unsigned int)*a3 >> 28);
  if ( (v9 & 0xFFFFFFF) == 0 )
  {
    *a3 = v9 ^ (InterfaceScopeZoneInline ^ v9) & 0xFFFFFFF;
    return 0LL;
  }
  if ( (v9 & 0xFFFFFFF) == InterfaceScopeZoneInline )
    return 0LL;
  return 3221225991LL;
}
