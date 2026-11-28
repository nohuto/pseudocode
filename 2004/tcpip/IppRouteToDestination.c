/*
 * XREFs of IppRouteToDestination @ 0x1C0099A48
 * Callers:
 *     IppRouteToDestinationInternal @ 0x1C00999E4 (IppRouteToDestinationInternal.c)
 *     IppGetForwardInjectionParameters @ 0x1C015ED20 (IppGetForwardInjectionParameters.c)
 *     IppDetermineLinkLocalScopeId @ 0x1C01788AC (IppDetermineLinkLocalScopeId.c)
 * Callees:
 *     IppFindOrCreatePath @ 0x1C003D480 (IppFindOrCreatePath.c)
 *     IppValidateRouteLookup @ 0x1C009AB14 (IppValidateRouteLookup.c)
 */

__int64 __fastcall IppRouteToDestination(
        __int64 a1,
        void *a2,
        unsigned int a3,
        volatile signed __int32 *a4,
        __int64 a5,
        char **a6)
{
  __int64 v6; // rbx
  volatile signed __int32 *v7; // rdi
  __int64 result; // rax
  unsigned int v11; // [rsp+50h] [rbp+18h] BYREF

  v11 = a3;
  v6 = a5;
  v7 = a4;
  result = IppValidateRouteLookup(a1, (_DWORD)a2, (unsigned int)&v11, (_DWORD)a4, a5);
  if ( (int)result >= 0 )
  {
    if ( v6 )
      v7 = *(volatile signed __int32 **)(v6 + 8);
    result = IppFindOrCreatePath(a1, a2, v11, v7, v6, a6);
    if ( (_DWORD)result == -1073741275 )
      return 3221226044LL;
  }
  return result;
}
