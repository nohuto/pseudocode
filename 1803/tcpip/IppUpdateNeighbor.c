/*
 * XREFs of IppUpdateNeighbor @ 0x1C0034EEC
 * Callers:
 *     IppHandleNeighborSolicitation @ 0x1C0034850 (IppHandleNeighborSolicitation.c)
 *     IppHandleNeighborAdvertisement @ 0x1C0035D70 (IppHandleNeighborAdvertisement.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x1C003F284 (Ipv6pHandleRouterAdvertisement.c)
 *     IppSetAllNeighborParametersHelper @ 0x1C0158488 (IppSetAllNeighborParametersHelper.c)
 *     Ipv6pHandleRedirect @ 0x1C018382C (Ipv6pHandleRedirect.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1C0183B30 (Ipv6pHandleRouterSolicitation.c)
 * Callees:
 *     IppUpdateNeighborAddress @ 0x1C002E6F8 (IppUpdateNeighborAddress.c)
 *     IppStartNeighborTimer @ 0x1C002F848 (IppStartNeighborTimer.c)
 *     IppNotifyNeighborChange @ 0x1C003062C (IppNotifyNeighborChange.c)
 *     TtStopTimer @ 0x1C0079448 (TtStopTimer.c)
 *     IppUpdateNeighborReachability @ 0x1C0093D9C (IppUpdateNeighborReachability.c)
 *     memcmp @ 0x1C0094E90 (memcmp.c)
 *     IppTraceNeighborState @ 0x1C0158940 (IppTraceNeighborState.c)
 *     EthernetAddressType @ 0x1C015D628 (EthernetAddressType.c)
 */

__int64 __fastcall IppUpdateNeighbor(__int64 a1, const UCHAR *a2, char a3, char a4, char a5)
{
  _QWORD *v5; // r12
  __int64 v8; // r13
  unsigned int v9; // r15d
  __int64 v10; // rcx
  __int64 v11; // rdx
  unsigned __int64 v12; // r14
  unsigned __int16 v13; // dx
  __int64 v14; // rax
  unsigned __int64 v15; // r14
  unsigned __int16 v16; // r8
  unsigned int v17; // r15d
  __int64 v19; // rdi
  __int64 v20; // rcx
  _BYTE *v21; // rdx
  char v22; // al
  __int64 v23; // rax
  _QWORD *v24; // rdx
  bool v25; // cf
  int v26; // eax
  DL_ADDRESS_TYPE v27; // eax
  __int64 v28; // rax
  _QWORD *v29; // rcx
  unsigned __int16 v30; // [rsp+20h] [rbp-58h]
  unsigned __int16 v31; // [rsp+22h] [rbp-56h]
  int v32; // [rsp+28h] [rbp-50h] BYREF
  __int64 v33; // [rsp+30h] [rbp-48h]
  int v34; // [rsp+38h] [rbp-40h]
  int v35; // [rsp+3Ch] [rbp-3Ch]
  char v36; // [rsp+80h] [rbp+8h] BYREF
  char v37; // [rsp+90h] [rbp+18h]
  char v38; // [rsp+98h] [rbp+20h]

  v38 = a4;
  v37 = a3;
  v5 = *(_QWORD **)(a1 + 8);
  v8 = 0LL;
  v9 = *(_DWORD *)(a1 + 64);
  v10 = *(_QWORD *)(*v5 + 40LL);
  v11 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v12 = v11 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v11) >> 1);
  v13 = *(_WORD *)(*(_QWORD *)(v10 + 16) + 6LL);
  v14 = v5[5];
  v15 = v12 >> 8;
  v31 = v13;
  v16 = *(unsigned __int8 *)(v14 + 10);
  v30 = v16;
  if ( v9 != 6 )
  {
    if ( !a5 )
    {
      if ( !*(_BYTE *)(v10 + 17619) )
      {
        if ( !a2 )
          goto LABEL_7;
        v26 = *(_DWORD *)(v14 + 20);
        if ( v26 == 6 || v26 == 71 )
        {
          v27 = EthernetAddressType(a2);
          v13 = v31;
          v16 = v30;
          if ( v27 )
            a2 = 0LL;
        }
      }
      if ( a2 && (v9 <= 1 || memcmp((const void *)(v13 + a1 + 208), a2, v16) && v38) )
      {
        IppUpdateNeighborAddress(a1, a2, v31, v30);
        v23 = *(_QWORD *)(a1 + 96);
        if ( v23 )
        {
          *(_QWORD *)(a1 + 96) = 0LL;
          v8 = v23;
          *(_BYTE *)(a1 + 70) = 0;
        }
        v24 = (_QWORD *)(a1 + 72);
        if ( (_QWORD *)*v24 == v24 )
        {
          if ( (dword_1C01E9F14 & 0x40000000) != 0 )
            IppTraceNeighborState(a1, 4LL, 7LL);
          *(_DWORD *)(a1 + 64) = 4;
          *(_DWORD *)(a1 + 32) = v15;
        }
        else
        {
          TtStopTimer(v5[41], v24);
          if ( (dword_1C01E9F14 & 0x40000000) != 0 )
            IppTraceNeighborState(a1, 2LL, 7LL);
          *(_DWORD *)(a1 + 64) = 2;
          *(_BYTE *)(a1 + 71) = 3;
          IppStartNeighborTimer((__int64)(v5 + 38), a1, v15);
        }
        if ( (*(_BYTE *)(a1 + 69) & 4) != 0 && *(_BYTE *)(a1 + 68) )
        {
          LOBYTE(v24) = 1;
          IppUpdateNeighborReachability(a1, v24, 0LL);
          *(_BYTE *)(a1 + 69) &= ~4u;
        }
      }
LABEL_7:
      v17 = *(_DWORD *)(a1 + 64);
      if ( v17 > 1 )
      {
        if ( a2 && memcmp((const void *)(a1 + v31 + 208LL), a2, v30) )
        {
          if ( v17 != 5 )
            return v8;
          if ( (dword_1C01E9F14 & 0x40000000) != 0 )
            IppTraceNeighborState(a1, 4LL, 8LL);
          *(_DWORD *)(a1 + 64) = 4;
        }
        else
        {
          if ( !v37 )
            return v8;
          v19 = a1 + 72;
          if ( *(_QWORD *)v19 != v19 )
          {
            v20 = v5[41];
            *(_DWORD *)(a1 + 92) = 0;
            if ( *(_DWORD *)(a1 + 88) )
            {
              RtlCleanupTimerWheelEntry(v20, a1 + 72, &v36);
            }
            else
            {
              v28 = *(_QWORD *)v19;
              if ( *(_QWORD *)(*(_QWORD *)v19 + 8LL) != v19 || (v29 = *(_QWORD **)(a1 + 80), *v29 != v19) )
                __fastfail(3u);
              *v29 = v28;
              *(_QWORD *)(v28 + 8) = v29;
            }
            *(_QWORD *)v19 = 0LL;
            *(_QWORD *)(a1 + 80) = 0LL;
            *(_QWORD *)(a1 + 88) = 0LL;
            RtlInitializeTimerWheelEntry(0LL, a1 + 72, 0LL, 0LL);
            *(_BYTE *)(a1 + 71) = 0;
          }
          if ( (dword_1C01E9F14 & 0x40000000) != 0 )
            IppTraceNeighborState(a1, 5LL, 4LL);
          *(_BYTE *)(a1 + 69) |= 4u;
          v21 = (_BYTE *)(a1 + 68);
          v22 = *(_BYTE *)(a1 + 69);
          *(_DWORD *)(a1 + 64) = 5;
          if ( *(_BYTE *)(a1 + 68) == 1 )
          {
            *v21 = 0;
            *(_BYTE *)(a1 + 69) = v22 | 0x80;
            _InterlockedAdd((volatile signed __int32 *)(**(_QWORD **)(a1 + 8) + 20LL), 1u);
            *(_BYTE *)(a1 + 69) &= ~0x40u;
            v22 = *(_BYTE *)(a1 + 69);
          }
          if ( v22 < 0 )
          {
            v25 = *v21 != 0;
            v32 = 1;
            v34 = 1;
            v33 = a1 + 68;
            v35 = 9;
            IppNotifyNeighborChange(a1, 0, (__int64)&v32, 3 - v25);
            *(_BYTE *)(a1 + 69) &= ~0x80u;
          }
        }
        *(_DWORD *)(a1 + 32) = v15;
      }
      return v8;
    }
    if ( v9 == 5 )
    {
      if ( (dword_1C01E9F14 & 0x40000000) != 0 )
        IppTraceNeighborState(a1, 4LL, 6LL);
      *(_DWORD *)(a1 + 64) = 4;
    }
  }
  return 0LL;
}
