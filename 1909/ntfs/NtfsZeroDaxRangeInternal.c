/*
 * XREFs of NtfsZeroDaxRangeInternal @ 0x1C01D0F18
 * Callers:
 *     NtfsZeroDaxRange @ 0x1C01D08A0 (NtfsZeroDaxRange.c)
 * Callees:
 *     NtfsLookupAllocation @ 0x1C000A28C (NtfsLookupAllocation.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C000D368 (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C000D3AC (ExFreeToNPagedLookasideList.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_qq @ 0x1C003FFFC (WPP_SF_qq.c)
 *     WPP_SF_qqq @ 0x1C004177C (WPP_SF_qqq.c)
 *     WPP_SF_dd @ 0x1C0041C88 (WPP_SF_dd_ea_1C0041C88.c)
 *     WPP_SF_dii @ 0x1C0041D38 (WPP_SF_dii.c)
 *     WPP_SF_id @ 0x1C0041E30 (WPP_SF_id.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BA40 (NtfsAttachRepairInfoPriv.c)
 *     NtfsDeviceIoControl2 @ 0x1C01427DC (NtfsDeviceIoControl2.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D4238 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsZeroDaxRangeInternal(__int64 a1, __int64 a2, __int64 a3, signed __int64 a4)
{
  __int64 v4; // r14
  __int64 v5; // rbx
  __int64 v7; // r12
  __int64 v8; // rdx
  _DWORD *v9; // rsi
  __int64 v10; // r8
  LONGLONG v11; // r9
  int v12; // r14d
  char v13; // cl
  LONGLONG v14; // r12
  __int64 v15; // rbx
  __int64 v16; // r13
  __int64 v17; // r11
  LONGLONG v18; // r9
  unsigned int v19; // eax
  char *v20; // r13
  unsigned int v21; // r12d
  __int64 v22; // rbx
  SIZE_T v23; // r14
  __int64 v24; // rax
  void *v25; // rbx
  DWORD Flags[2]; // [rsp+20h] [rbp-B8h]
  LARGE_INTEGER *v27; // [rsp+28h] [rbp-B0h]
  char v28; // [rsp+40h] [rbp-98h]
  char v29; // [rsp+41h] [rbp-97h]
  __int64 v30; // [rsp+48h] [rbp-90h]
  int v31; // [rsp+50h] [rbp-88h]
  LONGLONG v32; // [rsp+58h] [rbp-80h] BYREF
  int v33[2]; // [rsp+60h] [rbp-78h]
  int v34; // [rsp+68h] [rbp-70h]
  unsigned int v35; // [rsp+6Ch] [rbp-6Ch]
  SIZE_T v36; // [rsp+70h] [rbp-68h]
  void *NvDestination; // [rsp+78h] [rbp-60h]
  _DWORD *v38; // [rsp+80h] [rbp-58h]
  LONGLONG v39; // [rsp+88h] [rbp-50h] BYREF
  __int64 v40; // [rsp+90h] [rbp-48h]
  __int64 v41; // [rsp+98h] [rbp-40h]
  __int64 v42; // [rsp+A0h] [rbp-38h]

  v4 = a4;
  v5 = a3;
  v30 = a3;
  v38 = 0LL;
  v29 = 1;
  v7 = *(_QWORD *)(a2 + 176);
  *(_QWORD *)v33 = v7;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
  {
    WPP_SF_qqq(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x11u,
      (__int64)&WPP_d80eb0ba6b7131d409aefe8410180c8c_Traceguids,
      a2,
      a3,
      a4);
  }
  v9 = ExAllocateFromNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList);
  v38 = v9;
  while ( v5 < v4 )
  {
    *v9 = 28;
    v9[1] = -2147483631;
    v9[2] = 0;
    v9[3] = 0;
    v9[4] = 0;
    v9[5] = 32;
    v12 = 0;
    v34 = 0;
    v13 = *(_BYTE *)(v7 + 488);
    v14 = v5 >> v13;
    v40 = v5 >> v13;
    v15 = ((a4 + *(unsigned int *)(*(_QWORD *)v33 + 480LL)) >> v13) - (v5 >> v13);
    v41 = v15;
    while ( v15 > 0 )
    {
      v16 = 4LL * v12;
      if ( (unsigned __int64)(v16 * 4 + 48) > 0x400 )
        break;
      v28 = NtfsLookupAllocation(a1, a2, v14, &v39, &v32);
      if ( !v28 )
        goto LABEL_28;
      v17 = *(_QWORD *)v33;
      v8 = v39 << *(_BYTE *)(*(_QWORD *)v33 + 488LL);
      *(_QWORD *)&v9[4 * v12 + 8] = v8;
      v18 = v32;
      if ( v15 <= v32 )
      {
        if ( v15 < v32 )
          v18 = v15;
        v32 = v18;
        v10 = *(unsigned int *)(v17 + 480);
        v8 = (unsigned int)v10 & (*(_DWORD *)(v17 + 356) - ((unsigned int)v10 & ((_DWORD)a4 + 4095) & 0xFFFFF000));
        v11 = (v18 << *(_BYTE *)(v17 + 488)) - v8;
      }
      else
      {
        v11 = v32 << *(_BYTE *)(v17 + 488);
      }
      *(_QWORD *)&v9[v16 + 10] = v11;
      if ( !v12 )
      {
        v8 = 4294963200LL;
        *((_QWORD *)v9 + 4) += (unsigned int)v30 & *(_DWORD *)(v17 + 480) & 0xFFFFF000;
        *(_QWORD *)&v9[v16 + 10] -= (unsigned int)v30 & *(_DWORD *)(v17 + 480) & 0xFFFFF000;
        v11 = *(_QWORD *)&v9[v16 + 10];
      }
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
      {
        WPP_SF_dii(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x12u, v10, v12, *(_QWORD *)&v9[4 * v12 + 8], v11);
      }
      v14 += v32;
      v40 = v14;
      v15 -= v32;
      v41 = v15;
      v34 = ++v12;
    }
    if ( !v28 )
    {
LABEL_28:
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 330227, v11, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x228000509F3LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 330227LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 330227LL);
    }
    v9[6] = 16 * v12;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
    {
      Flags[0] = v12;
      WPP_SF_id(*((_QWORD *)WPP_GLOBAL_Control + 3), v8, v10, v15, *(_QWORD *)Flags);
    }
    LODWORD(v27) = 1024;
    v19 = NtfsDeviceIoControl2(
            *(_QWORD *)(*(_QWORD *)v33 + 224LL),
            *(__int64 *)v33,
            0x2D9404u,
            (__int64)v9,
            0x400u,
            v27,
            1);
    v31 = v19;
    if ( (int)(v19 + 0x80000000) >= 0 && v19 != -2147483643 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, v19, 330255LL);
      NtfsRaiseStatusInternal(a1, v31, 0, *(_QWORD *)(a2 + 168), 330255LL);
    }
    v8 = (unsigned int)v9[3];
    if ( (int)v8 < 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, v8, 330272LL);
      NtfsRaiseStatusInternal(a1, v9[3], 0, *(_QWORD *)(a2 + 168), 330272LL);
    }
    v20 = (char *)v9 + (unsigned int)v9[7];
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
    {
      WPP_SF_dd(*((_QWORD *)WPP_GLOBAL_Control + 3));
    }
    v21 = 0;
    v35 = 0;
    v5 = v30;
    while ( v21 < *((_DWORD *)v20 + 3) )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
      {
        WPP_SF_dii(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x15u,
          2LL * v21,
          v21,
          *(_QWORD *)&v20[16 * v21 + 16],
          *(_QWORD *)&v20[16 * v21 + 24]);
      }
      v22 = *(_QWORD *)&v20[16 * v21 + 16];
      v42 = v22;
      v23 = *(_QWORD *)&v20[16 * v21 + 24];
      v36 = v23;
      if ( v29 )
      {
        v24 = v30 & 0xFFF;
        v22 += v24;
        v42 = v22;
        v23 -= v24;
        v36 = v23;
        v29 = 0;
      }
      if ( (__int64)(v23 + v30) > a4 )
      {
        v23 = a4 - v30;
        v36 = a4 - v30;
      }
      NvDestination = (void *)MmMapIoSpaceEx(v22, v23, 4LL);
      if ( !NvDestination )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 330344LL);
        NtfsRaiseStatusInternal(a1, -1073741670, 0, *(_QWORD *)(a2 + 168), 330344LL);
      }
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
      {
        WPP_SF_qq(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x16u,
          (__int64)&WPP_d80eb0ba6b7131d409aefe8410180c8c_Traceguids,
          v22,
          v23);
      }
      v25 = NvDestination;
      RtlFillNonVolatileMemory(*(PVOID *)(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 9488LL) + 32LL), NvDestination, v23, 0, 3u);
      MmUnmapIoSpace(v25, v23);
      v5 = v23 + v30;
      v30 += v23;
      v35 = ++v21;
    }
    v7 = *(_QWORD *)v33;
    v4 = a4;
  }
  if ( v9 )
    ExFreeToNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList, v9);
}
