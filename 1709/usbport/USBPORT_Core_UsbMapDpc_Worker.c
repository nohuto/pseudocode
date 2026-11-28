/*
 * XREFs of USBPORT_Core_UsbMapDpc_Worker @ 0x1C00154A0
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_Core_iGetNextPriorityTransfer @ 0x1C0007220 (USBPORT_Core_iGetNextPriorityTransfer.c)
 *     USBPORT_Xdpc_iSignal @ 0x1C000EFB0 (USBPORT_Xdpc_iSignal.c)
 *     USBPORT_AssertSig @ 0x1C00108D0 (USBPORT_AssertSig.c)
 *     USBPORT_Core_iSubmitTransferToMiniport @ 0x1C0015D30 (USBPORT_Core_iSubmitTransferToMiniport.c)
 *     USBPORT_Core_InitTimeout @ 0x1C0017AD0 (USBPORT_Core_InitTimeout.c)
 *     USBPORT_Xdpc_End @ 0x1C0017D20 (USBPORT_Xdpc_End.c)
 *     USBPORT_Core_iMapTransfer @ 0x1C00182F0 (USBPORT_Core_iMapTransfer.c)
 *     USBPORT_ReleaseEpListLock @ 0x1C001ABC0 (USBPORT_ReleaseEpListLock.c)
 */

__int64 __fastcall USBPORT_Core_UsbMapDpc_Worker(__int64 a1, ULONG_PTR a2, unsigned __int8 a3)
{
  __int64 v3; // r15
  ULONG_PTR v7; // r14
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  ULONG_PTR v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rcx
  ULONG_PTR NextPriorityTransfer; // r8
  __int64 v20; // rcx
  __int64 v21; // r9
  __int64 v22; // rcx
  __int64 v23; // r9
  __int64 v24; // rdx
  __int64 v25; // rcx
  ULONG_PTR v26; // rdx
  __int64 v27; // r9
  __int64 v28; // rcx
  ULONG_PTR v29; // rax
  __int64 v30; // rdx
  __int64 v31; // r9
  __int64 v32; // rcx
  __int64 v33; // r9
  __int64 v34; // rcx
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // r9
  __int64 v38; // rcx
  __int64 v39; // r9
  __int64 v40; // rdx
  __int64 v41; // rcx
  ULONG_PTR v42; // rdx
  __int64 v43; // r9
  __int64 v44; // rcx
  __int64 v45; // rcx
  __int64 v46; // rax
  __int64 v47; // r9
  __int64 v48; // rdx
  int *v49; // rbx
  __int64 v50; // rcx
  __int64 v51; // r9
  __int64 v52; // rcx
  _QWORD *v53; // r9
  _QWORD *v54; // rcx
  __int64 v55; // r9
  __int64 v56; // rcx
  _DWORD *v57; // rax
  int v58; // ecx
  __int64 v59; // rcx

  v3 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v3 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
  v7 = a2 + 152;
  USBPORT_Core_InitTimeout(a1, a2 + 152, a2, *(unsigned int *)(a2 + 312));
  v8 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v8 + 40) )
  {
    v9 = *(_QWORD *)(v8 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v8 + 24)) & *(_DWORD *)(v8 + 32));
    *(_DWORD *)v9 = 812081784;
    *(_QWORD *)(v9 + 8) = a2;
    *(_QWORD *)(v9 + 16) = a1;
    *(_QWORD *)(v9 + 24) = v3 + 4432;
  }
  *(_QWORD *)(a2 + 224) = 0LL;
  v10 = *(_QWORD *)(v3 + 4432);
  if ( v10 == v3 + 4432 )
  {
    v11 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v11 + 40) )
    {
      v12 = *(_QWORD *)(v11 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
      *(_DWORD *)v12 = 828859000;
      *(_QWORD *)(v12 + 8) = a2;
      *(_QWORD *)(v12 + 16) = a1;
      *(_QWORD *)(v12 + 24) = 0LL;
    }
    *(_QWORD *)(a2 + 232) = 0LL;
  }
  else
  {
    v13 = *(_QWORD *)(a1 + 64);
    v14 = v10 - 16;
    if ( *(_QWORD *)(v13 + 40) )
    {
      v15 = *(_QWORD *)(v13 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v13 + 24)) & *(_DWORD *)(v13 + 32));
      *(_DWORD *)v15 = 845636216;
      *(_QWORD *)(v15 + 8) = v14;
      *(_QWORD *)(v15 + 16) = a1;
      *(_QWORD *)(v15 + 24) = 0LL;
    }
    if ( *(_DWORD *)(v14 + 48) != 1131967060 )
      KeBugCheckEx(0xFEu, 6uLL, v14, 0x43787254uLL, 0LL);
    *(_QWORD *)(a2 + 232) = v14;
  }
  v16 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)(v3 + 2536) )
  {
    if ( *(_QWORD *)(v16 + 40) )
    {
      v17 = *(_QWORD *)(v16 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v16 + 24)) & *(_DWORD *)(v16 + 32));
      *(_DWORD *)v17 = 561013069;
      *(_QWORD *)(v17 + 8) = 0LL;
      *(_QWORD *)(v17 + 16) = 0LL;
      *(_QWORD *)(v17 + 24) = 0LL;
    }
LABEL_17:
    *(_DWORD *)(a2 + 296) = 0;
    USBPORT_ReleaseEpListLock(a1, a3);
    return USBPORT_Xdpc_End(a1, a2);
  }
  NextPriorityTransfer = 0LL;
  if ( *(_DWORD *)v16 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
  if ( *(_QWORD *)(v16 + 40) )
  {
    v20 = *(_QWORD *)(v16 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v16 + 24)) & *(_DWORD *)(v16 + 32));
    *(_DWORD *)v20 = 811093607;
    *(_QWORD *)(v20 + 8) = 0LL;
    *(_QWORD *)(v20 + 16) = 0LL;
    *(_QWORD *)(v20 + 24) = a2;
  }
  if ( *(_QWORD *)(a2 + 232) )
  {
    v21 = *(_QWORD *)(a1 + 64);
    NextPriorityTransfer = *(_QWORD *)(a2 + 232);
    if ( *(_QWORD *)(v21 + 40) )
    {
      v22 = *(_QWORD *)(v21 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v21 + 24)) & *(_DWORD *)(v21 + 32));
      *(_DWORD *)v22 = 827870823;
      *(_QWORD *)(v22 + 8) = NextPriorityTransfer;
      *(_QWORD *)(v22 + 16) = 0LL;
      *(_QWORD *)(v22 + 24) = a2;
    }
    v23 = *(_QWORD *)(NextPriorityTransfer + 16);
    if ( v23 == v16 + 4432 )
    {
      v24 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v24 + 40) )
      {
        v25 = *(_QWORD *)(v24 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v24 + 24)) & *(_DWORD *)(v24 + 32));
        *(_DWORD *)v25 = 844648039;
        *(_QWORD *)(v25 + 8) = v23;
        *(_QWORD *)(v25 + 16) = 0LL;
        *(_QWORD *)(v25 + 24) = a2;
      }
      *(_QWORD *)(a2 + 232) = 0LL;
    }
    else
    {
      v26 = v23 - 16;
      v27 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v27 + 40) )
      {
        v28 = *(_QWORD *)(v27 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v27 + 24)) & *(_DWORD *)(v27 + 32));
        *(_DWORD *)v28 = 861425255;
        *(_QWORD *)(v28 + 8) = v26;
        *(_QWORD *)(v28 + 16) = 0LL;
        *(_QWORD *)(v28 + 24) = a2;
      }
      if ( *(_DWORD *)(v26 + 48) != 1131967060 )
        KeBugCheckEx(0xFEu, 6uLL, v26, 0x43787254uLL, 0LL);
      *(_QWORD *)(a2 + 232) = v26;
    }
  }
  *(_QWORD *)(a2 + 224) = NextPriorityTransfer;
  if ( !NextPriorityTransfer )
    goto LABEL_17;
  while ( 1 )
  {
    v29 = *(_QWORD *)(NextPriorityTransfer + 440);
    if ( *(_DWORD *)(v29 + 16) != 1718767685 )
      KeBugCheckEx(0xFEu, 6uLL, v29, 0x66725045uLL, 0LL);
    v30 = *(_QWORD *)(v29 + 24);
    if ( *(_DWORD *)(v30 + 16) != 1346724712 )
      KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(v29 + 24), 0x50456368uLL, 0LL);
    v31 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v31 + 40) )
    {
      v32 = *(_QWORD *)(v31 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v31 + 24)) & *(_DWORD *)(v31 + 32));
      *(_DWORD *)v32 = 812671309;
      *(_QWORD *)(v32 + 8) = 0LL;
      *(_QWORD *)(v32 + 16) = v30;
      *(_QWORD *)(v32 + 24) = NextPriorityTransfer;
    }
    v33 = *(_QWORD *)(a1 + 64);
    if ( *(_DWORD *)(NextPriorityTransfer + 112) == 1 )
      break;
    if ( *(_DWORD *)(NextPriorityTransfer + 112) == 4 )
    {
      if ( *(_QWORD *)(v33 + 40) )
      {
        v45 = *(_QWORD *)(v33 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v33 + 24)) & *(_DWORD *)(v33 + 32));
        *(_DWORD *)v45 = 896557389;
        *(_QWORD *)(v45 + 8) = 0LL;
        *(_QWORD *)(v45 + 16) = v30;
        *(_QWORD *)(v45 + 24) = NextPriorityTransfer;
      }
      if ( NextPriorityTransfer == *(_QWORD *)(v30 + 304) - 280LL )
      {
        LOBYTE(v33) = 1;
        USBPORT_Core_iSubmitTransferToMiniport(a1, a2, NextPriorityTransfer, v33);
      }
      NextPriorityTransfer = USBPORT_Core_iGetNextPriorityTransfer(a1, a2);
    }
    else
    {
      if ( *(_QWORD *)(v33 + 40) )
      {
        v34 = *(_QWORD *)(v33 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v33 + 24)) & *(_DWORD *)(v33 + 32));
        *(_DWORD *)v34 = 913334605;
        *(_QWORD *)(v34 + 8) = 0LL;
        *(_QWORD *)(v34 + 16) = v30;
        *(_QWORD *)(v34 + 24) = NextPriorityTransfer;
      }
      v35 = *(_QWORD *)(a1 + 64);
      NextPriorityTransfer = 0LL;
      if ( *(_DWORD *)v35 != 1329874504 )
        KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
      if ( *(_QWORD *)(v35 + 40) )
      {
        v36 = *(_QWORD *)(v35 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v35 + 24)) & *(_DWORD *)(v35 + 32));
        *(_DWORD *)v36 = 811093607;
        *(_QWORD *)(v36 + 8) = 0LL;
        *(_QWORD *)(v36 + 16) = 0LL;
        *(_QWORD *)(v36 + 24) = a2;
      }
      if ( !*(_QWORD *)(a2 + 232) )
        goto LABEL_57;
      v37 = *(_QWORD *)(a1 + 64);
      NextPriorityTransfer = *(_QWORD *)(a2 + 232);
      if ( *(_QWORD *)(v37 + 40) )
      {
        v38 = *(_QWORD *)(v37 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v37 + 24)) & *(_DWORD *)(v37 + 32));
        *(_DWORD *)v38 = 827870823;
        *(_QWORD *)(v38 + 8) = NextPriorityTransfer;
        *(_QWORD *)(v38 + 16) = 0LL;
        *(_QWORD *)(v38 + 24) = a2;
      }
      v39 = *(_QWORD *)(NextPriorityTransfer + 16);
      if ( v39 != v35 + 4432 )
      {
        v42 = v39 - 16;
        v43 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v43 + 40) )
        {
          v44 = *(_QWORD *)(v43 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v43 + 24)) & *(_DWORD *)(v43 + 32));
          *(_DWORD *)v44 = 861425255;
          *(_QWORD *)(v44 + 8) = v42;
          *(_QWORD *)(v44 + 16) = 0LL;
          *(_QWORD *)(v44 + 24) = a2;
        }
        if ( *(_DWORD *)(v42 + 48) != 1131967060 )
          KeBugCheckEx(0xFEu, 6uLL, v42, 0x43787254uLL, 0LL);
        *(_QWORD *)(a2 + 232) = v42;
LABEL_57:
        *(_QWORD *)(a2 + 224) = NextPriorityTransfer;
        goto LABEL_63;
      }
      v40 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v40 + 40) )
      {
        v41 = *(_QWORD *)(v40 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v40 + 24)) & *(_DWORD *)(v40 + 32));
        *(_DWORD *)v41 = 844648039;
        *(_QWORD *)(v41 + 8) = v39;
        *(_QWORD *)(v41 + 16) = 0LL;
        *(_QWORD *)(v41 + 24) = a2;
      }
      *(_QWORD *)(a2 + 232) = 0LL;
      *(_QWORD *)(a2 + 224) = NextPriorityTransfer;
    }
LABEL_63:
    if ( *(_DWORD *)v7 != 1869444181 )
      KeBugCheckEx(0xFEu, 6uLL, v7, 0x6F6D7455uLL, 0LL);
    v46 = MEMORY[0xFFFFF78000000320];
    v47 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v47 + 40) )
    {
      v48 = *(_QWORD *)(v47 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v47 + 24)) & *(_DWORD *)(v47 + 32));
      *(_QWORD *)(v48 + 8) = SHIDWORD(v46);
      *(_QWORD *)(v48 + 16) = (unsigned int)v46;
      *(_DWORD *)v48 = 1265593716;
      *(_QWORD *)(v48 + 24) = v7;
    }
    if ( (*(_DWORD *)(v7 + 16) & 0xFFFFFFFD) != 0 && v46 > *(_QWORD *)(v7 + 40) )
    {
      *(_DWORD *)(v7 + 16) = 2;
      v49 = *(int **)(a1 + 64);
      USBPORT_AssertSig((ULONG_PTR)v49, *v49, 0x4F444648u);
      if ( v49[1092] > 0 )
        USBPORT_Xdpc_iSignal(a1, a2);
      goto LABEL_17;
    }
    if ( !NextPriorityTransfer )
      goto LABEL_17;
  }
  if ( *(_QWORD *)(v33 + 40) )
  {
    v50 = *(_QWORD *)(v33 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v33 + 24)) & *(_DWORD *)(v33 + 32));
    *(_DWORD *)v50 = 879780173;
    *(_QWORD *)(v50 + 8) = 0LL;
    *(_QWORD *)(v50 + 16) = v30;
    *(_QWORD *)(v50 + 24) = NextPriorityTransfer;
  }
  if ( *(_DWORD *)(NextPriorityTransfer + 48) != 1131967060 )
    KeBugCheckEx(0xFEu, 6uLL, NextPriorityTransfer, 0x43787254uLL, 0LL);
  v51 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v51 + 40) )
  {
    v52 = *(_QWORD *)(v51 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v51 + 24)) & *(_DWORD *)(v51 + 32));
    *(_DWORD *)v52 = 1164144233;
    *(_QWORD *)(v52 + 8) = NextPriorityTransfer;
    *(_QWORD *)(v52 + 16) = 0LL;
    *(_QWORD *)(v52 + 24) = v30;
  }
  v53 = *(_QWORD **)(v30 + 296);
  v54 = (_QWORD *)(NextPriorityTransfer + 264);
  if ( *v53 != v30 + 288 )
    __fastfail(3u);
  *v54 = v30 + 288;
  *(_QWORD *)(NextPriorityTransfer + 272) = v53;
  *v53 = v54;
  *(_QWORD *)(v30 + 296) = v54;
  v55 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v55 + 40) )
  {
    v56 = *(_QWORD *)(v55 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v55 + 24)) & *(_DWORD *)(v55 + 32));
    *(_DWORD *)v56 = 812929908;
    *(_QWORD *)(v56 + 8) = NextPriorityTransfer;
    *(_QWORD *)(v56 + 16) = 5LL;
    *(_QWORD *)(v56 + 24) = 2LL;
  }
  v57 = *(_DWORD **)(a1 + 64);
  if ( *v57 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v57, 0x4F444648uLL, 0LL);
  v58 = *(_DWORD *)(NextPriorityTransfer + 112);
  if ( v58 == 1 || v58 == 4 )
    --v57[1092];
  v59 = ((unsigned __int8)*(_DWORD *)(NextPriorityTransfer + 616) + 1) & 0xF;
  *(_DWORD *)(NextPriorityTransfer + 616) = v59;
  v59 *= 2LL;
  *(_DWORD *)(NextPriorityTransfer + 8 * v59 + 620) = 5;
  *(_DWORD *)(NextPriorityTransfer + 8 * v59 + 624) = *(_DWORD *)(NextPriorityTransfer + 112);
  *(_DWORD *)(NextPriorityTransfer + 8 * v59 + 628) = 2;
  *(_DWORD *)(NextPriorityTransfer + 112) = 2;
  *(_DWORD *)(v3 + 2536) = 1;
  return USBPORT_Core_iMapTransfer(a1, a2, NextPriorityTransfer, v30, a3);
}
