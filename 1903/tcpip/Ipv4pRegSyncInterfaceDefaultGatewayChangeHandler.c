/*
 * XREFs of Ipv4pRegSyncInterfaceDefaultGatewayChangeHandler @ 0x1C00D1170
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     WPP_SF_d @ 0x1C0132AA4 (WPP_SF_d.c)
 *     McTemplateK0z @ 0x1C0137210 (McTemplateK0z.c)
 */

__int64 __fastcall Ipv4pRegSyncInterfaceDefaultGatewayChangeHandler(__int64 a1, struct in_addr **a2, __int64 a3)
{
  struct in_addr **v3; // r14
  NTSTATUS v4; // ebx
  __int64 v5; // rsi
  const WCHAR *v7; // r13
  const WCHAR *v8; // rax
  __int64 v9; // r15
  __int64 v10; // r14
  unsigned int v11; // ecx
  unsigned __int64 v12; // rax
  SIZE_T v13; // rdx
  struct in_addr *PoolWithTag; // rax
  struct in_addr *v15; // rbx
  struct in_addr *v16; // rbp
  int v17; // edx
  struct in_addr *v18; // r12
  struct in_addr *v19; // r14
  unsigned int v20; // eax
  unsigned int v21; // edi
  struct in_addr Addr; // [rsp+70h] [rbp+18h] BYREF
  LPCWSTR Terminator; // [rsp+78h] [rbp+20h] BYREF

  v3 = a2;
  Addr = 0;
  v4 = 0;
  LODWORD(v5) = 0;
  if ( a3 && (v7 = (const WCHAR *)(a3 + 12), v8 = (const WCHAR *)(a3 + 12), *(_WORD *)(a3 + 12)) )
  {
    do
    {
      v4 = RtlIpv4StringToAddressW(v8, 1u, &Terminator, &Addr);
      if ( v4 < 0 )
        goto LABEL_2;
      if ( *Terminator )
      {
        v4 = -1073741823;
        goto LABEL_2;
      }
      v8 = Terminator + 1;
      v5 = (unsigned int)(v5 + 1);
    }
    while ( Terminator[1] );
    if ( !(_DWORD)v5 )
      goto LABEL_2;
    v9 = (unsigned int)v5;
    v10 = 12 * v5;
    if ( (unsigned __int64)(48 * v5) > 0xFFFFFFFF
      || (v11 = v10 * 4 + 32, (unsigned int)(v10 * 4) >= 0xFFFFFFE0)
      || (v12 = 32LL * (unsigned int)v5, v12 > 0xFFFFFFFF)
      || (v13 = (unsigned int)v12 + v11, (unsigned int)v13 < v11) )
    {
      v4 = -1073741675;
LABEL_28:
      v3 = a2;
      goto LABEL_2;
    }
    PoolWithTag = (struct in_addr *)ExAllocatePoolWithTag((POOL_TYPE)512, v13, 0x66695049u);
    v15 = PoolWithTag;
    if ( !PoolWithTag )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 8) != 0 )
        McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
      v4 = -1073741670;
      goto LABEL_28;
    }
    v16 = PoolWithTag + 8;
    memset(&PoolWithTag[8], 0, 48 * v5);
    v18 = &v16[v10];
    LOBYTE(v17) = -1;
    memset(&v16[v10], v17, 32LL * (unsigned int)v5);
    v19 = v16 + 10;
    do
    {
      v20 = RtlIpv4StringToAddressW(v7, 1u, &Terminator, v19);
      v19 += 12;
      v7 = Terminator + 1;
      v21 = v20;
      --v9;
    }
    while ( v9 );
    v15[2].S_un.S_addr = 48;
    *(_QWORD *)&v15->S_un.S_un_b.s_b1 = v16;
    v15[6].S_un.S_addr = 32;
    *(_QWORD *)&v15[4].S_un.S_un_b.s_b1 = v18;
    v15[7].S_un.S_addr = v5;
    *a2 = v15;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 16LL, &WPP_48d17b59a5f73e2cec6a61f4c6938dea_Traceguids, v20);
    }
    return v21;
  }
  else
  {
LABEL_2:
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        17LL,
        &WPP_48d17b59a5f73e2cec6a61f4c6938dea_Traceguids,
        (unsigned int)v4);
    }
    *v3 = 0LL;
    return (unsigned int)v4;
  }
}
