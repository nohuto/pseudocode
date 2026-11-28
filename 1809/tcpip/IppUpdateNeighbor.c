/*
 * XREFs of IppUpdateNeighbor @ 0x1C006B544
 * Callers:
 *     IppHandleNeighborSolicitation @ 0x1C0069290 (IppHandleNeighborSolicitation.c)
 *     IppHandleNeighborAdvertisement @ 0x1C006AEA0 (IppHandleNeighborAdvertisement.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x1C006B83C (Ipv6pHandleRouterAdvertisement.c)
 *     IppSetAllNeighborParametersHelper @ 0x1C018396C (IppSetAllNeighborParametersHelper.c)
 *     Ipv6pHandleRedirect @ 0x1C01A5BA0 (Ipv6pHandleRedirect.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1C01A5ED8 (Ipv6pHandleRouterSolicitation.c)
 * Callees:
 *     TtStopTimer @ 0x1C00A147C (TtStopTimer.c)
 *     IppUpdateNeighborAddress @ 0x1C00A2EE8 (IppUpdateNeighborAddress.c)
 *     IppNotifyNeighborChange @ 0x1C00A355C (IppNotifyNeighborChange.c)
 *     IppStartNeighborTimer @ 0x1C00B1FF8 (IppStartNeighborTimer.c)
 *     IppUpdateNeighborReachability @ 0x1C00D4F98 (IppUpdateNeighborReachability.c)
 *     memcmp @ 0x1C00E55B0 (memcmp.c)
 *     IppTraceNeighborState @ 0x1C0183D28 (IppTraceNeighborState.c)
 *     EthernetAddressType @ 0x1C0186924 (EthernetAddressType.c)
 */

__int64 __fastcall IppUpdateNeighbor(__int64 a1, const UCHAR *a2, char a3, char a4, char a5)
{
  _QWORD *v5; // r12
  unsigned int v8; // r15d
  __int64 v9; // rcx
  __int64 v10; // rdx
  unsigned __int16 v11; // r13
  __int64 v12; // rax
  unsigned __int64 v13; // r14
  unsigned __int16 v14; // dx
  unsigned int v15; // r15d
  __int64 *v17; // rdi
  __int64 v18; // rcx
  _BYTE *v19; // rdx
  char v20; // al
  __int64 v21; // rax
  _QWORD *v22; // rdx
  bool v23; // cf
  int v24; // eax
  DL_ADDRESS_TYPE v25; // eax
  __int64 *v26; // rax
  __int64 **v27; // rcx
  unsigned __int16 v28; // [rsp+20h] [rbp-68h]
  __int64 v29; // [rsp+28h] [rbp-60h]
  int v30; // [rsp+30h] [rbp-58h] BYREF
  __int64 v31; // [rsp+38h] [rbp-50h]
  int v32; // [rsp+40h] [rbp-48h]
  int v33; // [rsp+44h] [rbp-44h]
  char v34; // [rsp+90h] [rbp+8h] BYREF
  char v35; // [rsp+A0h] [rbp+18h]
  char v36; // [rsp+A8h] [rbp+20h]

  v36 = a4;
  v35 = a3;
  v5 = *(_QWORD **)(a1 + 8);
  v29 = 0LL;
  v8 = *(_DWORD *)(a1 + 64);
  v9 = *(_QWORD *)(*v5 + 40LL);
  v10 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v11 = *(_WORD *)(*(_QWORD *)(v9 + 16) + 6LL);
  v12 = v5[5];
  v13 = (v10 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v10) >> 1)) >> 8;
  v14 = *(unsigned __int8 *)(v12 + 10);
  v28 = v14;
  if ( v8 != 6 )
  {
    if ( !a5 )
    {
      if ( !*(_BYTE *)(v9 + 19707) )
      {
        if ( !a2 )
          goto LABEL_7;
        v24 = *(_DWORD *)(v12 + 20);
        if ( v24 == 6 || v24 == 71 )
        {
          v25 = EthernetAddressType(a2);
          v14 = v28;
          if ( v25 )
            a2 = 0LL;
        }
      }
      if ( a2 && (v8 <= 1 || memcmp((const void *)(v11 + a1 + 136), a2, v14) && v36) )
      {
        IppUpdateNeighborAddress(a1, a2, v11, v28);
        v21 = *(_QWORD *)(a1 + 96);
        if ( v21 )
        {
          *(_QWORD *)(a1 + 96) = 0LL;
          v29 = v21;
          *(_BYTE *)(a1 + 70) = 0;
        }
        v22 = (_QWORD *)(a1 + 72);
        if ( (_QWORD *)*v22 == v22 )
        {
          if ( (byte_1C0206F37 & 0x40) != 0 )
            IppTraceNeighborState(a1, 4LL, 7LL);
          *(_DWORD *)(a1 + 64) = 4;
          *(_DWORD *)(a1 + 32) = v13;
        }
        else
        {
          TtStopTimer(v5[41], v22);
          if ( (byte_1C0206F37 & 0x40) != 0 )
            IppTraceNeighborState(a1, 2LL, 7LL);
          *(_DWORD *)(a1 + 64) = 2;
          *(_BYTE *)(a1 + 71) = 3;
          IppStartNeighborTimer(v5 + 38, a1, (unsigned int)v13, 10LL);
        }
        if ( (*(_BYTE *)(a1 + 69) & 4) != 0 && *(_BYTE *)(a1 + 68) )
        {
          LOBYTE(v22) = 1;
          IppUpdateNeighborReachability(a1, v22, 0LL);
          *(_BYTE *)(a1 + 69) &= ~4u;
        }
      }
LABEL_7:
      v15 = *(_DWORD *)(a1 + 64);
      if ( v15 > 1 )
      {
        if ( a2 && memcmp((const void *)(v11 + a1 + 136), a2, v28) )
        {
          if ( v15 != 5 )
            return v29;
          if ( (byte_1C0206F37 & 0x40) != 0 )
            IppTraceNeighborState(a1, 4LL, 8LL);
          *(_DWORD *)(a1 + 64) = 4;
        }
        else
        {
          if ( !v35 )
            return v29;
          v17 = (__int64 *)(a1 + 72);
          if ( (__int64 *)*v17 != v17 )
          {
            v18 = v5[41];
            *(_DWORD *)(a1 + 92) = 0;
            if ( *(_DWORD *)(a1 + 88) )
            {
              RtlCleanupTimerWheelEntry(v18, a1 + 72, &v34);
            }
            else
            {
              v26 = (__int64 *)*v17;
              if ( *(__int64 **)(*v17 + 8) != v17 || (v27 = *(__int64 ***)(a1 + 80), *v27 != v17) )
                __fastfail(3u);
              *v27 = v26;
              v26[1] = (__int64)v27;
            }
            *v17 = 0LL;
            *(_QWORD *)(a1 + 80) = 0LL;
            *(_QWORD *)(a1 + 88) = 0LL;
            RtlInitializeTimerWheelEntry(0LL, a1 + 72, 0LL, 0LL);
            *(_BYTE *)(a1 + 71) = 0;
          }
          if ( (byte_1C0206F37 & 0x40) != 0 )
            IppTraceNeighborState(a1, 5LL, 4LL);
          *(_BYTE *)(a1 + 69) |= 4u;
          v19 = (_BYTE *)(a1 + 68);
          v20 = *(_BYTE *)(a1 + 69);
          *(_DWORD *)(a1 + 64) = 5;
          if ( *(_BYTE *)(a1 + 68) == 1 )
          {
            *v19 = 0;
            *(_BYTE *)(a1 + 69) = v20 | 0x80;
            _InterlockedAdd((volatile signed __int32 *)(**(_QWORD **)(a1 + 8) + 20LL), 1u);
            *(_BYTE *)(a1 + 69) &= ~0x40u;
            v20 = *(_BYTE *)(a1 + 69);
          }
          if ( v20 < 0 )
          {
            v23 = *v19 != 0;
            v30 = 1;
            v32 = 1;
            v31 = a1 + 68;
            v33 = 9;
            IppNotifyNeighborChange(a1, 0LL, &v30, 3 - (unsigned int)v23);
            *(_BYTE *)(a1 + 69) &= ~0x80u;
          }
        }
        *(_DWORD *)(a1 + 32) = v13;
      }
      return v29;
    }
    if ( v8 == 5 )
    {
      if ( (byte_1C0206F37 & 0x40) != 0 )
        IppTraceNeighborState(a1, 4LL, 6LL);
      *(_DWORD *)(a1 + 64) = 4;
    }
  }
  return 0LL;
}
