/*
 * XREFs of IpInvalidatePathCachedInformation @ 0x1C017986C
 * Callers:
 *     IPSecDeterminePolicyChangeNotification @ 0x1C02366A0 (IPSecDeterminePolicyChangeNotification.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C006211C (IppDereferenceLocalAddress.c)
 *     IppDereferenceCompartment @ 0x1C0066600 (IppDereferenceCompartment.c)
 *     IppCanonicalizeScopeId @ 0x1C0070988 (IppCanonicalizeScopeId.c)
 *     IppFindPath @ 0x1C0070AC8 (IppFindPath.c)
 *     IppGetInterfaceScopeZoneInline @ 0x1C0099F0C (IppGetInterfaceScopeZoneInline.c)
 *     IppFindCompartmentById @ 0x1C00CC0C4 (IppFindCompartmentById.c)
 *     IppCleanupPathForReuse @ 0x1C0179BA8 (IppCleanupPathForReuse.c)
 *     IppFindAddressInScope @ 0x1C017A370 (IppFindAddressInScope.c)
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
  _LIST_ENTRY *v10; // rsi
  unsigned int v11; // r9d
  int v12; // edx
  int InterfaceScopeZoneInline; // eax
  int v14; // r9d
  int v15; // r8d
  PRTL_DYNAMIC_HASH_TABLE_ENTRY Path; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v17; // rbx
  bool v18; // zf
  unsigned int v19; // [rsp+58h] [rbp+20h] BYREF

  v19 = a4;
  result = (int *)Ipv4Global;
  if ( a1 )
    result = (int *)Ipv6Global;
  if ( *(_BYTE *)result )
  {
    result = (int *)IppFindCompartmentById((__int64)result, 0);
    v8 = result;
    if ( result )
    {
      if ( IppCanonicalizeScopeId(result, a5, (int *)&a6) )
      {
        if ( IppCanonicalizeScopeId(v8, a3, (int *)&v19) )
        {
          AddressInScope = IppFindAddressInScope(v8, v19, a3);
          v10 = (_LIST_ENTRY *)AddressInScope;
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
              Path = IppFindPath((__int64)v8, 0LL, a5, v11, v10->Blink, v10);
              v17 = Path;
              if ( Path )
              {
                _InterlockedIncrement((volatile signed __int32 *)&Path[1].Linkage.Flink + 1);
                v18 = LODWORD(Path[3].Linkage.Blink) == 0;
                HIDWORD(Path[3].Linkage.Blink) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
                if ( v18 )
                  KeBugCheck(0x1Cu);
                if ( _InterlockedExchangeAdd((volatile signed __int32 *)&Path[3].Linkage.Blink, 0xFFFFFFFF) == 1 )
                {
                  IppCleanupPathForReuse(Path);
                  FsbFree(v17);
                }
              }
            }
            IppDereferenceLocalAddress((__int64)v10);
          }
        }
      }
      return (int *)IppDereferenceCompartment(v8);
    }
  }
  return result;
}
