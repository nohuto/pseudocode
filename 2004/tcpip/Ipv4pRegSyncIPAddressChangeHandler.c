/*
 * XREFs of Ipv4pRegSyncIPAddressChangeHandler @ 0x1C0188FC0
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1C00A0340 (memset.c)
 *     WPP_SF_d @ 0x1C00EFAC8 (WPP_SF_d.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FA994 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 __fastcall Ipv4pRegSyncIPAddressChangeHandler(__int64 a1, struct in_addr **a2, __int64 a3)
{
  struct in_addr **v3; // r14
  NTSTATUS v4; // ebx
  unsigned int v5; // esi
  const WCHAR *v6; // r12
  const WCHAR *v7; // rax
  unsigned __int64 v8; // r14
  __int64 v9; // rbp
  unsigned int v10; // eax
  SIZE_T v11; // rdx
  struct in_addr *PoolWithTag; // rax
  __int64 v13; // r8
  struct in_addr *v14; // rbx
  struct in_addr *v15; // r15
  struct in_addr *v16; // r13
  __int64 v17; // rax
  __int64 v18; // rcx
  struct in_addr *v19; // r14
  NTSTATUS v20; // eax
  unsigned int v21; // edi
  struct in_addr Addr; // [rsp+70h] [rbp+18h] BYREF
  LPCWSTR Terminator; // [rsp+78h] [rbp+20h] BYREF

  v3 = a2;
  Addr = 0;
  v4 = 0;
  Terminator = 0LL;
  v5 = 0;
  if ( a3 && (v6 = (const WCHAR *)(a3 + 12), v7 = (const WCHAR *)(a3 + 12), *(_WORD *)(a3 + 12)) )
  {
    do
    {
      v4 = RtlIpv4StringToAddressW(v7, 1u, &Terminator, &Addr);
      if ( v4 < 0 )
        goto LABEL_28;
      if ( *Terminator )
      {
        v4 = -1073741823;
        goto LABEL_28;
      }
      v7 = Terminator + 1;
      ++v5;
    }
    while ( Terminator[1] );
    if ( !v5 )
      goto LABEL_28;
    v8 = 16LL * v5;
    v9 = v5;
    if ( v8 > 0xFFFFFFFF
      || (v10 = v8 + 32, (unsigned int)v8 >= 0xFFFFFFE0)
      || 28 * (unsigned __int64)v5 > 0xFFFFFFFF
      || (v11 = 28 * v5 + v10, (unsigned int)v11 < v10) )
    {
      v4 = -1073741675;
LABEL_26:
      v3 = a2;
      goto LABEL_28;
    }
    PoolWithTag = (struct in_addr *)ExAllocatePoolWithTag((POOL_TYPE)512, v11, 0x66695049u);
    v14 = PoolWithTag;
    if ( !PoolWithTag )
    {
      if ( dword_1C01FECA4 == 1 && (byte_1C0206D43 & 8) != 0 )
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v13,
          L"IPv4 registry sync args (IPNG)");
      v4 = -1073741670;
      goto LABEL_26;
    }
    v15 = PoolWithTag + 8;
    memset(&PoolWithTag[8], 0, 16LL * v5);
    v16 = &v15[v8 / 4];
    v17 = (__int64)&v15[v8 / 4 + 2];
    v18 = v5;
    do
    {
      *(_QWORD *)(v17 - 8) = -1LL;
      *(_WORD *)(v17 + 8) = -1;
      *(_WORD *)(v17 + 16) = -1;
      *(_DWORD *)v17 = 16;
      *(_DWORD *)(v17 + 4) = 16;
      *(_DWORD *)(v17 + 12) = -1;
      v17 += 28LL;
      --v18;
    }
    while ( v18 );
    v19 = v15 + 2;
    do
    {
      v20 = RtlIpv4StringToAddressW(v6, 1u, &Terminator, v19);
      v19 += 4;
      v6 = Terminator + 1;
      v21 = v20;
      --v9;
    }
    while ( v9 );
    v14[2].S_un.S_addr = 16;
    *(_QWORD *)&v14->S_un.S_un_b.s_b1 = v15;
    v14[6].S_un.S_addr = 28;
    *(_QWORD *)&v14[4].S_un.S_un_b.s_b1 = v16;
    v14[7].S_un.S_addr = v5;
    *a2 = v14;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xBu,
        (__int64)&WPP_e3797eca3d9e3ef3ed595c66d6618407_Traceguids,
        v20);
    }
    return v21;
  }
  else
  {
LABEL_28:
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xCu, (__int64)&WPP_e3797eca3d9e3ef3ed595c66d6618407_Traceguids, v4);
    }
    *v3 = 0LL;
    return (unsigned int)v4;
  }
}
