/*
 * XREFs of IppRouteToDestination @ 0x1C00C9D20
 * Callers:
 *     IppRouteToDestinationInternal @ 0x1C00C9CBC (IppRouteToDestinationInternal.c)
 *     IppGetForwardInjectionParameters @ 0x1C0181350 (IppGetForwardInjectionParameters.c)
 *     IppDetermineLinkLocalScopeId @ 0x1C0193AFC (IppDetermineLinkLocalScopeId.c)
 * Callees:
 *     IppValidateRouteLookup @ 0x1C0070A2C (IppValidateRouteLookup.c)
 *     IppFindOrCreatePath @ 0x1C0078030 (IppFindOrCreatePath.c)
 */

__int64 __fastcall IppRouteToDestination(
        __int64 a1,
        IN6_ADDR *a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        __int64 *a6)
{
  __int64 v6; // rbx
  __int64 v7; // rdi
  __int64 result; // rax
  unsigned int v11; // [rsp+50h] [rbp+18h] BYREF

  v11 = a3;
  v6 = a5;
  v7 = a4;
  result = IppValidateRouteLookup(a1, (__int64)a2, (int *)&v11, a4, a5);
  if ( (int)result >= 0 )
  {
    if ( v6 )
      v7 = *(_QWORD *)(v6 + 8);
    result = IppFindOrCreatePath(a1, a2, v11, v7, v6, a6);
    if ( (_DWORD)result == -1073741275 )
      return 3221226044LL;
  }
  return result;
}
