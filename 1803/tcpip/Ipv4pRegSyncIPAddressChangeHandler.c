/*
 * XREFs of Ipv4pRegSyncIPAddressChangeHandler @ 0x1C017B3D0
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1C0095440 (memset.c)
 *     WPP_SF_d @ 0x1C00E9190 (WPP_SF_d.c)
 */

__int64 __fastcall Ipv4pRegSyncIPAddressChangeHandler(__int64 a1, struct in_addr **a2, __int64 a3)
{
  NTSTATUS v4; // ebx
  unsigned int v5; // esi
  const WCHAR *v6; // rax
  unsigned __int64 v7; // r14
  int v8; // eax
  __int64 v9; // r12
  unsigned int v10; // eax
  unsigned int v11; // ecx
  unsigned __int64 v12; // rax
  int v13; // edx
  unsigned int v14; // eax
  SIZE_T v15; // rdx
  struct in_addr *PoolWithTag; // rax
  struct in_addr *v17; // rdi
  struct in_addr *v18; // rbp
  struct in_addr *v19; // r15
  __int64 v20; // rax
  __int64 v21; // rcx
  const WCHAR *v22; // rcx
  struct in_addr *v23; // r14
  NTSTATUS v24; // eax
  struct in_addr Addr; // [rsp+68h] [rbp+10h] BYREF
  LPCWSTR Terminator; // [rsp+70h] [rbp+18h] BYREF
  PCWSTR S; // [rsp+78h] [rbp+20h]

  v4 = 0;
  v5 = 0;
  if ( a3 )
  {
    v6 = (const WCHAR *)(a3 + 12);
    S = (PCWSTR)(a3 + 12);
    if ( *(_WORD *)(a3 + 12) )
    {
      while ( 1 )
      {
        v4 = RtlIpv4StringToAddressW(v6, 1u, &Terminator, &Addr);
        if ( v4 < 0 )
          break;
        if ( *Terminator )
        {
          v4 = -1073741823;
          break;
        }
        v6 = Terminator + 1;
        ++v5;
        if ( !Terminator[1] )
        {
          if ( !v5 )
            break;
          v7 = 16LL * v5;
          v8 = -1;
          v9 = v5;
          if ( v7 <= 0xFFFFFFFF )
            v8 = 16 * v5;
          v4 = v7 > 0xFFFFFFFF ? 0xC0000095 : 0;
          if ( v7 > 0xFFFFFFFF )
            break;
          v10 = v8 + 32;
          v11 = -1;
          if ( v10 >= 0x20 )
            v11 = v10;
          v4 = v10 < 0x20 ? 0xC0000095 : 0;
          if ( v10 < 0x20 )
            break;
          v12 = 28LL * v5;
          v13 = -1;
          if ( v12 <= 0xFFFFFFFF )
            v13 = v12;
          v4 = v12 > 0xFFFFFFFF ? 0xC0000095 : 0;
          if ( v12 > 0xFFFFFFFF )
            break;
          v14 = v13 + v11;
          v15 = 0xFFFFFFFFLL;
          if ( v14 >= v11 )
            v15 = v14;
          v4 = v14 < v11 ? 0xC0000095 : 0;
          if ( v14 < v11 )
            break;
          PoolWithTag = (struct in_addr *)ExAllocatePoolWithTag((POOL_TYPE)512, v15, 0x66695049u);
          v17 = PoolWithTag;
          if ( !PoolWithTag )
          {
            v4 = -1073741670;
            break;
          }
          v18 = PoolWithTag + 8;
          memset(&PoolWithTag[8], 0, 16LL * v5);
          v19 = &v18[v7 / 4];
          v20 = (__int64)&v18[v7 / 4 + 2];
          v21 = v5;
          do
          {
            *(_QWORD *)(v20 - 8) = -1LL;
            *(_WORD *)(v20 + 8) = -1;
            *(_WORD *)(v20 + 16) = -1;
            *(_DWORD *)v20 = 16;
            *(_DWORD *)(v20 + 4) = 16;
            *(_DWORD *)(v20 + 12) = -1;
            v20 += 28LL;
            --v21;
          }
          while ( v21 );
          v22 = S;
          v23 = v18 + 2;
          do
          {
            v24 = RtlIpv4StringToAddressW(v22, 1u, &Terminator, v23);
            v23 += 4;
            v22 = Terminator + 1;
            v4 = v24;
            --v9;
          }
          while ( v9 );
          v17[2].S_un.S_addr = 16;
          *(_QWORD *)&v17->S_un.S_un_b.s_b1 = v18;
          v17[6].S_un.S_addr = 28;
          *(_QWORD *)&v17[4].S_un.S_un_b.s_b1 = v19;
          v17[7].S_un.S_addr = v5;
          *a2 = v17;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0xBu,
              (__int64)&WPP_5a4a817ce41d30c132a982ec278b91c4_Traceguids,
              v24);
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
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xCu, (__int64)&WPP_5a4a817ce41d30c132a982ec278b91c4_Traceguids, v4);
  }
  *a2 = 0LL;
  return (unsigned int)v4;
}
