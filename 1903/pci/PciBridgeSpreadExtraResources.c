/*
 * XREFs of PciBridgeSpreadExtraResources @ 0x1C0037B90
 * Callers:
 *     PciProcessBus @ 0x1C0037A28 (PciProcessBus.c)
 * Callees:
 *     WPP_RECORDER_SF_qDii @ 0x1C0001954 (WPP_RECORDER_SF_qDii.c)
 *     memset @ 0x1C000E840 (memset.c)
 *     WPP_RECORDER_SF_DDDsii @ 0x1C0018000 (WPP_RECORDER_SF_DDDsii.c)
 *     PciFindResourceHintBySlot @ 0x1C003A69C (PciFindResourceHintBySlot.c)
 *     PciFpbFindLongestConsecutiveMemoryRangeAvailable @ 0x1C005CCC4 (PciFpbFindLongestConsecutiveMemoryRangeAvailable.c)
 */

void __fastcall PciBridgeSpreadExtraResources(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v5; // eax
  __int64 v6; // rbx
  unsigned __int64 LongestConsecutiveMemoryRangeAvailable; // rax
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rbx
  int v11; // r15d
  unsigned int v12; // r12d
  __int64 v13; // rsi
  __int64 v14; // r14
  __int64 v15; // rbx
  __int64 ResourceHintBySlot; // rax
  __int64 v17; // rax
  __int64 v18; // rdx
  unsigned __int64 v19; // rcx
  unsigned __int64 v20; // r8
  unsigned __int64 v21; // rcx
  __int64 i; // rsi
  __int64 v23; // rax
  __int64 v24; // rbx
  __int128 v25; // xmm1
  __int128 v26; // xmm0
  __int128 v27; // xmm1
  unsigned __int64 v28; // rcx
  __int64 v29; // r12
  int v30; // r15d
  unsigned __int64 v31; // r14
  unsigned __int64 v32; // r13
  __int64 v33; // r8
  __int64 v34; // r9
  __int64 v35; // r14
  __int64 v36; // rax
  int Timeout; // [rsp+20h] [rbp-69h]
  int Timeouta; // [rsp+20h] [rbp-69h]
  unsigned __int64 v39; // [rsp+60h] [rbp-29h]
  unsigned __int64 v40; // [rsp+70h] [rbp-19h]
  unsigned __int64 v41; // [rsp+78h] [rbp-11h]
  __int64 v42; // [rsp+80h] [rbp-9h]
  __int64 v43; // [rsp+88h] [rbp-1h]
  _QWORD v44[10]; // [rsp+90h] [rbp+7h]
  unsigned int v45; // [rsp+F0h] [rbp+67h]
  int v46; // [rsp+F8h] [rbp+6Fh]
  unsigned __int64 v47; // [rsp+100h] [rbp+77h] BYREF
  __int64 v48; // [rsp+108h] [rbp+7Fh]

  if ( *(_QWORD *)(a1 + 936) )
  {
    v5 = *(_DWORD *)(a1 + 1184);
    if ( (v5 & 1) == 0 || (v5 & 2) != 0 )
    {
      v8 = *(unsigned int *)(a1 + 708);
      v10 = *(_QWORD *)(a1 + 720);
      v40 = v8;
    }
    else
    {
      v6 = a1 + 992;
      LOBYTE(a2) = 1;
      LongestConsecutiveMemoryRangeAvailable = PciFpbFindLongestConsecutiveMemoryRangeAvailable(a1 + 992, a2, &v47);
      v8 = *(_QWORD *)(*(_QWORD *)(a1 + 936) + 192LL);
      if ( v8 > LongestConsecutiveMemoryRangeAvailable )
        v8 = LongestConsecutiveMemoryRangeAvailable;
      v40 = v8;
      v9 = PciFpbFindLongestConsecutiveMemoryRangeAvailable(v6, 0LL, &v47);
      v10 = *(_QWORD *)(*(_QWORD *)(a1 + 936) + 224LL);
      if ( v10 > v9 )
        v10 = v9;
    }
    v41 = v10;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v10 = v41;
      v8 = v40;
      if ( !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
        WPP_RECORDER_SF_qDii(*(_QWORD *)(a1 + 856), a2, a3, a4, Timeout);
    }
    if ( v8 || v10 )
    {
      v11 = 0;
      v44[0] = 0LL;
      v12 = 0;
      v44[1] = 0LL;
      v13 = 0LL;
      v42 = 0LL;
      v14 = 0LL;
      v43 = 0LL;
      KeEnterCriticalRegion();
      KeWaitForSingleObject((PVOID)(a1 + 168), Executive, 0, 0, 0LL);
      v15 = *(_QWORD *)(a1 + 152);
      if ( v15 )
      {
        do
        {
          ResourceHintBySlot = PciFindResourceHintBySlot(*(_QWORD *)(a1 + 936), *(unsigned int *)(v15 + 32));
          if ( ResourceHintBySlot )
          {
            if ( *(_BYTE *)(ResourceHintBySlot + 70) )
            {
              ++v12;
            }
            else
            {
              if ( !*(_BYTE *)(ResourceHintBySlot + 88) )
                v13 += *(_QWORD *)(ResourceHintBySlot + 96);
              if ( !*(_BYTE *)(ResourceHintBySlot + 120) )
                v14 += *(_QWORD *)(ResourceHintBySlot + 128);
            }
          }
          v15 = *(_QWORD *)(v15 + 136);
        }
        while ( v15 );
        v42 = v13;
        v43 = v14;
        v45 = v12;
        if ( v12 )
        {
          v17 = 0LL;
          v18 = 2LL;
          do
          {
            v19 = *(unsigned __int64 *)((char *)&v40 + v17);
            v20 = *(__int64 *)((char *)&v42 + v17);
            if ( v19 <= v20 )
              v21 = 0LL;
            else
              v21 = v19 - v20;
            *(unsigned __int64 *)((char *)&v40 + v17) = v21;
            v17 += 8LL;
            --v18;
          }
          while ( v18 );
          if ( v40 || v41 )
          {
            for ( i = *(_QWORD *)(a1 + 152); i; i = *(_QWORD *)(i + 136) )
            {
              v23 = PciFindResourceHintBySlot(*(_QWORD *)(a1 + 936), *(unsigned int *)(i + 32));
              v24 = v23;
              if ( v23 )
              {
                if ( *(_BYTE *)(v23 + 70) )
                {
                  v28 = v12;
                  v46 = v11 + 1;
                  v29 = 0LL;
                  v30 = 0;
                  v39 = v28;
                  do
                  {
                    v47 = *(unsigned __int64 *)((char *)&v40 + v29 * 8);
                    v31 = v47 / v28;
                    if ( v30 )
                      v32 = *(_QWORD *)(v24 + 136);
                    else
                      v32 = *(_QWORD *)(v24 + 104);
                    v48 = v24 + (v30 != 0 ? 216LL : 184LL);
                    if ( v32 < 0x100000 )
                      v32 = 0x100000LL;
                    memset((void *)(v24 + (v30 != 0 ? 216LL : 184LL)), 0, 0x20uLL);
                    if ( v31 )
                    {
                      v33 = v47;
                      if ( v46 == v45 )
                        v31 = v47 - v44[v29];
                      v34 = v44[v29];
                      if ( v34 + ((v31 + v32 - 1) & ~(v32 - 1)) <= v47 )
                        v31 += v32 - 1;
                      v35 = ~(v32 - 1) & v31;
                      if ( v35 )
                      {
                        v44[v29] = v35 + v34;
                        v36 = v48;
                        *(_QWORD *)(v48 + 8) = v35;
                        *(_QWORD *)(v36 + 16) = v32;
                        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
                          && !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
                        {
                          WPP_RECORDER_SF_DDDsii(*(_QWORD *)(a1 + 856), *(_DWORD *)(i + 32) & 0x1F, v33, v34, Timeouta);
                        }
                      }
                    }
                    v28 = v39;
                    ++v30;
                    ++v29;
                  }
                  while ( v30 < 2 );
                  v12 = v45;
                  v11 = v46;
                }
                else
                {
                  v25 = *(_OWORD *)(v23 + 104);
                  *(_OWORD *)(v23 + 184) = *(_OWORD *)(v23 + 88);
                  v26 = *(_OWORD *)(v23 + 120);
                  *(_OWORD *)(v23 + 200) = v25;
                  v27 = *(_OWORD *)(v23 + 136);
                  *(_OWORD *)(v23 + 216) = v26;
                  *(_OWORD *)(v23 + 232) = v27;
                }
              }
            }
          }
        }
      }
      KeSetEvent((PRKEVENT)(a1 + 168), 0, 0);
      KeLeaveCriticalRegion();
    }
  }
}
