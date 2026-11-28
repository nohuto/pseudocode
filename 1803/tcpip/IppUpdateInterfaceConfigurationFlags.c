/*
 * XREFs of IppUpdateInterfaceConfigurationFlags @ 0x1C007F024
 * Callers:
 *     IppUpdateInterface @ 0x1C007EC20 (IppUpdateInterface.c)
 * Callees:
 *     IppTimerUpdateNextExpirationTick @ 0x1C007844C (IppTimerUpdateNextExpirationTick.c)
 *     IppNotifyInterfaceChange @ 0x1C007F0A4 (IppNotifyInterfaceChange.c)
 *     IppLocalitySetOtherStatefulAddressConfig @ 0x1C0087684 (IppLocalitySetOtherStatefulAddressConfig.c)
 *     McTemplateK0qsqqqq @ 0x1C014BF08 (McTemplateK0qsqqqq.c)
 *     IppLocalitySetManagedAddressConfig @ 0x1C016182C (IppLocalitySetManagedAddressConfig.c)
 */

void __fastcall IppUpdateInterfaceConfigurationFlags(__int64 a1, char a2, char a3, char a4, char a5)
{
  char v5; // r14
  char v6; // r13
  unsigned int v11; // edi
  char v12; // r12
  char v13; // cl
  char v14; // r8
  unsigned __int8 v15; // r8
  __int64 v16; // rax
  __int64 v17; // rdx
  unsigned int v18; // ecx
  __int128 v19; // [rsp+50h] [rbp-48h] BYREF
  __int128 v20; // [rsp+60h] [rbp-38h] BYREF

  v5 = 0;
  v6 = 0;
  v11 = 1;
  if ( a2 != -1 )
  {
    v13 = *(_BYTE *)(a1 + 401);
    if ( a2 != (v13 & 1) )
    {
      if ( a2 || !a4 )
      {
        v5 = 1;
        v14 = v13 ^ (a2 ^ v13) & 1;
        *(_BYTE *)(a1 + 401) = v14;
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F18 & 8) != 0 )
          McTemplateK0qsqqqq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            *(_QWORD *)a1,
            v14 & 1,
            *(_DWORD *)(a1 + 8),
            (__int64)"ManagedAddressConfiguration",
            v14 & 1,
            a5,
            **(_DWORD **)a1,
            *(_WORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 28LL));
      }
      *(_DWORD *)(*(_QWORD *)a1 + 140LL) = 1;
    }
  }
  v12 = v5;
  if ( a3 != -1 && a3 != ((*(_BYTE *)(a1 + 401) & 2) != 0) )
  {
    if ( a3 || !a4 )
    {
      v6 = 1;
      v5 = 1;
      v15 = *(_BYTE *)(a1 + 401) ^ (*(_BYTE *)(a1 + 401) ^ (2 * a3)) & 2;
      *(_BYTE *)(a1 + 401) = v15;
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F18 & 8) != 0 )
        McTemplateK0qsqqqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          *(_QWORD *)a1,
          (v15 >> 1) & 1,
          *(_DWORD *)(a1 + 8),
          (__int64)"OtherStatefulConfiguration",
          (v15 & 2) != 0,
          a5,
          **(_DWORD **)a1,
          *(_WORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 28LL));
    }
    *(_DWORD *)(*(_QWORD *)a1 + 140LL) = 1;
  }
  if ( a4 )
  {
    v16 = *(_QWORD *)(a1 + 896);
    if ( !v16 )
      v16 = *(_QWORD *)(a1 + 904);
    if ( v16 )
    {
      if ( a3 && v6 )
      {
        v19 = *(_OWORD *)(a1 + 896);
        IppLocalitySetOtherStatefulAddressConfig(&v19, 0LL);
      }
      if ( a2 && v12 )
      {
        v20 = *(_OWORD *)(a1 + 896);
        IppLocalitySetManagedAddressConfig(&v20, 0LL);
      }
    }
  }
  if ( v5 )
  {
    v17 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    v18 = (v17 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v17) >> 1)) >> 8;
    if ( v18 != -1 )
      v11 = v18 + 1;
    IppTimerUpdateNextExpirationTick(v18, v11);
    IppNotifyInterfaceChange(a1, 0, 0, 0, 3);
  }
}
