/*
 * XREFs of IpInvalidatePathCachedInformation @ 0x1C014C73C
 * Callers:
 *     IPSecDeterminePolicyChangeNotification @ 0x1C0215008 (IPSecDeterminePolicyChangeNotification.c)
 * Callees:
 *     IppFindCompartmentById @ 0x1C0009EC4 (IppFindCompartmentById.c)
 *     IppDereferenceCompartment @ 0x1C000E0C0 (IppDereferenceCompartment.c)
 *     IppCanonicalizeScopeId @ 0x1C0030C20 (IppCanonicalizeScopeId.c)
 *     IppDereferenceLocalAddress @ 0x1C0032CA8 (IppDereferenceLocalAddress.c)
 *     IppGetInterfaceScopeZoneInline @ 0x1C0078DD4 (IppGetInterfaceScopeZoneInline.c)
 *     IppCleanupPathForReuse @ 0x1C014CBB0 (IppCleanupPathForReuse.c)
 *     IppFindAddressInScope @ 0x1C014D998 (IppFindAddressInScope.c)
 *     IppFindPath @ 0x1C014DDD0 (IppFindPath.c)
 */

int *__fastcall IpInvalidatePathCachedInformation(
        char a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        unsigned int a6)
{
  int *result; // rax
  int *v8; // rdi
  __int64 AddressInScope; // rax
  __int64 v10; // rsi
  int v11; // r9d
  int v12; // edx
  int InterfaceScopeZoneInline; // eax
  int v14; // r9d
  int v15; // r10d
  __int64 Path; // rax
  __int64 v17; // rbx
  bool v18; // zf
  unsigned int v19; // [rsp+68h] [rbp+20h] BYREF

  v19 = a4;
  result = &Ipv4Global;
  if ( a1 )
    result = &Ipv6Global;
  if ( *(_BYTE *)result )
  {
    result = (int *)IppFindCompartmentById((__int64)result, 0LL, a3);
    v8 = result;
    if ( result )
    {
      if ( IppCanonicalizeScopeId(result, a5, (int *)&a6) )
      {
        if ( IppCanonicalizeScopeId(v8, a3, (int *)&v19) )
        {
          AddressInScope = IppFindAddressInScope(v8, v19, a3);
          v10 = AddressInScope;
          if ( AddressInScope )
          {
            if ( *(_DWORD *)(AddressInScope + 24) == 1 )
            {
              v11 = a6;
              v12 = a6 >> 28;
              if ( (a6 >> 28 == 5 || v12 == 2) && (a6 & 0xFFFFFFF) == 0 )
              {
                InterfaceScopeZoneInline = IppGetInterfaceScopeZoneInline(*(unsigned int **)(AddressInScope + 8), v12);
                v11 = v15 & (v14 ^ InterfaceScopeZoneInline) ^ v14;
                a6 = v11;
              }
              Path = IppFindPath((_DWORD)v8, 0, a5, v11, *(_QWORD *)(v10 + 8), v10);
              v17 = Path;
              if ( Path )
              {
                _InterlockedIncrement((volatile signed __int32 *)(Path + 28));
                v18 = *(_DWORD *)(Path + 136) == 0;
                *(_DWORD *)(Path + 140) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
                if ( v18 )
                  KeBugCheck(0x1Cu);
                if ( _InterlockedExchangeAdd((volatile signed __int32 *)(Path + 136), 0xFFFFFFFF) == 1 )
                {
                  IppCleanupPathForReuse(Path);
                  FsbFree(v17);
                }
              }
            }
            IppDereferenceLocalAddress(v10);
          }
        }
      }
      return (int *)IppDereferenceCompartment(v8);
    }
  }
  return result;
}
