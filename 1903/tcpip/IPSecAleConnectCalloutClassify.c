/*
 * XREFs of IPSecAleConnectCalloutClassify @ 0x1C02420E0
 * Callers:
 *     <none>
 * Callees:
 *     IPSecCopySecurityRealmIdToAleIPsecContext @ 0x1C019D314 (IPSecCopySecurityRealmIdToAleIPsecContext.c)
 *     IPSecSetRequireSecurityOnEndpoint @ 0x1C019D8B8 (IPSecSetRequireSecurityOnEndpoint.c)
 *     WfpAleRemoveSecurityRealmIdFromEndpoint @ 0x1C019DFCC (WfpAleRemoveSecurityRealmIdFromEndpoint.c)
 */

__int64 *__fastcall IPSecAleConnectCalloutClassify(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        __int64 *a7)
{
  __int64 *result; // rax
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rax
  __int64 v11; // rax

  result = *(__int64 **)(a2 + 8);
  v8 = *result;
  if ( *result )
  {
    v9 = a5;
    v10 = *(_QWORD *)(a5 + 48);
    if ( (v10 & 2) != 0 )
    {
      IPSecSetRequireSecurityOnEndpoint(v8);
      v10 = *(_QWORD *)(v9 + 48);
    }
    if ( (v10 & 4) != 0 )
    {
      IPSecSetRequireSecurityOnEndpoint(v8);
      _InterlockedOr((volatile signed __int32 *)(v8 + 168), 8u);
      v10 = *(_QWORD *)(v9 + 48);
    }
    if ( (v10 & 8) != 0 )
    {
      IPSecSetRequireSecurityOnEndpoint(v8);
      _InterlockedOr((volatile signed __int32 *)(v8 + 168), 0x1000000u);
      v10 = *(_QWORD *)(v9 + 48);
    }
    if ( (v10 & 0x22) == 2 )
      _InterlockedOr((volatile signed __int32 *)(v8 + 168), 0x2000u);
    if ( (*(_BYTE *)(v9 + 26) & 8) != 0 && (v11 = *(_QWORD *)(v9 + 56)) != 0 && *(_DWORD *)(v11 + 64) == 8 )
    {
      result = (__int64 *)IPSecCopySecurityRealmIdToAleIPsecContext(*(_QWORD *)(v11 + 72), v8);
      if ( result )
        return result;
    }
    else
    {
      WfpAleRemoveSecurityRealmIdFromEndpoint(v8);
    }
    result = a7;
    *((_DWORD *)a7 + 6) &= ~1u;
    *(_DWORD *)a7 = 4098;
  }
  return result;
}
