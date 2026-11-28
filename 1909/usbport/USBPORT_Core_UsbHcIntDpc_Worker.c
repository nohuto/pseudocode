/*
 * XREFs of USBPORT_Core_UsbHcIntDpc_Worker @ 0x1C0010E50
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_Core_iGetNextPriorityTransfer @ 0x1C00056E0 (USBPORT_Core_iGetNextPriorityTransfer.c)
 *     USBPORT_Core_iCancelPriorityTransfer @ 0x1C00059A0 (USBPORT_Core_iCancelPriorityTransfer.c)
 *     USBPORT_ReleaseEpListLock @ 0x1C000ADC4 (USBPORT_ReleaseEpListLock.c)
 *     USBPORT_Xdpc_iSignal @ 0x1C000B100 (USBPORT_Xdpc_iSignal.c)
 *     USBPORT_AssertSig @ 0x1C000D7D0 (USBPORT_AssertSig.c)
 *     USBPORT_iSetGlobalEndpointStateTx @ 0x1C00114A0 (USBPORT_iSetGlobalEndpointStateTx.c)
 *     USBPORT_Core_InitTimeout @ 0x1C0011F10 (USBPORT_Core_InitTimeout.c)
 *     USBPORT_Xdpc_End @ 0x1C0012130 (USBPORT_Xdpc_End.c)
 *     USBPORT_Split_iCompleteChildTransfer @ 0x1C00372FC (USBPORT_Split_iCompleteChildTransfer.c)
 */

__int64 __fastcall USBPORT_Core_UsbHcIntDpc_Worker(__int64 a1, __int64 a2, KIRQL a3)
{
  ULONG_PTR v3; // r15
  __int64 v7; // rcx
  ULONG_PTR v8; // rbp
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rdx
  ULONG_PTR v13; // r8
  __int64 v14; // rcx
  __int64 NextPriorityTransfer; // r10
  ULONG_PTR v16; // r8
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r9
  ULONG_PTR v21; // r8
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rcx
  int v25; // eax
  ULONG_PTR v26; // r8
  ULONG_PTR v27; // r10
  __int64 v28; // rdx
  __int64 v29; // rcx
  int v30; // eax
  ULONG_PTR v31; // r8
  __int64 v32; // rcx
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // r9
  ULONG_PTR v36; // r8
  __int64 v37; // rcx
  __int64 v38; // rax
  __int64 v39; // r8
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v43; // rcx
  __int64 v44; // rcx
  __int64 v45; // rdx
  __int64 v46; // rcx
  __int64 v47; // rdx
  __int64 v48; // rcx
  __int64 v49; // rcx
  int *v50; // rbx
  __int64 v51; // rdx
  __int64 v52; // rcx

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
      v49 = *(_QWORD *)(v12 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32));
      *(_DWORD *)v49 = 828859000;
      *(_QWORD *)(v49 + 8) = a2;
      *(_QWORD *)(v49 + 16) = a1;
      *(_QWORD *)(v49 + 24) = 0LL;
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
  NextPriorityTransfer = 0LL;
  v16 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v16 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v16, 0x4F444648uLL, 0LL);
  if ( *(_QWORD *)(v16 + 40) )
  {
    v17 = *(_QWORD *)(v16 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v16 + 24)) & *(_DWORD *)(v16 + 32));
    *(_DWORD *)v17 = 811093607;
    *(_QWORD *)(v17 + 8) = 0LL;
    *(_QWORD *)(v17 + 16) = 0LL;
    *(_QWORD *)(v17 + 24) = a2;
  }
  if ( *(_QWORD *)(a2 + 232) )
  {
    v18 = *(_QWORD *)(a1 + 64);
    NextPriorityTransfer = *(_QWORD *)(a2 + 232);
    if ( *(_QWORD *)(v18 + 40) )
    {
      v19 = *(_QWORD *)(v18 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v18 + 24)) & *(_DWORD *)(v18 + 32));
      *(_DWORD *)v19 = 827870823;
      *(_QWORD *)(v19 + 8) = NextPriorityTransfer;
      *(_QWORD *)(v19 + 16) = 0LL;
      *(_QWORD *)(v19 + 24) = a2;
      v18 = *(_QWORD *)(a1 + 64);
    }
    v20 = *(_QWORD *)(NextPriorityTransfer + 16);
    if ( v20 == v16 + 4432 )
    {
      if ( *(_QWORD *)(v18 + 40) )
      {
        v44 = *(_QWORD *)(v18 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v18 + 24)) & *(_DWORD *)(v18 + 32));
        *(_DWORD *)v44 = 844648039;
        *(_QWORD *)(v44 + 8) = v20;
        *(_QWORD *)(v44 + 16) = 0LL;
        *(_QWORD *)(v44 + 24) = a2;
      }
      *(_QWORD *)(a2 + 232) = 0LL;
    }
    else
    {
      v21 = v20 - 16;
      if ( *(_QWORD *)(v18 + 40) )
      {
        v22 = *(_QWORD *)(v18 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v18 + 24)) & *(_DWORD *)(v18 + 32));
        *(_DWORD *)v22 = 861425255;
        *(_QWORD *)(v22 + 8) = v21;
        *(_QWORD *)(v22 + 16) = 0LL;
        *(_QWORD *)(v22 + 24) = a2;
      }
      if ( *(_DWORD *)(v21 + 48) != 1131967060 )
        KeBugCheckEx(0xFEu, 6uLL, v21, 0x43787254uLL, 0LL);
      *(_QWORD *)(a2 + 232) = v21;
    }
  }
  *(_QWORD *)(a2 + 224) = NextPriorityTransfer;
  if ( !NextPriorityTransfer )
  {
LABEL_49:
    *(_DWORD *)(a2 + 296) = 0;
    v41 = *(_QWORD *)(a1 + 64);
    if ( *(_DWORD *)v41 != 1329874504 )
      KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
    *(_DWORD *)(v41 + 4616) = 0;
    KeReleaseSpinLock((PKSPIN_LOCK)(v41 + 4608), a3);
    return USBPORT_Xdpc_End(a1, a2);
  }
  while ( 1 )
  {
    v23 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v23 + 40) )
    {
      v24 = *(_QWORD *)(v23 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v23 + 24)) & *(_DWORD *)(v23 + 32));
      *(_DWORD *)v24 = 845767528;
      *(_QWORD *)(v24 + 8) = 0LL;
      *(_QWORD *)(v24 + 16) = 0LL;
      *(_QWORD *)(v24 + 24) = 0LL;
    }
    v25 = *(_DWORD *)(NextPriorityTransfer + 112);
    switch ( v25 )
    {
      case 7:
        v26 = *(_QWORD *)(NextPriorityTransfer + 440);
        if ( *(_DWORD *)(v26 + 16) != 1718767685 )
          KeBugCheckEx(0xFEu, 6uLL, v26, 0x66725045uLL, 0LL);
        v27 = *(_QWORD *)(v26 + 24);
        if ( *(_DWORD *)(v27 + 16) != 1346724712 )
          KeBugCheckEx(0xFEu, 6uLL, v27, 0x50456368uLL, 0LL);
        v28 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v28 + 40) )
        {
          v29 = *(_QWORD *)(v28 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v28 + 24)) & *(_DWORD *)(v28 + 32));
          *(_DWORD *)v29 = 879321960;
          *(_QWORD *)(v29 + 8) = v27;
          *(_QWORD *)(v29 + 16) = 0LL;
          *(_QWORD *)(v29 + 24) = 0LL;
        }
        v30 = *(_DWORD *)(v3 + 4372);
        if ( *(_DWORD *)(v27 + 88) != v30 )
        {
          *(_DWORD *)(v27 + 88) = v30;
          USBPORT_iSetGlobalEndpointStateTx(a1, v27, 14LL, 0LL, 0LL, 0LL);
        }
        v31 = *(_QWORD *)(a1 + 64);
        NextPriorityTransfer = 0LL;
        if ( *(_DWORD *)v31 != 1329874504 )
          KeBugCheckEx(0xFEu, 6uLL, v31, 0x4F444648uLL, 0LL);
        if ( *(_QWORD *)(v31 + 40) )
        {
          v32 = *(_QWORD *)(v31 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v31 + 24)) & *(_DWORD *)(v31 + 32));
          *(_DWORD *)v32 = 811093607;
          *(_QWORD *)(v32 + 8) = 0LL;
          *(_QWORD *)(v32 + 16) = 0LL;
          *(_QWORD *)(v32 + 24) = a2;
        }
        if ( *(_QWORD *)(a2 + 232) )
        {
          v33 = *(_QWORD *)(a1 + 64);
          NextPriorityTransfer = *(_QWORD *)(a2 + 232);
          if ( *(_QWORD *)(v33 + 40) )
          {
            v34 = *(_QWORD *)(v33 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v33 + 24)) & *(_DWORD *)(v33 + 32));
            *(_DWORD *)v34 = 827870823;
            *(_QWORD *)(v34 + 8) = NextPriorityTransfer;
            *(_QWORD *)(v34 + 16) = 0LL;
            *(_QWORD *)(v34 + 24) = a2;
            v33 = *(_QWORD *)(a1 + 64);
          }
          v35 = *(_QWORD *)(NextPriorityTransfer + 16);
          if ( v35 == v31 + 4432 )
          {
            if ( *(_QWORD *)(v33 + 40) )
            {
              v43 = *(_QWORD *)(v33 + 40)
                  + 32LL
                  * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v33 + 24)) & *(_DWORD *)(v33 + 32));
              *(_DWORD *)v43 = 844648039;
              *(_QWORD *)(v43 + 8) = v35;
              *(_QWORD *)(v43 + 16) = 0LL;
              *(_QWORD *)(v43 + 24) = a2;
            }
            *(_QWORD *)(a2 + 232) = 0LL;
          }
          else
          {
            v36 = v35 - 16;
            if ( *(_QWORD *)(v33 + 40) )
            {
              v37 = *(_QWORD *)(v33 + 40)
                  + 32LL
                  * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v33 + 24)) & *(_DWORD *)(v33 + 32));
              *(_DWORD *)v37 = 861425255;
              *(_QWORD *)(v37 + 8) = v36;
              *(_QWORD *)(v37 + 16) = 0LL;
              *(_QWORD *)(v37 + 24) = a2;
            }
            if ( *(_DWORD *)(v36 + 48) != 1131967060 )
              KeBugCheckEx(0xFEu, 6uLL, v36, 0x43787254uLL, 0LL);
            *(_QWORD *)(a2 + 232) = v36;
          }
        }
        *(_QWORD *)(a2 + 224) = NextPriorityTransfer;
        break;
      case 8:
        v45 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v45 + 40) )
        {
          v46 = *(_QWORD *)(v45 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v45 + 24)) & *(_DWORD *)(v45 + 32));
          *(_DWORD *)v46 = 896099176;
          *(_QWORD *)(v46 + 8) = 0LL;
          *(_QWORD *)(v46 + 16) = 0LL;
          *(_QWORD *)(v46 + 24) = 0LL;
        }
        USBPORT_Core_iCancelPriorityTransfer(a1, NextPriorityTransfer);
        NextPriorityTransfer = USBPORT_Core_iGetNextPriorityTransfer(a1, a2);
        break;
      case 4:
        if ( (*(_DWORD *)(v3 + 1320) & 0x40000) != 0 )
        {
          v50 = *(int **)(a1 + 64);
          USBPORT_AssertSig((ULONG_PTR)v50, *v50, 0x4F444648u);
          if ( v50[1092] > 0 )
            USBPORT_Xdpc_iSignal(a1, (_DWORD *)(v3 + 3456));
        }
        break;
      case 12:
        USBPORT_Split_iCompleteChildTransfer(a1, a2, NextPriorityTransfer, 3221291008LL, 12, 9);
        NextPriorityTransfer = USBPORT_Core_iGetNextPriorityTransfer(a1, a2);
        break;
      default:
        v47 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v47 + 40) )
        {
          v48 = *(_QWORD *)(v47 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v47 + 24)) & *(_DWORD *)(v47 + 32));
          *(_DWORD *)v48 = 912876392;
          *(_QWORD *)(v48 + 8) = 0LL;
          *(_QWORD *)(v48 + 16) = 0LL;
          *(_QWORD *)(v48 + 24) = 0LL;
        }
        NextPriorityTransfer = USBPORT_Core_iGetNextPriorityTransfer(a1, a2);
        break;
    }
    if ( *(_DWORD *)v8 != 1869444181 )
      KeBugCheckEx(0xFEu, 6uLL, v8, 0x6F6D7455uLL, 0LL);
    v38 = MEMORY[0xFFFFF78000000320];
    v39 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v39 + 40) )
    {
      v40 = *(_QWORD *)(v39 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v39 + 24)) & *(_DWORD *)(v39 + 32));
      *(_QWORD *)(v40 + 8) = SHIDWORD(v38);
      *(_QWORD *)(v40 + 16) = (unsigned int)v38;
      *(_DWORD *)v40 = 1265593716;
      *(_QWORD *)(v40 + 24) = v8;
    }
    if ( (*(_DWORD *)(v8 + 16) & 0xFFFFFFFD) != 0 && v38 > *(_QWORD *)(v8 + 40) )
      break;
    if ( !NextPriorityTransfer )
      goto LABEL_49;
  }
  *(_DWORD *)(v8 + 16) = 2;
  v51 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v51 + 40) )
  {
    v52 = *(_QWORD *)(v51 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v51 + 24)) & *(_DWORD *)(v51 + 32));
    *(_DWORD *)v52 = 929653608;
    *(_QWORD *)(v52 + 8) = 0LL;
    *(_QWORD *)(v52 + 16) = 0LL;
    *(_QWORD *)(v52 + 24) = 0LL;
  }
  USBPORT_Xdpc_iSignal(a1, (_DWORD *)a2);
  *(_DWORD *)(a2 + 296) = 0;
  USBPORT_ReleaseEpListLock(a1, a3);
  return USBPORT_Xdpc_End(a1, a2);
}
