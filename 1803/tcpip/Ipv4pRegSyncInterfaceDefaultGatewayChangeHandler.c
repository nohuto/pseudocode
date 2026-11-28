/*
 * XREFs of Ipv4pRegSyncInterfaceDefaultGatewayChangeHandler @ 0x1C017B630
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1C0095440 (memset.c)
 *     WPP_SF_d @ 0x1C00E9190 (WPP_SF_d.c)
 */

__int64 __fastcall Ipv4pRegSyncInterfaceDefaultGatewayChangeHandler(__int64 a1, struct in_addr **a2, __int64 a3)
{
  struct in_addr **v3; // rdi
  NTSTATUS v4; // ebx
  __int64 v5; // rsi
  const WCHAR *v6; // r13
  const WCHAR *v7; // rax
  unsigned int v8; // ecx
  __int64 v9; // r15
  int v10; // eax
  unsigned __int64 v11; // r14
  unsigned int v12; // eax
  unsigned int v13; // edx
  int v14; // r8d
  unsigned __int64 v15; // rax
  unsigned int v16; // eax
  struct in_addr *PoolWithTag; // rax
  struct in_addr *v18; // rdi
  struct in_addr *v19; // rbp
  int v20; // edx
  struct in_addr *v21; // r12
  struct in_addr *v22; // r14
  NTSTATUS v23; // eax
  struct in_addr Addr; // [rsp+70h] [rbp+18h] BYREF
  LPCWSTR Terminator; // [rsp+78h] [rbp+20h] BYREF

  v3 = a2;
  v4 = 0;
  LODWORD(v5) = 0;
  if ( a3 )
  {
    v6 = (const WCHAR *)(a3 + 12);
    v7 = (const WCHAR *)(a3 + 12);
    if ( *(_WORD *)(a3 + 12) )
    {
      while ( 1 )
      {
        v4 = RtlIpv4StringToAddressW(v7, 1u, &Terminator, &Addr);
        if ( v4 < 0 )
          break;
        if ( *Terminator )
        {
          v4 = -1073741823;
          break;
        }
        v7 = Terminator + 1;
        v5 = (unsigned int)(v5 + 1);
        if ( !Terminator[1] )
        {
          if ( !(_DWORD)v5 )
            break;
          v8 = -1;
          v9 = (unsigned int)v5;
          v10 = -1;
          v11 = 48 * v5;
          if ( (unsigned __int64)(48 * v5) <= 0xFFFFFFFF )
            v10 = 48 * v5;
          v4 = v11 > 0xFFFFFFFF ? 0xC0000095 : 0;
          if ( v11 > 0xFFFFFFFF )
            break;
          v12 = v10 + 32;
          v13 = -1;
          if ( v12 >= 0x20 )
            v13 = v12;
          v4 = v12 < 0x20 ? 0xC0000095 : 0;
          if ( v12 < 0x20 )
            break;
          v14 = -1;
          v15 = 32LL * (unsigned int)v5;
          if ( v15 <= 0xFFFFFFFF )
            v14 = 32 * v5;
          v4 = v15 > 0xFFFFFFFF ? 0xC0000095 : 0;
          if ( v15 > 0xFFFFFFFF )
            break;
          v16 = v14 + v13;
          if ( v14 + v13 >= v13 )
            v8 = v14 + v13;
          v4 = v16 < v13 ? 0xC0000095 : 0;
          if ( v16 < v13 )
            break;
          PoolWithTag = (struct in_addr *)ExAllocatePoolWithTag((POOL_TYPE)512, v8, 0x66695049u);
          v18 = PoolWithTag;
          if ( !PoolWithTag )
          {
            v3 = a2;
            v4 = -1073741670;
            break;
          }
          v19 = PoolWithTag + 8;
          memset(&PoolWithTag[8], 0, 48 * v5);
          v21 = &v19[v11 / 4];
          LOBYTE(v20) = -1;
          memset(&v19[v11 / 4], v20, 32LL * (unsigned int)v5);
          v22 = v19 + 10;
          do
          {
            v23 = RtlIpv4StringToAddressW(v6, 1u, &Terminator, v22);
            v22 += 12;
            v6 = Terminator + 1;
            v4 = v23;
            --v9;
          }
          while ( v9 );
          v18[2].S_un.S_addr = 48;
          *(_QWORD *)&v18->S_un.S_un_b.s_b1 = v19;
          v18[6].S_un.S_addr = 32;
          *(_QWORD *)&v18[4].S_un.S_un_b.s_b1 = v21;
          v18[7].S_un.S_addr = v5;
          *a2 = v18;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0x10u,
              (__int64)&WPP_5a4a817ce41d30c132a982ec278b91c4_Traceguids,
              v23);
          }
          return (unsigned int)v4;
        }
      }
    }
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x11u, (__int64)&WPP_5a4a817ce41d30c132a982ec278b91c4_Traceguids, v4);
  }
  *v3 = 0LL;
  return (unsigned int)v4;
}
