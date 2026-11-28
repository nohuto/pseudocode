/*
 * XREFs of Ipv4pRegSyncInterfaceDefaultGatewayChangeHandler @ 0x1C0189FD0
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1C00A86C0 (memset.c)
 *     WPP_SF_d @ 0x1C00F02D8 (WPP_SF_d.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FB1C4 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 __fastcall Ipv4pRegSyncInterfaceDefaultGatewayChangeHandler(__int64 a1, struct in_addr **a2, __int64 a3)
{
  struct in_addr **v3; // r14
  NTSTATUS v4; // ebx
  __int64 v5; // rsi
  const WCHAR *v6; // r13
  const WCHAR *v7; // rax
  __int64 v8; // r15
  __int64 v9; // r14
  unsigned int v10; // ecx
  unsigned __int64 v11; // rax
  SIZE_T v12; // rdx
  struct in_addr *PoolWithTag; // rax
  __int64 v14; // r8
  struct in_addr *v15; // rbx
  struct in_addr *v16; // rbp
  int v17; // edx
  struct in_addr *v18; // r12
  struct in_addr *v19; // r14
  NTSTATUS v20; // eax
  unsigned int v21; // edi
  struct in_addr Addr; // [rsp+70h] [rbp+18h] BYREF
  LPCWSTR Terminator; // [rsp+78h] [rbp+20h] BYREF

  v3 = a2;
  Addr = 0;
  v4 = 0;
  Terminator = 0LL;
  LODWORD(v5) = 0;
  if ( a3 && (v6 = (const WCHAR *)(a3 + 12), v7 = (const WCHAR *)(a3 + 12), *(_WORD *)(a3 + 12)) )
  {
    do
    {
      v4 = RtlIpv4StringToAddressW(v7, 1u, &Terminator, &Addr);
      if ( v4 < 0 )
        goto LABEL_27;
      if ( *Terminator )
      {
        v4 = -1073741823;
        goto LABEL_27;
      }
      v7 = Terminator + 1;
      v5 = (unsigned int)(v5 + 1);
    }
    while ( Terminator[1] );
    if ( !(_DWORD)v5 )
      goto LABEL_27;
    v8 = (unsigned int)v5;
    v9 = 12 * v5;
    if ( (unsigned __int64)(48 * v5) > 0xFFFFFFFF
      || (v10 = v9 * 4 + 32, (unsigned int)(v9 * 4) >= 0xFFFFFFE0)
      || (v11 = 32LL * (unsigned int)v5, v11 > 0xFFFFFFFF)
      || (v12 = (unsigned int)v11 + v10, (unsigned int)v12 < v10) )
    {
      v4 = -1073741675;
LABEL_25:
      v3 = a2;
      goto LABEL_27;
    }
    PoolWithTag = (struct in_addr *)ExAllocatePoolWithTag((POOL_TYPE)512, v12, 0x66695049u);
    v15 = PoolWithTag;
    if ( !PoolWithTag )
    {
      if ( dword_1C0200D24 == 1 && (byte_1C0208D83 & 8) != 0 )
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v14,
          L"IPv4 registry sync args (IPNG)");
      v4 = -1073741670;
      goto LABEL_25;
    }
    v16 = PoolWithTag + 8;
    memset(&PoolWithTag[8], 0, 48 * v5);
    v18 = &v16[v9];
    LOBYTE(v17) = -1;
    memset(&v16[v9], v17, 32LL * (unsigned int)v5);
    v19 = v16 + 10;
    do
    {
      v20 = RtlIpv4StringToAddressW(v6, 1u, &Terminator, v19);
      v19 += 12;
      v6 = Terminator + 1;
      v21 = v20;
      --v8;
    }
    while ( v8 );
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
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x10u,
        (__int64)&WPP_e3797eca3d9e3ef3ed595c66d6618407_Traceguids,
        v20);
    }
    return v21;
  }
  else
  {
LABEL_27:
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x11u,
        (__int64)&WPP_e3797eca3d9e3ef3ed595c66d6618407_Traceguids,
        v4);
    }
    *v3 = 0LL;
    return (unsigned int)v4;
  }
}
