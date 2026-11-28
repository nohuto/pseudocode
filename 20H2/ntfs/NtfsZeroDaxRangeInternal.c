/*
 * XREFs of NtfsZeroDaxRangeInternal @ 0x1C01FA6C0
 * Callers:
 *     NtfsZeroDaxRange @ 0x1C01FA100 (NtfsZeroDaxRange.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0007414 (NtfsRaiseStatusInternal.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C0008DD4 (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C000A278 (ExFreeToNPagedLookasideList.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsLookupAllocation @ 0x1C0012DB0 (NtfsLookupAllocation.c)
 *     WPP_SF_qq @ 0x1C0042664 (WPP_SF_qq.c)
 *     WPP_SF_qqq @ 0x1C0043EE8 (WPP_SF_qqq.c)
 *     WPP_SF_dd @ 0x1C0044434 (WPP_SF_dd_ea_1C0044434.c)
 *     WPP_SF_dii @ 0x1C00444E8 (WPP_SF_dii.c)
 *     WPP_SF_id @ 0x1C00445E0 (WPP_SF_id.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004FC40 (NtfsAttachRepairInfoPriv.c)
 *     NtfsDeviceIoControl2 @ 0x1C0148780 (NtfsDeviceIoControl2.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FE004 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsZeroDaxRangeInternal(__int64 a1, __int64 a2, __int64 a3, signed __int64 a4)
{
  __int64 v4; // r14
  __int64 v5; // rbx
  __int64 v7; // r12
  _DWORD *v8; // rsi
  __int64 v9; // r8
  LONGLONG v10; // r9
  int v11; // r14d
  char v12; // cl
  LONGLONG v13; // r12
  __int64 v14; // rdx
  __int64 v15; // rbx
  __int64 v16; // r13
  __int64 v17; // r11
  LONGLONG v18; // r9
  unsigned int v19; // eax
  __int64 v20; // rdx
  char *v21; // r13
  unsigned int v22; // r12d
  __int64 v23; // rbx
  SIZE_T v24; // r14
  __int64 v25; // rax
  void *v26; // rbx
  DWORD Flags[2]; // [rsp+20h] [rbp-B8h]
  LARGE_INTEGER *v28; // [rsp+30h] [rbp-A8h]
  PVOID v29; // [rsp+38h] [rbp-A0h]
  char v30; // [rsp+40h] [rbp-98h]
  char v31; // [rsp+41h] [rbp-97h]
  __int64 v32; // [rsp+48h] [rbp-90h]
  int v33; // [rsp+50h] [rbp-88h]
  LONGLONG v34; // [rsp+58h] [rbp-80h] BYREF
  int v35[2]; // [rsp+60h] [rbp-78h]
  int v36; // [rsp+68h] [rbp-70h]
  unsigned int v37; // [rsp+6Ch] [rbp-6Ch]
  SIZE_T v38; // [rsp+70h] [rbp-68h]
  LONGLONG v39; // [rsp+78h] [rbp-60h] BYREF
  void *NvDestination; // [rsp+80h] [rbp-58h]
  _DWORD *v41; // [rsp+88h] [rbp-50h]
  __int64 v42; // [rsp+90h] [rbp-48h]
  __int64 v43; // [rsp+98h] [rbp-40h]
  __int64 v44; // [rsp+A0h] [rbp-38h]

  v4 = a4;
  v5 = a3;
  v32 = a3;
  v30 = 0;
  v39 = 0LL;
  v34 = 0LL;
  v41 = 0LL;
  v31 = 1;
  v7 = *(_QWORD *)(a2 + 176);
  *(_QWORD *)v35 = v7;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
  {
    WPP_SF_qqq(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x11u,
      (__int64)&WPP_7708a80f88483d22936b2be73b44ddae_Traceguids,
      a2,
      a3,
      a4);
  }
  v8 = ExAllocateFromNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList);
  v41 = v8;
  while ( v5 < v4 )
  {
    *v8 = 28;
    v8[1] = -2147483631;
    v8[2] = 0;
    v8[3] = 0;
    v8[4] = 0;
    v8[5] = 32;
    v11 = 0;
    v36 = 0;
    v12 = *(_BYTE *)(v7 + 488);
    v13 = v5 >> v12;
    v42 = v5 >> v12;
    v14 = *(_QWORD *)v35;
    v15 = ((a4 + *(unsigned int *)(*(_QWORD *)v35 + 480LL)) >> v12) - (v5 >> v12);
    v43 = v15;
    while ( v15 > 0 )
    {
      v16 = 4LL * v11;
      if ( (unsigned __int64)(v16 * 4 + 48) > 0x400 )
        break;
      v30 = NtfsLookupAllocation(a1, a2, v13, &v39, &v34);
      if ( !v30 )
        goto LABEL_28;
      v17 = *(_QWORD *)v35;
      v14 = v39 << *(_BYTE *)(*(_QWORD *)v35 + 488LL);
      *(_QWORD *)&v8[4 * v11 + 8] = v14;
      v18 = v34;
      if ( v15 <= v34 )
      {
        if ( v15 < v34 )
          v18 = v15;
        v34 = v18;
        v9 = *(unsigned int *)(v17 + 480);
        v14 = (unsigned int)v9 & (*(_DWORD *)(v17 + 356) - ((unsigned int)v9 & ((_DWORD)a4 + 4095) & 0xFFFFF000));
        v10 = (v18 << *(_BYTE *)(v17 + 488)) - v14;
      }
      else
      {
        v10 = v34 << *(_BYTE *)(v17 + 488);
      }
      *(_QWORD *)&v8[v16 + 10] = v10;
      if ( !v11 )
      {
        v14 = 4294963200LL;
        *((_QWORD *)v8 + 4) += (unsigned int)v32 & *(_DWORD *)(v17 + 480) & 0xFFFFF000;
        *(_QWORD *)&v8[v16 + 10] -= (unsigned int)v32 & *(_DWORD *)(v17 + 480) & 0xFFFFF000;
        v10 = *(_QWORD *)&v8[v16 + 10];
      }
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
      {
        WPP_SF_dii(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x12u, v9, v11, *(_QWORD *)&v8[4 * v11 + 8], v10);
      }
      v13 += v34;
      v42 = v13;
      v15 -= v34;
      v43 = v15;
      v36 = ++v11;
    }
    if ( !v30 )
    {
LABEL_28:
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 330469, v10, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x22800050AE5LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 330469LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 330469LL);
    }
    v8[6] = 16 * v11;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
    {
      Flags[0] = v11;
      WPP_SF_id(*((_QWORD *)WPP_GLOBAL_Control + 3), v14, v9, v15, *(_QWORD *)Flags);
    }
    LODWORD(v29) = 1;
    LODWORD(v28) = 1024;
    v19 = NtfsDeviceIoControl2(
            a1,
            *(_QWORD *)(*(_QWORD *)v35 + 224LL),
            *(__int64 *)v35,
            0x2D9404u,
            (__int64)v8,
            0x400u,
            v28,
            v29);
    v33 = v19;
    if ( (int)(v19 + 0x80000000) >= 0 && v19 != -2147483643 )
    {
      if ( NtfsStatusDebugFlags && v19 < 0xFFFFFFED && v19 != -1073741802 && v19 != -2147483642 && v19 != -1073741608 )
        NtfsStatusTraceAndDebugInternal(a1, v19, 330498LL);
      NtfsRaiseStatusInternal(a1, v33, 0, *(_QWORD *)(a2 + 168), 330498LL);
    }
    v20 = (unsigned int)v8[3];
    if ( (int)v20 < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)v20 < 0xFFFFFFED
        && (_DWORD)v20 != -1073741802
        && (unsigned int)(v20 + 2147483643) > 1
        && (_DWORD)v20 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, v20, 330515LL);
      }
      NtfsRaiseStatusInternal(a1, v8[3], 0, *(_QWORD *)(a2 + 168), 330515LL);
    }
    v21 = (char *)v8 + (unsigned int)v8[7];
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
    {
      WPP_SF_dd(*((_QWORD *)WPP_GLOBAL_Control + 3));
    }
    v22 = 0;
    v37 = 0;
    v5 = v32;
    while ( v22 < *((_DWORD *)v21 + 3) )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
      {
        WPP_SF_dii(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x15u,
          2LL * v22,
          v22,
          *(_QWORD *)&v21[16 * v22 + 16],
          *(_QWORD *)&v21[16 * v22 + 24]);
      }
      v23 = *(_QWORD *)&v21[16 * v22 + 16];
      v44 = v23;
      v24 = *(_QWORD *)&v21[16 * v22 + 24];
      v38 = v24;
      if ( v31 )
      {
        v25 = v32 & 0xFFF;
        v23 += v25;
        v44 = v23;
        v24 -= v25;
        v38 = v24;
        v31 = 0;
      }
      if ( (__int64)(v24 + v32) > a4 )
      {
        v24 = a4 - v32;
        v38 = a4 - v32;
      }
      NvDestination = (void *)MmMapIoSpaceEx(v23, v24, 4LL);
      if ( !NvDestination )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 330594LL);
        NtfsRaiseStatusInternal(a1, -1073741670, 0, *(_QWORD *)(a2 + 168), 330594LL);
      }
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
      {
        WPP_SF_qq(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x16u,
          (__int64)&WPP_7708a80f88483d22936b2be73b44ddae_Traceguids,
          v23,
          v24);
      }
      v26 = NvDestination;
      RtlFillNonVolatileMemory(*(PVOID *)(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 9712LL) + 32LL), NvDestination, v24, 0, 3u);
      MmUnmapIoSpace(v26, v24);
      v5 = v24 + v32;
      v32 += v24;
      v37 = ++v22;
    }
    v7 = *(_QWORD *)v35;
    v4 = a4;
  }
  if ( v8 )
    ExFreeToNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList, v8);
}
