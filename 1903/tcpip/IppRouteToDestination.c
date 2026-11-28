/*
 * XREFs of IppRouteToDestination @ 0x1C017E67C
 * Callers:
 *     IppGetForwardInjectionParameters @ 0x1C0182F2C (IppGetForwardInjectionParameters.c)
 *     IppRouteToDestinationInternal @ 0x1C018BFC0 (IppRouteToDestinationInternal.c)
 *     IppDetermineLinkLocalScopeId @ 0x1C0195210 (IppDetermineLinkLocalScopeId.c)
 * Callees:
 *     IppFindOrCreatePath @ 0x1C0070720 (IppFindOrCreatePath.c)
 *     IppValidateRouteLookup @ 0x1C0092098 (IppValidateRouteLookup.c)
 */

__int64 __fastcall IppRouteToDestination(
        __int64 a1,
        void *a2,
        unsigned int a3,
        unsigned int *a4,
        __int64 a5,
        __int64 *a6)
{
  __int64 v6; // rbx
  __int64 v7; // rdi
  __int64 result; // rax
  unsigned int v11; // [rsp+50h] [rbp+18h] BYREF

  v11 = a3;
  v6 = a5;
  v7 = (__int64)a4;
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
