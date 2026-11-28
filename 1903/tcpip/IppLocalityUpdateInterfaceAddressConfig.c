/*
 * XREFs of IppLocalityUpdateInterfaceAddressConfig @ 0x1C009C374
 * Callers:
 *     IppLoadOrCreateLocationTableForNetwork @ 0x1C009C22C (IppLoadOrCreateLocationTableForNetwork.c)
 * Callees:
 *     IppNotifyInterfaceChange @ 0x1C00989E0 (IppNotifyInterfaceChange.c)
 *     IppLocalitySetOtherStatefulAddressConfig @ 0x1C009BEB0 (IppLocalitySetOtherStatefulAddressConfig.c)
 *     McTemplateK0qsqqqq @ 0x1C017AEA0 (McTemplateK0qsqqqq.c)
 *     IppLocalitySetManagedAddressConfig @ 0x1C018A01C (IppLocalitySetManagedAddressConfig.c)
 */

void __fastcall IppLocalityUpdateInterfaceAddressConfig(__m128i *a1, __int64 a2)
{
  char v2; // di
  char v5; // bp
  char v6; // al
  char v7; // al
  char v8; // al
  __m128i v9; // [rsp+50h] [rbp-28h]
  __int128 v10; // [rsp+60h] [rbp-18h] BYREF

  v2 = 0;
  if ( *(_DWORD *)(a2 + 416) && (*(_BYTE *)(a2 + 400) & 2) == 0 )
  {
    v5 = _mm_cvtsi128_si32(a1[4]);
    v9 = a1[4];
    if ( (unsigned __int8)(v5 - 1) <= 0xFDu )
    {
      v8 = *(_BYTE *)(a2 + 401);
      if ( (v8 & 1) == 0 )
      {
        v2 = 1;
        *(_BYTE *)(a2 + 401) = v8 | 1;
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC98 & 4) != 0 )
          McTemplateK0qsqqqq(
            (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
            (__int64)"ManagedAddressConfiguration",
            1,
            2,
            **(_DWORD **)a2,
            *(_WORD *)(*(_QWORD *)(*(_QWORD *)a2 + 40LL) + 28LL));
      }
    }
    if ( (unsigned __int8)(v9.m128i_i8[1] - 1) <= 0xFDu )
    {
      v6 = *(_BYTE *)(a2 + 401);
      if ( (v6 & 2) == 0 )
      {
        v2 = 1;
        *(_BYTE *)(a2 + 401) = v6 | 2;
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC98 & 4) != 0 )
          McTemplateK0qsqqqq(
            (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
            (__int64)"OtherStatefulConfiguration",
            1,
            2,
            **(_DWORD **)a2,
            *(_WORD *)(*(_QWORD *)(*(_QWORD *)a2 + 40LL) + 28LL));
      }
    }
    v7 = *(_BYTE *)(a2 + 401);
    if ( (v7 & 1) != 0 && v5 == -1 )
    {
      v10 = *(_OWORD *)(a2 + 920);
      IppLocalitySetManagedAddressConfig(&v10, a1);
      v7 = *(_BYTE *)(a2 + 401);
    }
    if ( (v7 & 2) != 0 && v9.m128i_i8[1] == -1 )
    {
      v10 = *(_OWORD *)(a2 + 920);
      IppLocalitySetOtherStatefulAddressConfig(&v10);
    }
    if ( v2 )
      IppNotifyInterfaceChange(a2, 0, 0, 0LL, 19);
  }
}
