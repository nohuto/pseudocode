/*
 * XREFs of PciBridgeSpreadExtraResources @ 0x1C004C894
 * Callers:
 *     PciProcessBus @ 0x1C004C72C (PciProcessBus.c)
 * Callees:
 *     WPP_RECORDER_SF_qDii @ 0x1C000DE68 (WPP_RECORDER_SF_qDii.c)
 *     WPP_RECORDER_SF_DDDiii @ 0x1C0011228 (WPP_RECORDER_SF_DDDiii.c)
 *     WPP_RECORDER_SF_qDsi @ 0x1C001137C (WPP_RECORDER_SF_qDsi.c)
 *     WPP_RECORDER_SF_DDDsii @ 0x1C001C154 (WPP_RECORDER_SF_DDDsii.c)
 *     PciFindResourceHintBySlot @ 0x1C004BC70 (PciFindResourceHintBySlot.c)
 *     PciFpbFindLongestConsecutiveMemoryRangeAvailable @ 0x1C0062910 (PciFpbFindLongestConsecutiveMemoryRangeAvailable.c)
 */

void __fastcall PciBridgeSpreadExtraResources(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r15
  int v6; // eax
  __int64 v7; // rbx
  unsigned __int64 LongestConsecutiveMemoryRangeAvailable; // rax
  unsigned __int64 v9; // rsi
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rbx
  unsigned int v12; // r13d
  __int64 v13; // rsi
  __int64 *ResourceHintBySlot; // rax
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 *v18; // rbx
  int v19; // esi
  __int64 v20; // rbx
  unsigned __int64 v21; // rcx
  unsigned __int64 v22; // rax
  unsigned __int64 v23; // rcx
  int v24; // r12d
  __int64 i; // rsi
  __int64 *v26; // rax
  __int64 *v27; // rbx
  __int128 v28; // xmm1
  __int128 v29; // xmm0
  __int128 v30; // xmm1
  unsigned __int64 v31; // rcx
  int j; // r14d
  unsigned __int64 v33; // r11
  unsigned __int64 v34; // r8
  unsigned __int64 v35; // r9
  __int64 v36; // r10
  __int64 v37; // r12
  __int64 v38; // r8
  int Timeout; // [rsp+20h] [rbp-49h]
  int Timeouta; // [rsp+20h] [rbp-49h]
  __int128 v41; // [rsp+60h] [rbp-9h]
  unsigned __int64 v42; // [rsp+70h] [rbp+7h]
  unsigned __int64 v43; // [rsp+78h] [rbp+Fh]
  _OWORD v44[4]; // [rsp+80h] [rbp+17h]
  int v45; // [rsp+D0h] [rbp+67h]
  __int64 v46; // [rsp+D8h] [rbp+6Fh] BYREF
  PRKEVENT Event; // [rsp+E0h] [rbp+77h]

  v4 = 0LL;
  v46 = 0LL;
  if ( *(_QWORD *)(a1 + 952) )
  {
    v6 = *(_DWORD *)(a1 + 1200);
    if ( (v6 & 1) == 0 || (v6 & 2) != 0 )
    {
      v9 = *(unsigned int *)(a1 + 708);
      v11 = *(_QWORD *)(a1 + 720);
      v42 = v9;
    }
    else
    {
      v7 = a1 + 1008;
      LOBYTE(a2) = 1;
      LongestConsecutiveMemoryRangeAvailable = PciFpbFindLongestConsecutiveMemoryRangeAvailable(a1 + 1008, a2, &v46);
      v9 = *(_QWORD *)(*(_QWORD *)(a1 + 952) + 208LL);
      if ( v9 > LongestConsecutiveMemoryRangeAvailable )
        v9 = LongestConsecutiveMemoryRangeAvailable;
      v42 = v9;
      v10 = PciFpbFindLongestConsecutiveMemoryRangeAvailable(v7, 0LL, &v46);
      v11 = *(_QWORD *)(*(_QWORD *)(a1 + 952) + 240LL);
      if ( v11 > v10 )
        v11 = v10;
    }
    v43 = v11;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v11 = v43;
      v9 = v42;
      if ( !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
        WPP_RECORDER_SF_qDii(*(_QWORD *)(a1 + 864), a2, a3, a4, Timeout);
    }
    if ( v9 || v11 )
    {
      v44[0] = 0LL;
      v12 = 0;
      v41 = 0LL;
      KeEnterCriticalRegion();
      Event = (PRKEVENT)(a1 + 168);
      KeWaitForSingleObject((PVOID)(a1 + 168), Executive, 0, 0, 0LL);
      v13 = *(_QWORD *)(a1 + 152);
      if ( v13 )
      {
        do
        {
          ResourceHintBySlot = PciFindResourceHintBySlot(*(_QWORD *)(a1 + 952), *(_DWORD *)(v13 + 32));
          v18 = ResourceHintBySlot;
          if ( ResourceHintBySlot )
          {
            if ( ResourceHintBySlot[11] )
            {
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
                && !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
              {
                WPP_RECORDER_SF_DDDiii(
                  *(_QWORD *)(a1 + 864),
                  ResourceHintBySlot[11],
                  *(_DWORD *)(v13 + 32) & 0x1F,
                  0x20u,
                  Timeouta);
              }
              *(_QWORD *)&v41 = v18[11] + v41;
            }
            if ( v18[12] )
            {
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
                && !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
              {
                WPP_RECORDER_SF_DDDiii(*(_QWORD *)(a1 + 864), v18[12], *(_DWORD *)(v13 + 32) & 0x1F, 0x21u, Timeouta);
              }
              *((_QWORD *)&v41 + 1) += v18[12];
            }
            if ( *((_BYTE *)v18 + 70) )
            {
              ++v12;
            }
            else
            {
              if ( !*((_BYTE *)v18 + 104) )
              {
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
                  && !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
                {
                  WPP_RECORDER_SF_DDDiii(*(_QWORD *)(a1 + 864), v18[14], *(_DWORD *)(v13 + 32) & 0x1F, 0x22u, Timeouta);
                }
                *(_QWORD *)&v41 = v18[14] + v41;
              }
              if ( !*((_BYTE *)v18 + 136) )
              {
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
                  && !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
                {
                  WPP_RECORDER_SF_DDDiii(*(_QWORD *)(a1 + 864), v18[18], *(_DWORD *)(v13 + 32) & 0x1F, 0x23u, Timeouta);
                }
                *((_QWORD *)&v41 + 1) += v18[18];
              }
            }
          }
          v13 = *(_QWORD *)(v13 + 152);
        }
        while ( v13 );
        if ( v12 )
        {
          v19 = 0;
          v20 = 0LL;
          do
          {
            v21 = *(unsigned __int64 *)((char *)&v42 + v20);
            v22 = *(_QWORD *)((char *)&v41 + v20);
            if ( v21 <= v22 )
              v23 = 0LL;
            else
              v23 = v21 - v22;
            *(unsigned __int64 *)((char *)&v42 + v20) = v23;
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
              && !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
            {
              WPP_RECORDER_SF_qDsi(*(_QWORD *)(a1 + 864), v15, v16, v17, Timeouta);
            }
            ++v19;
            v20 += 8LL;
          }
          while ( v19 < 2 );
          v24 = 0;
          if ( v42 || v43 )
          {
            for ( i = *(_QWORD *)(a1 + 152); i; i = *(_QWORD *)(i + 152) )
            {
              v26 = PciFindResourceHintBySlot(*(_QWORD *)(a1 + 952), *(_DWORD *)(i + 32));
              v27 = v26;
              if ( v26 )
              {
                if ( *((_BYTE *)v26 + 70) )
                {
                  ++v24;
                  v31 = v12;
                  v45 = v24;
                  for ( j = 0; j < 2; ++j )
                  {
                    v33 = *(unsigned __int64 *)((char *)&v42 + v4);
                    v34 = v33 / v31;
                    if ( j )
                      v35 = v27[19];
                    else
                      v35 = v27[15];
                    v36 = j != 0 ? 0x20 : 0;
                    if ( v35 < 0x100000 )
                      v35 = 0x100000LL;
                    *(_OWORD *)((char *)v27 + v36 + 200) = 0LL;
                    *(_OWORD *)((char *)v27 + v36 + 216) = 0LL;
                    if ( v34 )
                    {
                      if ( v24 == v12 )
                        v34 = v33 - *(_QWORD *)((char *)v44 + v4);
                      v37 = *(_QWORD *)((char *)v44 + v4);
                      if ( v37 + ((v34 + v35 - 1) & ~(v35 - 1)) <= v33 )
                        v34 += v35 - 1;
                      v38 = ~(v35 - 1) & v34;
                      if ( v38 )
                      {
                        *(__int64 *)((char *)v27 + v36 + 208) = v38;
                        *(_QWORD *)((char *)v44 + v4) = v38 + v37;
                        *(__int64 *)((char *)v27 + v36 + 216) = v35;
                        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
                          && !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
                        {
                          WPP_RECORDER_SF_DDDsii(*(_QWORD *)(a1 + 864), *(_DWORD *)(i + 32) & 0x1F, v38, v35, Timeouta);
                        }
                      }
                      v24 = v45;
                      v31 = v12;
                    }
                    v4 += 8LL;
                  }
                  v4 = 0LL;
                }
                else
                {
                  v28 = *(_OWORD *)(v26 + 15);
                  *(_OWORD *)(v26 + 25) = *(_OWORD *)(v26 + 13);
                  v29 = *(_OWORD *)(v26 + 17);
                  *(_OWORD *)(v26 + 27) = v28;
                  v30 = *(_OWORD *)(v26 + 19);
                  *(_OWORD *)(v26 + 29) = v29;
                  *(_OWORD *)(v26 + 31) = v30;
                }
              }
            }
          }
        }
      }
      KeSetEvent(Event, 0, 0);
      KeLeaveCriticalRegion();
    }
  }
}
