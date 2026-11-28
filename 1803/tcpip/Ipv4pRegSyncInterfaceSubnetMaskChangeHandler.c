/*
 * XREFs of Ipv4pRegSyncInterfaceSubnetMaskChangeHandler @ 0x1C017BA10
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_d @ 0x1C00E9190 (WPP_SF_d.c)
 */

__int64 __fastcall Ipv4pRegSyncInterfaceSubnetMaskChangeHandler(__int64 a1, __int64 *a2, __int64 a3)
{
  NTSTATUS v3; // ebx
  __int64 v4; // rsi
  const WCHAR *v5; // rax
  unsigned int v6; // edi
  __int64 v7; // r14
  UCHAR s_b1; // bp
  UCHAR v9; // dl
  struct in_addr v10; // r8d
  UCHAR v11; // r10
  int v12; // r9d
  PDEVICE_OBJECT v13; // rcx
  unsigned __int16 v14; // dx
  struct in_addr Addr; // [rsp+60h] [rbp+18h] BYREF
  LPCWSTR Terminator; // [rsp+68h] [rbp+20h] BYREF

  v3 = 0;
  if ( !a3 )
    goto LABEL_20;
  v4 = *a2;
  v5 = (const WCHAR *)(a3 + 12);
  v6 = 0;
  v7 = *(_QWORD *)(*a2 + 16);
  if ( *(_WORD *)(a3 + 12) )
  {
    s_b1 = Addr.S_un.S_un_b.s_b1;
    while ( v6 < *(_DWORD *)(v4 + 28) )
    {
      v3 = RtlIpv4StringToAddressW(v5, 1u, &Terminator, &Addr);
      if ( v3 >= 0 )
      {
        v9 = 0;
        v10 = (struct in_addr)_byteswap_ulong(Addr.S_un.S_addr);
        Addr = v10;
        do
        {
          v11 = v9;
          v12 = v10.S_un.S_addr & (1 << (31 - v9));
          if ( !v12 )
            break;
          ++v9;
        }
        while ( v9 < 0x20u );
        s_b1 = v11 + 1;
        v3 = 0;
        if ( !v12 )
          s_b1 = v11;
      }
      if ( v3 < 0 )
        goto LABEL_20;
      *(_BYTE *)(28LL * v6 + v7 + 16) = s_b1;
      if ( *Terminator )
        goto LABEL_19;
      v5 = Terminator + 1;
      ++v6;
      if ( !Terminator[1] )
        goto LABEL_14;
    }
    v3 = -1073741811;
LABEL_20:
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
    {
      v14 = 14;
      goto LABEL_24;
    }
    return (unsigned int)v3;
  }
LABEL_14:
  if ( v6 < *(_DWORD *)(v4 + 28) )
  {
LABEL_19:
    v3 = -1073741823;
    goto LABEL_20;
  }
  v13 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
  {
    v14 = 13;
LABEL_24:
    WPP_SF_d(*((_QWORD *)v13 + 3), v14, (__int64)&WPP_5a4a817ce41d30c132a982ec278b91c4_Traceguids, v3);
  }
  return (unsigned int)v3;
}
