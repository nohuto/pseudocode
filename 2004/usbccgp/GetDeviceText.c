/*
 * XREFs of GetDeviceText @ 0x1C0027540
 * Callers:
 *     DispatchPdoPnp @ 0x1C0021210 (DispatchPdoPnp.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C0006200 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_ @ 0x1C0006490 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_qd @ 0x1C0006540 (WPP_RECORDER_SF_qd.c)
 *     GetStringDescriptor @ 0x1C0008AF0 (GetStringDescriptor.c)
 *     WPP_RECORDER_SF_qs @ 0x1C0009030 (WPP_RECORDER_SF_qs.c)
 *     WPP_RECORDER_SF_qS @ 0x1C0009140 (WPP_RECORDER_SF_qS_ea_1C0009140.c)
 *     RtlStringCbPrintfW @ 0x1C00092B0 (RtlStringCbPrintfW.c)
 *     UsbcGetTopologyAddress @ 0x1C0009340 (UsbcGetTopologyAddress.c)
 *     __security_check_cookie @ 0x1C000D1A0 (__security_check_cookie.c)
 *     memmove @ 0x1C000F1C0 (memmove.c)
 *     memset @ 0x1C000F480 (memset.c)
 *     WPP_RECORDER_SF_Dd @ 0x1C0011230 (WPP_RECORDER_SF_Dd_ea_1C0011230.c)
 *     WPP_RECORDER_SF_dq @ 0x1C0011ED0 (WPP_RECORDER_SF_dq.c)
 *     WPP_RECORDER_SF_dqd @ 0x1C0011FA4 (WPP_RECORDER_SF_dqd.c)
 */

__int64 __fastcall GetDeviceText(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r12
  __int64 v7; // rdx
  void *v8; // r8
  unsigned __int8 *v9; // rbp
  int StringDescriptor; // ebx
  NTSTATUS TopologyAddress; // eax
  wchar_t *PoolWithTag; // rax
  const wchar_t *v13; // rbp
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // rbx
  PVOID v19; // rax
  int v20; // edx
  void *v21; // rsi
  int v22; // edx
  __int64 v23; // rax
  char v24; // r15
  void (__fastcall *DeferredRoutine)(_KDPC *, void *, void *, void *); // rax
  int i; // ecx
  size_t v27; // r12
  PVOID v28; // rax
  int v29; // edx
  void *v30; // rbx
  __int16 v31; // bp
  __int64 v32; // rdx
  _DWORD *v33; // r12
  __int64 v34; // r8
  __int64 v35; // r9
  unsigned __int8 *v36; // rax
  __int64 v37; // rbx
  int v38; // r9d
  unsigned __int64 v39; // r15
  __int64 v40; // r12
  PVOID v41; // rax
  int v42; // edx
  int v43; // [rsp+20h] [rbp-B8h]
  int v44; // [rsp+20h] [rbp-B8h]
  int v45; // [rsp+20h] [rbp-B8h]
  unsigned __int8 *P; // [rsp+60h] [rbp-78h]
  void *v47; // [rsp+68h] [rbp-70h]
  __int64 v48; // [rsp+70h] [rbp-68h]
  _OWORD v49[2]; // [rsp+78h] [rbp-60h] BYREF

  v4 = a1[29];
  v48 = *(_QWORD *)(a2 + 184);
  v7 = *(unsigned int *)(v48 + 8);
  v8 = 0LL;
  v9 = 0LL;
  if ( (_DWORD)v7 )
  {
    if ( (_DWORD)v7 != 1 )
    {
      StringDescriptor = *(_DWORD *)(a2 + 48);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_Dd(
          a1[49],
          v7,
          2u,
          0x36u,
          (__int64)&WPP_857f1f01a75f383dfffc79a7ed1be07e_Traceguids,
          v7,
          *(_DWORD *)(a2 + 48));
        v8 = 0LL;
      }
      goto LABEL_86;
    }
    memset(v49, 0, sizeof(v49));
    TopologyAddress = UsbcGetTopologyAddress(v4, v49);
    StringDescriptor = TopologyAddress;
    if ( TopologyAddress < 0 )
    {
      *(_QWORD *)(a2 + 56) = 0LL;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_qd(
          a1[49],
          2u,
          8u,
          0x39u,
          (__int64)&WPP_857f1f01a75f383dfffc79a7ed1be07e_Traceguids,
          a1[28],
          TopologyAddress);
        v8 = 0LL;
        goto LABEL_86;
      }
LABEL_13:
      v8 = 0LL;
      goto LABEL_86;
    }
    PoolWithTag = (wchar_t *)ExAllocatePoolWithTag(PagedPool, 0x50uLL, 0x43627355u);
    v13 = PoolWithTag;
    if ( PoolWithTag )
    {
      *(_OWORD *)PoolWithTag = 0LL;
      *((_OWORD *)PoolWithTag + 1) = 0LL;
      *((_OWORD *)PoolWithTag + 2) = 0LL;
      *((_OWORD *)PoolWithTag + 3) = 0LL;
      *((_OWORD *)PoolWithTag + 4) = 0LL;
      *(_OWORD *)PoolWithTag = 0LL;
      *((_OWORD *)PoolWithTag + 1) = 0LL;
      *((_OWORD *)PoolWithTag + 2) = 0LL;
      *((_OWORD *)PoolWithTag + 3) = 0LL;
      *((_OWORD *)PoolWithTag + 4) = 0LL;
      v44 = DWORD1(v49[0]);
      RtlStringCbPrintfW(
        PoolWithTag,
        0x50uLL,
        L"%4.4x.%4.4x.%4.4x.%3.3d.%3.3d.%3.3d.%3.3d.%3.3d.%3.3d",
        LODWORD(v49[0]));
      *(_QWORD *)(a2 + 56) = v13;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_qS(a1[49], v15, v16, v17, v44, a1[28], v13);
      v9 = 0LL;
      goto LABEL_13;
    }
    *(_QWORD *)(a2 + 56) = 0LL;
    return 3221225626LL;
  }
  v18 = a1[30];
  if ( *(_QWORD *)(v18 + 64) )
  {
    v19 = ExAllocatePoolWithTag(PagedPool, *(unsigned __int16 *)(v18 + 56) + 2LL, 0x43627355u);
    v21 = v19;
    if ( v19 )
      memset(v19, 0, *(unsigned __int16 *)(v18 + 56) + 2LL);
    if ( v21 )
    {
      memmove(v21, *(const void **)(v18 + 64), *(unsigned __int16 *)(v18 + 56));
      *(_QWORD *)(a2 + 56) = v21;
      StringDescriptor = 0;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        return (unsigned int)StringDescriptor;
      LOBYTE(v22) = 4;
      WPP_RECORDER_SF_q(a1[49], v22, 2, 44, (__int64)&WPP_857f1f01a75f383dfffc79a7ed1be07e_Traceguids, a1[28]);
      goto LABEL_22;
    }
    *(_QWORD *)(a2 + 56) = 0LL;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return 3221225626LL;
    LOBYTE(v20) = 2;
    WPP_RECORDER_SF_(a1[49], v20, 8, 45, (__int64)&WPP_857f1f01a75f383dfffc79a7ed1be07e_Traceguids);
    return 3221225626LL;
  }
  v23 = *(_QWORD *)(v18 + 16);
  if ( v23 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v7) = 4;
      WPP_RECORDER_SF_q(a1[49], v7, 2, 46, (__int64)&WPP_857f1f01a75f383dfffc79a7ed1be07e_Traceguids, a1[28]);
      v23 = *(_QWORD *)(v18 + 16);
    }
    v24 = *(_BYTE *)(v23 + 7);
    if ( v24 )
      goto LABEL_50;
  }
  v24 = *(_BYTE *)(***(_QWORD ***)(v18 + 8) + 8LL);
  if ( v24 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_dq(a1[49], v7, (__int64)v8, a4, v43);
    goto LABEL_50;
  }
  if ( !WPP_MAIN_CB.Dpc.DeferredRoutine )
  {
    v24 = *(_BYTE *)(v4 + 111);
    if ( !v24 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v7) = 4;
        WPP_RECORDER_SF_q(a1[49], v7, 2, 51, (__int64)&WPP_857f1f01a75f383dfffc79a7ed1be07e_Traceguids, a1[28]);
      }
      StringDescriptor = *(_DWORD *)(a2 + 48);
      v8 = 0LL;
      goto LABEL_86;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v7) = 4;
      WPP_RECORDER_SF_q(a1[49], v7, 2, 50, (__int64)&WPP_857f1f01a75f383dfffc79a7ed1be07e_Traceguids, a1[28]);
      v24 = *(_BYTE *)(v4 + 111);
    }
LABEL_50:
    v31 = *(_WORD *)(v48 + 18);
    if ( !v31 )
      v31 = 1033;
    P = 0LL;
    v33 = ExAllocatePoolWithTag((POOL_TYPE)WPP_MAIN_CB.Dpc.DeferredContext, 4uLL, 0x43627355u);
    if ( v33 )
    {
      *v33 = 0;
      while ( 1 )
      {
        StringDescriptor = GetStringDescriptor((_QWORD *)a1[29], v24, v31, (__int64)v33, 4u);
        if ( StringDescriptor >= 0 )
          break;
        if ( v31 == 1033 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            WPP_RECORDER_SF_dqd(a1[49], v32, v34, v35, v45);
          v9 = 0LL;
          goto LABEL_60;
        }
        v31 = 1033;
      }
      if ( *(_BYTE *)v33 <= 4u )
      {
        StringDescriptor = -1073741668;
        goto LABEL_75;
      }
      v36 = (unsigned __int8 *)ExAllocatePoolWithTag(
                                 (POOL_TYPE)WPP_MAIN_CB.Dpc.DeferredContext,
                                 *(unsigned __int8 *)v33,
                                 0x43627355u);
      P = v36;
      v37 = (__int64)v36;
      if ( v36 )
      {
        memset(v36, 0, *(unsigned __int8 *)v33);
        StringDescriptor = GetStringDescriptor((_QWORD *)a1[29], v24, v31, v37, *(unsigned __int8 *)v33);
        if ( StringDescriptor >= 0 )
        {
          v9 = P;
          if ( *(_BYTE *)v33 == *P )
          {
LABEL_60:
            if ( StringDescriptor >= 0 )
              goto LABEL_76;
          }
          else
          {
            StringDescriptor = -1073741668;
          }
        }
        if ( P )
          ExFreePoolWithTag(P, 0x43627355u);
        goto LABEL_75;
      }
      StringDescriptor = -1073741670;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_75;
      v38 = 43;
    }
    else
    {
      StringDescriptor = -1073741670;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
LABEL_75:
        v9 = 0LL;
LABEL_76:
        if ( v33 )
          ExFreePoolWithTag(v33, 0x43627355u);
        if ( StringDescriptor < 0 )
        {
          *(_QWORD *)(a2 + 56) = 0LL;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v32) = 2;
            WPP_RECORDER_SF_q(a1[49], v32, 8, 53, (__int64)&WPP_857f1f01a75f383dfffc79a7ed1be07e_Traceguids, a1[28]);
          }
          v8 = 0LL;
        }
        else
        {
          v39 = ((unsigned __int64)*v9 - 2) >> 1;
          v40 = (unsigned int)(2 * v39);
          v41 = ExAllocatePoolWithTag(PagedPool, v40 + 2, 0x43627355u);
          v47 = v41;
          if ( !v41 )
          {
            StringDescriptor = -1073741670;
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              LOBYTE(v42) = 2;
              WPP_RECORDER_SF_(a1[49], v42, 8, 52, (__int64)&WPP_857f1f01a75f383dfffc79a7ed1be07e_Traceguids);
            }
            goto LABEL_24;
          }
          memset(v41, 0, v40 + 2);
          memmove(v47, v9 + 2, (unsigned int)v40);
          v8 = v47;
          *((_WORD *)v47 + (unsigned int)v39) = 0;
          *(_QWORD *)(a2 + 56) = v47;
        }
LABEL_86:
        if ( StringDescriptor < 0 )
        {
          if ( v8 )
            ExFreePoolWithTag(v8, 0x43627355u);
LABEL_24:
          if ( v9 )
            ExFreePoolWithTag(v9, 0x43627355u);
          return (unsigned int)StringDescriptor;
        }
LABEL_22:
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          WPP_RECORDER_SF_qs(
            a1[49],
            4u,
            2u,
            0x37u,
            (__int64)&WPP_857f1f01a75f383dfffc79a7ed1be07e_Traceguids,
            a1[28],
            *(const char **)(a2 + 56));
        goto LABEL_24;
      }
      v38 = 41;
    }
    LOBYTE(v32) = 2;
    WPP_RECORDER_SF_(a1[49], v32, 8, v38, (__int64)&WPP_857f1f01a75f383dfffc79a7ed1be07e_Traceguids);
    goto LABEL_75;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v7) = 4;
    WPP_RECORDER_SF_q(a1[49], v7, 2, 48, (__int64)&WPP_857f1f01a75f383dfffc79a7ed1be07e_Traceguids, a1[28]);
  }
  DeferredRoutine = WPP_MAIN_CB.Dpc.DeferredRoutine;
  for ( i = 0;
        *(_WORD *)DeferredRoutine;
        DeferredRoutine = (void (__fastcall *)(_KDPC *, void *, void *, void *))((char *)DeferredRoutine + 2) )
  {
    ++i;
  }
  v27 = (unsigned int)(2 * i);
  v28 = ExAllocatePoolWithTag(PagedPool, v27 + 2, 0x43627355u);
  v30 = v28;
  if ( v28 )
    memset(v28, 0, v27 + 2);
  if ( v30 )
  {
    memmove(v30, WPP_MAIN_CB.Dpc.DeferredRoutine, v27);
    *(_QWORD *)(a2 + 56) = v30;
    StringDescriptor = 0;
    goto LABEL_22;
  }
  *(_QWORD *)(a2 + 56) = 0LL;
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    return 3221225626LL;
  LOBYTE(v29) = 2;
  WPP_RECORDER_SF_(a1[49], v29, 8, 49, (__int64)&WPP_857f1f01a75f383dfffc79a7ed1be07e_Traceguids);
  return 3221225626LL;
}
