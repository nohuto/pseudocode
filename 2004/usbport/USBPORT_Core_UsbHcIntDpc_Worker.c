/*
 * XREFs of USBPORT_Core_UsbHcIntDpc_Worker @ 0x1C0010940
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_Core_iGetNextPriorityTransfer @ 0x1C0005730 (USBPORT_Core_iGetNextPriorityTransfer.c)
 *     USBPORT_Core_iCancelPriorityTransfer @ 0x1C0005A00 (USBPORT_Core_iCancelPriorityTransfer.c)
 *     USBPORT_ReleaseEpListLock @ 0x1C000AE88 (USBPORT_ReleaseEpListLock.c)
 *     USBPORT_Xdpc_iSignal @ 0x1C000B1D4 (USBPORT_Xdpc_iSignal.c)
 *     USBPORT_AssertSig @ 0x1C000D8B0 (USBPORT_AssertSig.c)
 *     USBPORT_iSetGlobalEndpointStateTx @ 0x1C0010D20 (USBPORT_iSetGlobalEndpointStateTx.c)
 *     USBPORT_Core_InitTimeout @ 0x1C0011790 (USBPORT_Core_InitTimeout.c)
 *     USBPORT_Xdpc_End @ 0x1C00119B0 (USBPORT_Xdpc_End.c)
 *     USBPORT_Split_iCompleteChildTransfer @ 0x1C0036764 (USBPORT_Split_iCompleteChildTransfer.c)
 */

__int64 __fastcall USBPORT_Core_UsbHcIntDpc_Worker(__int64 a1, __int64 a2, KIRQL a3)
{
  ULONG_PTR v3; // r14
  __int64 v7; // rcx
  ULONG_PTR v8; // rsi
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rdx
  ULONG_PTR v13; // r8
  __int64 v14; // rcx
  __int64 NextPriorityTransfer; // r8
  __int64 v16; // rax
  __int64 v17; // rdx
  int v18; // eax
  ULONG_PTR v19; // r8
  ULONG_PTR v20; // r10
  __int64 v21; // rdx
  __int64 v22; // rcx
  int v23; // eax
  __int64 v24; // rax
  __int64 v25; // r9
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // rcx
  int *v34; // rbx
  __int64 v35; // rdx
  __int64 v36; // rcx

  v3 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v3 + 40) )
  {
    v7 = *(_QWORD *)(v3 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v3 + 24)) & *(_DWORD *)(v3 + 32));
    *(_DWORD *)v7 = 812213096;
    *(_QWORD *)(v7 + 8) = 0LL;
    *(_QWORD *)(v7 + 16) = 0LL;
    *(_QWORD *)(v7 + 24) = 0LL;
    v3 = *(_QWORD *)(a1 + 64);
  }
  if ( *(_DWORD *)v3 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v3, 0x4F444648uLL, 0LL);
  v8 = a2 + 152;
  USBPORT_Core_InitTimeout(a1, a2 + 152, a2, *(unsigned int *)(a2 + 312));
  v9 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v9 + 40) )
  {
    v10 = *(_QWORD *)(v9 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v9 + 24)) & *(_DWORD *)(v9 + 32));
    *(_DWORD *)v10 = 812081784;
    *(_QWORD *)(v10 + 8) = a2;
    *(_QWORD *)(v10 + 16) = a1;
    *(_QWORD *)(v10 + 24) = v3 + 4432;
  }
  *(_QWORD *)(a2 + 224) = 0LL;
  v11 = *(_QWORD *)(v3 + 4432);
  v12 = *(_QWORD *)(a1 + 64);
  if ( v11 == v3 + 4432 )
  {
    if ( *(_QWORD *)(v12 + 40) )
    {
      v33 = *(_QWORD *)(v12 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32));
      *(_DWORD *)v33 = 828859000;
      *(_QWORD *)(v33 + 8) = a2;
      *(_QWORD *)(v33 + 16) = a1;
      *(_QWORD *)(v33 + 24) = 0LL;
    }
    v13 = 0LL;
  }
  else
  {
    v13 = v11 - 16;
    if ( *(_QWORD *)(v12 + 40) )
    {
      v14 = *(_QWORD *)(v12 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32));
      *(_DWORD *)v14 = 845636216;
      *(_QWORD *)(v14 + 8) = v13;
      *(_QWORD *)(v14 + 16) = a1;
      *(_QWORD *)(v14 + 24) = 0LL;
    }
    if ( *(_DWORD *)(v13 + 48) != 1131967060 )
      KeBugCheckEx(0xFEu, 6uLL, v13, 0x43787254uLL, 0LL);
  }
  *(_QWORD *)(a2 + 232) = v13;
  NextPriorityTransfer = USBPORT_Core_iGetNextPriorityTransfer(a1, a2);
  if ( !NextPriorityTransfer )
  {
LABEL_26:
    *(_DWORD *)(a2 + 296) = 0;
    v27 = *(_QWORD *)(a1 + 64);
    if ( *(_DWORD *)v27 != 1329874504 )
      KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
    *(_DWORD *)(v27 + 4616) = 0;
    KeReleaseSpinLock((PKSPIN_LOCK)(v27 + 4608), a3);
    return USBPORT_Xdpc_End(a1, a2);
  }
  while ( 1 )
  {
    v16 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v16 + 40) )
    {
      v17 = *(_QWORD *)(v16 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v16 + 24)) & *(_DWORD *)(v16 + 32));
      *(_DWORD *)v17 = 845767528;
      *(_QWORD *)(v17 + 8) = 0LL;
      *(_QWORD *)(v17 + 16) = 0LL;
      *(_QWORD *)(v17 + 24) = 0LL;
    }
    v18 = *(_DWORD *)(NextPriorityTransfer + 112);
    switch ( v18 )
    {
      case 7:
        v19 = *(_QWORD *)(NextPriorityTransfer + 440);
        if ( *(_DWORD *)(v19 + 16) != 1718767685 )
          KeBugCheckEx(0xFEu, 6uLL, v19, 0x66725045uLL, 0LL);
        v20 = *(_QWORD *)(v19 + 24);
        if ( *(_DWORD *)(v20 + 16) != 1346724712 )
          KeBugCheckEx(0xFEu, 6uLL, v20, 0x50456368uLL, 0LL);
        v21 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v21 + 40) )
        {
          v22 = *(_QWORD *)(v21 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v21 + 24)) & *(_DWORD *)(v21 + 32));
          *(_DWORD *)v22 = 879321960;
          *(_QWORD *)(v22 + 8) = v20;
          *(_QWORD *)(v22 + 16) = 0LL;
          *(_QWORD *)(v22 + 24) = 0LL;
        }
        v23 = *(_DWORD *)(v3 + 4372);
        if ( *(_DWORD *)(v20 + 88) != v23 )
        {
          *(_DWORD *)(v20 + 88) = v23;
          USBPORT_iSetGlobalEndpointStateTx(a1, v20, 14LL, 0LL, 0LL, 0LL);
        }
        break;
      case 8:
        v29 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v29 + 40) )
        {
          v30 = *(_QWORD *)(v29 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v29 + 24)) & *(_DWORD *)(v29 + 32));
          *(_DWORD *)v30 = 896099176;
          *(_QWORD *)(v30 + 8) = 0LL;
          *(_QWORD *)(v30 + 16) = 0LL;
          *(_QWORD *)(v30 + 24) = 0LL;
        }
        USBPORT_Core_iCancelPriorityTransfer(a1, NextPriorityTransfer);
        break;
      case 4:
        if ( (*(_DWORD *)(v3 + 1320) & 0x40000) != 0 )
        {
          v34 = *(int **)(a1 + 64);
          USBPORT_AssertSig((ULONG_PTR)v34, *v34, 0x4F444648u);
          if ( v34[1092] > 0 )
            USBPORT_Xdpc_iSignal(a1, (_DWORD *)(v3 + 3456));
        }
        break;
      case 12:
        USBPORT_Split_iCompleteChildTransfer(a1, a2, NextPriorityTransfer, 3221291008LL, 12, 9);
        break;
      default:
        v31 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v31 + 40) )
        {
          v32 = *(_QWORD *)(v31 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v31 + 24)) & *(_DWORD *)(v31 + 32));
          *(_DWORD *)v32 = 912876392;
          *(_QWORD *)(v32 + 8) = 0LL;
          *(_QWORD *)(v32 + 16) = 0LL;
          *(_QWORD *)(v32 + 24) = 0LL;
        }
        break;
    }
    NextPriorityTransfer = USBPORT_Core_iGetNextPriorityTransfer(a1, a2);
    if ( *(_DWORD *)v8 != 1869444181 )
      KeBugCheckEx(0xFEu, 6uLL, v8, 0x6F6D7455uLL, 0LL);
    v24 = MEMORY[0xFFFFF78000000320];
    v25 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v25 + 40) )
    {
      v26 = *(_QWORD *)(v25 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v25 + 24)) & *(_DWORD *)(v25 + 32));
      *(_QWORD *)(v26 + 8) = SHIDWORD(v24);
      *(_QWORD *)(v26 + 16) = (unsigned int)v24;
      *(_DWORD *)v26 = 1265593716;
      *(_QWORD *)(v26 + 24) = v8;
    }
    if ( (*(_DWORD *)(v8 + 16) & 0xFFFFFFFD) != 0 && v24 > *(_QWORD *)(v8 + 40) )
      break;
    if ( !NextPriorityTransfer )
      goto LABEL_26;
  }
  *(_DWORD *)(v8 + 16) = 2;
  v35 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v35 + 40) )
  {
    v36 = *(_QWORD *)(v35 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v35 + 24)) & *(_DWORD *)(v35 + 32));
    *(_DWORD *)v36 = 929653608;
    *(_QWORD *)(v36 + 8) = 0LL;
    *(_QWORD *)(v36 + 16) = 0LL;
    *(_QWORD *)(v36 + 24) = 0LL;
  }
  USBPORT_Xdpc_iSignal(a1, (_DWORD *)a2);
  *(_DWORD *)(a2 + 296) = 0;
  USBPORT_ReleaseEpListLock(a1, a3);
  return USBPORT_Xdpc_End(a1, a2);
}
