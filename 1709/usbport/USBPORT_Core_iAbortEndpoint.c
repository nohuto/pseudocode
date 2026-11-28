/*
 * XREFs of USBPORT_Core_iAbortEndpoint @ 0x1C0006D4C
 * Callers:
 *     USBPORT_AxQueueAbortRequest @ 0x1C0006C84 (USBPORT_AxQueueAbortRequest.c)
 *     USBPORT_AxCsqInsertIrpEx @ 0x1C00357F0 (USBPORT_AxCsqInsertIrpEx.c)
 * Callees:
 *     USBPORT_Core_iCancelPriorityTransfer @ 0x1C0007670 (USBPORT_Core_iCancelPriorityTransfer.c)
 *     USBPORT_Xdpc_iSignal @ 0x1C000EFB0 (USBPORT_Xdpc_iSignal.c)
 *     USBPORT_AssertSig @ 0x1C00108D0 (USBPORT_AssertSig.c)
 *     USBPORT_EndpointFromHandle @ 0x1C001B024 (USBPORT_EndpointFromHandle.c)
 */

unsigned __int8 __fastcall USBPORT_Core_iAbortEndpoint(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rdx
  unsigned __int8 v5; // r12
  __int64 v6; // rcx
  _QWORD *v7; // r15
  __int64 v8; // r13
  _QWORD *v9; // rax
  _QWORD *v10; // r14
  __int64 v11; // rdx
  __int64 v12; // rcx
  _QWORD *v13; // rsi
  ULONG_PTR v14; // rax
  __int64 v15; // rdx
  ULONG_PTR v16; // rbp
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rcx
  _QWORD *v20; // rdx
  _QWORD *v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rcx
  _QWORD *v24; // rdx
  _QWORD *v25; // rcx
  __int64 v26; // rcx
  _QWORD *v27; // rbx
  _QWORD *v28; // rcx
  __int64 v29; // r8
  __int64 v30; // rdx

  v3 = *(_QWORD *)(a1 + 64);
  v5 = 1;
  if ( *(_QWORD *)(v3 + 40) )
  {
    v6 = *(_QWORD *)(v3 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v3 + 24)) & *(_DWORD *)(v3 + 32));
    *(_DWORD *)v6 = 812212833;
    *(_QWORD *)(v6 + 8) = 0LL;
    *(_QWORD *)(v6 + 16) = 0LL;
    *(_QWORD *)(v6 + 24) = a2;
  }
  USBPORT_AssertSig((ULONG_PTR)a2);
  v7 = *(_QWORD **)(a1 + 64);
  USBPORT_AssertSig((ULONG_PTR)v7);
  v8 = USBPORT_EndpointFromHandle(a2[15]);
  v9 = v7 + 554;
  v10 = (_QWORD *)v7[554];
  while ( v10 != v9 )
  {
    v11 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v11 + 40) )
    {
      v12 = *(_QWORD *)(v11 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
      *(_DWORD *)v12 = 828990049;
      *(_QWORD *)(v12 + 8) = v10;
      *(_QWORD *)(v12 + 16) = *(_QWORD *)(v8 + 56);
      *(_QWORD *)(v12 + 24) = 0LL;
    }
    if ( *(_QWORD *)(v8 + 56) )
    {
      v5 = 0;
      goto LABEL_30;
    }
    v13 = v10 - 2;
    USBPORT_AssertSig((ULONG_PTR)(v10 - 2));
    v14 = USBPORT_EndpointFromHandle(v10[53]);
    v15 = *(_QWORD *)(a1 + 64);
    v16 = v14;
    if ( *(_QWORD *)(v15 + 40) )
    {
      v17 = *(_QWORD *)(v15 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v15 + 24)) & *(_DWORD *)(v15 + 32));
      *(_QWORD *)(v17 + 24) = 0LL;
      *(_DWORD *)v17 = 845767265;
      *(_QWORD *)(v17 + 8) = v13;
      *(_QWORD *)(v17 + 16) = v14;
    }
    USBPORT_AssertSig(v14);
    if ( v16 == v8 && *((_DWORD *)v13 + 13) != 2 )
    {
      v18 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v18 + 40) )
      {
        v19 = *(_QWORD *)(v18 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v18 + 24)) & *(_DWORD *)(v18 + 32));
        *(_DWORD *)v19 = 862544481;
        *(_QWORD *)(v19 + 8) = a2;
        *(_QWORD *)(v19 + 16) = v13;
        *(_QWORD *)(v19 + 24) = 0LL;
      }
      v20 = (_QWORD *)a2[20];
      v21 = v13 + 41;
      if ( (_QWORD *)*v20 != a2 + 19 )
        __fastfail(3u);
      v13[42] = v20;
      *v21 = a2 + 19;
      *v20 = v21;
      a2[20] = v21;
      v13[43] = a2;
      USBPORT_Core_iCancelPriorityTransfer(a1, v10 - 2);
    }
    v10 = (_QWORD *)*v10;
    v9 = v7 + 554;
  }
  *(_QWORD *)(v8 + 56) = a2;
  v22 = *(_QWORD *)(a1 + 64);
  if ( (_QWORD *)a2[19] == a2 + 19 )
  {
    if ( *(_QWORD *)(v22 + 40) )
    {
      v23 = *(_QWORD *)(v22 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v22 + 24)) & *(_DWORD *)(v22 + 32));
      *(_DWORD *)v23 = 879321697;
      *(_QWORD *)(v23 + 8) = a2;
      *(_QWORD *)(v23 + 16) = 0LL;
      *(_QWORD *)(v23 + 24) = 0LL;
    }
    v24 = (_QWORD *)v7[568];
    v25 = a2 + 4;
    if ( (_QWORD *)*v24 != v7 + 567 )
      __fastfail(3u);
    a2[5] = v24;
    *v25 = v7 + 567;
    *v24 = v25;
    v7[568] = v25;
    a2[2] = 0LL;
    a2[3] = 0LL;
    *(_QWORD *)(v8 + 56) = 0LL;
    USBPORT_Xdpc_iSignal(a1, v7 + 489);
  }
  else
  {
    if ( *(_QWORD *)(v22 + 40) )
    {
      v26 = *(_QWORD *)(v22 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v22 + 24)) & *(_DWORD *)(v22 + 32));
      *(_DWORD *)v26 = 912876129;
      *(_QWORD *)(v26 + 8) = a2;
      *(_QWORD *)(v26 + 16) = 0LL;
      *(_QWORD *)(v26 + 24) = 0LL;
    }
    v27 = a2 + 2;
    v28 = (_QWORD *)v7[566];
    if ( (_QWORD *)*v28 != v7 + 565 )
      __fastfail(3u);
    *v27 = v7 + 565;
    v27[1] = v28;
    *v28 = v27;
    v7[566] = v27;
  }
LABEL_30:
  v29 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v29 + 40) )
  {
    v30 = *(_QWORD *)(v29 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v29 + 24)) & *(_DWORD *)(v29 + 32));
    *(_DWORD *)v30 = 896098913;
    *(_QWORD *)(v30 + 8) = 0LL;
    *(_QWORD *)(v30 + 16) = 0LL;
    *(_QWORD *)(v30 + 24) = v5;
  }
  return v5;
}
