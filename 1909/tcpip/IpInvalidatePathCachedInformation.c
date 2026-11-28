/*
 * XREFs of IpInvalidatePathCachedInformation @ 0x1C017AE78
 * Callers:
 *     IPSecDeterminePolicyChangeNotification @ 0x1C023A6A0 (IPSecDeterminePolicyChangeNotification.c)
 * Callees:
 *     IppGetInterfaceScopeZoneInline @ 0x1C0065078 (IppGetInterfaceScopeZoneInline.c)
 *     IppDereferenceCompartment @ 0x1C006F7C0 (IppDereferenceCompartment.c)
 *     IppDereferenceLocalAddress @ 0x1C007D9DC (IppDereferenceLocalAddress.c)
 *     IppCanonicalizeScopeId @ 0x1C0090B8C (IppCanonicalizeScopeId.c)
 *     IppFindPath @ 0x1C0094B04 (IppFindPath.c)
 *     IppFindCompartmentById @ 0x1C00B0A74 (IppFindCompartmentById.c)
 *     IppFindAddressInScope @ 0x1C00C198C (IppFindAddressInScope.c)
 *     IppCleanupPathForReuse @ 0x1C017B118 (IppCleanupPathForReuse.c)
 */

int *__fastcall IpInvalidatePathCachedInformation(
        char a1,
        __int64 a2,
        const IN6_ADDR *a3,
        unsigned int a4,
        const IN6_ADDR *a5,
        unsigned int a6)
{
  int *result; // rax
  int *v8; // rdi
  __int64 AddressInScope; // rax
  __int64 v10; // rsi
  unsigned int v11; // r9d
  int v12; // edx
  int InterfaceScopeZoneInline; // eax
  int v14; // r9d
  int v15; // r8d
  __int64 Path; // rax
  __int64 v17; // rbx
  bool v18; // zf
  unsigned int v19; // [rsp+58h] [rbp+20h] BYREF

  v19 = a4;
  result = (int *)Ipv4Global;
  if ( a1 )
    result = (int *)Ipv6Global;
  if ( *(_BYTE *)result )
  {
    result = (int *)IppFindCompartmentById((__int64)result, 0LL);
    v8 = result;
    if ( result )
    {
      if ( IppCanonicalizeScopeId(result, a5, (int *)&a6) )
      {
        if ( IppCanonicalizeScopeId(v8, a3, (int *)&v19) )
        {
          AddressInScope = IppFindAddressInScope((__int64)v8, v19, (__int64)a3);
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
              Path = IppFindPath((__int64)v8, 0LL, (__int64)a5, v11, *(_QWORD *)(v10 + 8), v10);
              v17 = Path;
              if ( Path )
              {
                _InterlockedIncrement((volatile signed __int32 *)(Path + 28));
                v18 = *(_DWORD *)(Path + 80) == 0;
                *(_DWORD *)(Path + 84) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
                if ( v18 )
                  KeBugCheck(0x1Cu);
                if ( _InterlockedExchangeAdd((volatile signed __int32 *)(Path + 80), 0xFFFFFFFF) == 1 )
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
