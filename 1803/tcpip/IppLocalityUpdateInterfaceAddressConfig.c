/*
 * XREFs of IppLocalityUpdateInterfaceAddressConfig @ 0x1C007CE20
 * Callers:
 *     IppLoadOrCreateLocationTableForNetwork @ 0x1C007CD70 (IppLoadOrCreateLocationTableForNetwork.c)
 * Callees:
 *     IppNotifyInterfaceChange @ 0x1C007F0A4 (IppNotifyInterfaceChange.c)
 *     IppLocalitySetOtherStatefulAddressConfig @ 0x1C0087684 (IppLocalitySetOtherStatefulAddressConfig.c)
 *     McTemplateK0qsqqqq @ 0x1C014BF08 (McTemplateK0qsqqqq.c)
 *     IppLocalitySetManagedAddressConfig @ 0x1C016182C (IppLocalitySetManagedAddressConfig.c)
 */

void __fastcall IppLocalityUpdateInterfaceAddressConfig(__m128i *a1, __int64 a2, int a3)
{
  char v3; // di
  char v6; // bp
  char v7; // al
  char v8; // al
  char v9; // al
  __m128i v10; // [rsp+50h] [rbp-28h]
  __int128 v11; // [rsp+60h] [rbp-18h] BYREF

  v3 = 0;
  if ( *(_DWORD *)(a2 + 416) && (*(_BYTE *)(a2 + 400) & 2) == 0 )
  {
    v6 = _mm_cvtsi128_si32(a1[4]);
    v10 = a1[4];
    if ( (unsigned __int8)(v6 - 1) <= 0xFDu )
    {
      v9 = *(_BYTE *)(a2 + 401);
      if ( (v9 & 1) == 0 )
      {
        v3 = 1;
        *(_BYTE *)(a2 + 401) = v9 | 1;
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F18 & 8) != 0 )
          McTemplateK0qsqqqq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            *(_QWORD *)a2,
            a3,
            *(_DWORD *)(a2 + 8),
            (__int64)"ManagedAddressConfiguration",
            1,
            2,
            **(_DWORD **)a2,
            *(_WORD *)(*(_QWORD *)(*(_QWORD *)a2 + 40LL) + 28LL));
      }
    }
    if ( (unsigned __int8)(v10.m128i_i8[1] - 1) <= 0xFDu )
    {
      v7 = *(_BYTE *)(a2 + 401);
      if ( (v7 & 2) == 0 )
      {
        v3 = 1;
        *(_BYTE *)(a2 + 401) = v7 | 2;
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F18 & 8) != 0 )
          McTemplateK0qsqqqq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)a2 + 40LL) + 28LL),
            *(_QWORD *)a2,
            *(_DWORD *)(a2 + 8),
            (__int64)"OtherStatefulConfiguration",
            1,
            2,
            **(_DWORD **)a2,
            *(_WORD *)(*(_QWORD *)(*(_QWORD *)a2 + 40LL) + 28LL));
      }
    }
    v8 = *(_BYTE *)(a2 + 401);
    if ( (v8 & 1) != 0 && v6 == -1 )
    {
      v11 = *(_OWORD *)(a2 + 896);
      IppLocalitySetManagedAddressConfig(&v11, a1);
      v8 = *(_BYTE *)(a2 + 401);
    }
    if ( (v8 & 2) != 0 && v10.m128i_i8[1] == -1 )
    {
      v11 = *(_OWORD *)(a2 + 896);
      IppLocalitySetOtherStatefulAddressConfig(&v11, a1);
    }
    if ( v3 )
      IppNotifyInterfaceChange(a2, 0, 0, 0, 19);
  }
}
