/*
 * XREFs of USBPORT_Core_UsbMapDpc_Worker @ 0x1C00104A0
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_Core_iGetNextPriorityTransfer @ 0x1C00056E0 (USBPORT_Core_iGetNextPriorityTransfer.c)
 *     USBPORT_ReleaseEpListLock @ 0x1C000ADC4 (USBPORT_ReleaseEpListLock.c)
 *     USBPORT_Xdpc_iSignal @ 0x1C000B100 (USBPORT_Xdpc_iSignal.c)
 *     USBPORT_AssertSig @ 0x1C000D7D0 (USBPORT_AssertSig.c)
 *     USBPORT_Core_iMapTransfer @ 0x1C000FD60 (USBPORT_Core_iMapTransfer.c)
 *     USBPORT_Core_iSubmitTransferToMiniport @ 0x1C0010B30 (USBPORT_Core_iSubmitTransferToMiniport.c)
 *     USBPORT_Core_InitTimeout @ 0x1C0011F10 (USBPORT_Core_InitTimeout.c)
 *     USBPORT_Xdpc_End @ 0x1C0012130 (USBPORT_Xdpc_End.c)
 */

__int64 __fastcall USBPORT_Core_UsbMapDpc_Worker(__int64 a1, __int64 a2, KIRQL a3)
{
  __int64 v3; // r14
  ULONG_PTR v7; // r15
  __int64 v8; // r9
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rdx
  ULONG_PTR v13; // r8
  __int64 v14; // rcx
  ULONG_PTR v15; // r10
  ULONG_PTR NextPriorityTransfer; // r8
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rcx
  ULONG_PTR v20; // r10
  __int64 v21; // rcx
  ULONG_PTR v22; // rax
  ULONG_PTR v23; // r10
  ULONG_PTR v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // r9
  __int64 v29; // rcx
  __int64 v30; // r10
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // rax
  __int64 v34; // rdx
  __int64 v36; // rcx
  __int64 v37; // rdx
  __int64 v38; // rcx
  _QWORD *v39; // rdx
  _QWORD *v40; // rcx
  ULONG_PTR v41; // rdx
  __int64 v42; // rcx
  int v43; // eax
  __int64 v44; // rcx
  __int64 v45; // rcx
  __int64 v46; // rcx
  __int64 v47; // rcx
  __int64 v48; // rcx
  __int64 v49; // rcx
  int *v50; // rbx

  v3 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v3 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
  v7 = a2 + 152;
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
      v48 = *(_QWORD *)(v12 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32));
      *(_DWORD *)v48 = 828859000;
      *(_QWORD *)(v48 + 8) = a2;
      *(_QWORD *)(v48 + 16) = a1;
      *(_QWORD *)(v48 + 24) = 0LL;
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
  v15 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)(v3 + 2536) )
  {
    if ( *(_QWORD *)(v15 + 40) )
    {
      v49 = *(_QWORD *)(v15 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v15 + 24)) & *(_DWORD *)(v15 + 32));
      *(_DWORD *)v49 = 561013069;
      *(_QWORD *)(v49 + 8) = 0LL;
      *(_QWORD *)(v49 + 16) = 0LL;
      *(_QWORD *)(v49 + 24) = 0LL;
    }
    goto LABEL_47;
  }
  NextPriorityTransfer = 0LL;
  if ( *(_DWORD *)v15 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v15, 0x4F444648uLL, 0LL);
  if ( *(_QWORD *)(v15 + 40) )
  {
    v17 = *(_QWORD *)(v15 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v15 + 24)) & *(_DWORD *)(v15 + 32));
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
    v8 = *(_QWORD *)(NextPriorityTransfer + 16);
    if ( v8 == v15 + 4432 )
    {
      if ( *(_QWORD *)(v18 + 40) )
      {
        v46 = *(_QWORD *)(v18 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v18 + 24)) & *(_DWORD *)(v18 + 32));
        *(_DWORD *)v46 = 844648039;
        *(_QWORD *)(v46 + 8) = v8;
        *(_QWORD *)(v46 + 16) = 0LL;
        *(_QWORD *)(v46 + 24) = a2;
      }
      *(_QWORD *)(a2 + 232) = 0LL;
    }
    else
    {
      v20 = v8 - 16;
      if ( *(_QWORD *)(v18 + 40) )
      {
        v21 = *(_QWORD *)(v18 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v18 + 24)) & *(_DWORD *)(v18 + 32));
        *(_DWORD *)v21 = 861425255;
        *(_QWORD *)(v21 + 8) = v20;
        *(_QWORD *)(v21 + 16) = 0LL;
        *(_QWORD *)(v21 + 24) = a2;
      }
      if ( *(_DWORD *)(v20 + 48) != 1131967060 )
        KeBugCheckEx(0xFEu, 6uLL, v20, 0x43787254uLL, 0LL);
      *(_QWORD *)(a2 + 232) = v20;
    }
  }
  *(_QWORD *)(a2 + 224) = NextPriorityTransfer;
  if ( !NextPriorityTransfer )
  {
LABEL_47:
    *(_DWORD *)(a2 + 296) = 0;
    USBPORT_ReleaseEpListLock(a1, a3);
    return USBPORT_Xdpc_End(a1, a2);
  }
  while ( 1 )
  {
    v22 = *(_QWORD *)(NextPriorityTransfer + 440);
    if ( *(_DWORD *)(v22 + 16) != 1718767685 )
      KeBugCheckEx(0xFEu, 6uLL, v22, 0x66725045uLL, 0LL);
    v23 = *(_QWORD *)(v22 + 24);
    if ( *(_DWORD *)(v23 + 16) != 1346724712 )
      KeBugCheckEx(0xFEu, 6uLL, v23, 0x50456368uLL, 0LL);
    v24 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v24 + 40) )
    {
      v25 = *(_QWORD *)(v24 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v24 + 24)) & *(_DWORD *)(v24 + 32));
      *(_DWORD *)v25 = 812671309;
      *(_QWORD *)(v25 + 8) = 0LL;
      *(_QWORD *)(v25 + 16) = v23;
      *(_QWORD *)(v25 + 24) = NextPriorityTransfer;
      v24 = *(_QWORD *)(a1 + 64);
    }
    if ( *(_DWORD *)(NextPriorityTransfer + 112) == 1 )
      break;
    if ( *(_DWORD *)(NextPriorityTransfer + 112) == 4 )
    {
      if ( *(_QWORD *)(v24 + 40) )
      {
        v47 = *(_QWORD *)(v24 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v24 + 24)) & *(_DWORD *)(v24 + 32));
        *(_DWORD *)v47 = 896557389;
        *(_QWORD *)(v47 + 8) = 0LL;
        *(_QWORD *)(v47 + 16) = v23;
        *(_QWORD *)(v47 + 24) = NextPriorityTransfer;
      }
      if ( NextPriorityTransfer == *(_QWORD *)(v23 + 304) - 280LL )
      {
        LOBYTE(v8) = 1;
        USBPORT_Core_iSubmitTransferToMiniport(a1, a2, NextPriorityTransfer, v8);
      }
      NextPriorityTransfer = USBPORT_Core_iGetNextPriorityTransfer(a1, a2);
    }
    else
    {
      if ( *(_QWORD *)(v24 + 40) )
      {
        v26 = *(_QWORD *)(v24 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v24 + 24)) & *(_DWORD *)(v24 + 32));
        *(_DWORD *)v26 = 913334605;
        *(_QWORD *)(v26 + 8) = 0LL;
        *(_QWORD *)(v26 + 16) = v23;
        *(_QWORD *)(v26 + 24) = NextPriorityTransfer;
        v24 = *(_QWORD *)(a1 + 64);
      }
      NextPriorityTransfer = 0LL;
      if ( *(_DWORD *)v24 != 1329874504 )
        KeBugCheckEx(0xFEu, 6uLL, v24, 0x4F444648uLL, 0LL);
      if ( *(_QWORD *)(v24 + 40) )
      {
        v27 = *(_QWORD *)(v24 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v24 + 24)) & *(_DWORD *)(v24 + 32));
        *(_DWORD *)v27 = 811093607;
        *(_QWORD *)(v27 + 8) = 0LL;
        *(_QWORD *)(v27 + 16) = 0LL;
        *(_QWORD *)(v27 + 24) = a2;
      }
      if ( *(_QWORD *)(a2 + 232) )
      {
        v28 = *(_QWORD *)(a1 + 64);
        NextPriorityTransfer = *(_QWORD *)(a2 + 232);
        if ( *(_QWORD *)(v28 + 40) )
        {
          v29 = *(_QWORD *)(v28 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v28 + 24)) & *(_DWORD *)(v28 + 32));
          *(_DWORD *)v29 = 827870823;
          *(_QWORD *)(v29 + 8) = NextPriorityTransfer;
          *(_QWORD *)(v29 + 16) = 0LL;
          *(_QWORD *)(v29 + 24) = a2;
          v28 = *(_QWORD *)(a1 + 64);
        }
        v30 = *(_QWORD *)(NextPriorityTransfer + 16);
        if ( v30 == v24 + 4432 )
        {
          if ( *(_QWORD *)(v28 + 40) )
          {
            v45 = *(_QWORD *)(v28 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v28 + 24)) & *(_DWORD *)(v28 + 32));
            *(_DWORD *)v45 = 844648039;
            *(_QWORD *)(v45 + 8) = v30;
            *(_QWORD *)(v45 + 16) = 0LL;
            *(_QWORD *)(v45 + 24) = a2;
          }
          *(_QWORD *)(a2 + 232) = 0LL;
        }
        else
        {
          v31 = v30 - 16;
          if ( *(_QWORD *)(v28 + 40) )
          {
            v32 = *(_QWORD *)(v28 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v28 + 24)) & *(_DWORD *)(v28 + 32));
            *(_DWORD *)v32 = 861425255;
            *(_QWORD *)(v32 + 8) = v31;
            *(_QWORD *)(v32 + 16) = 0LL;
            *(_QWORD *)(v32 + 24) = a2;
          }
          if ( *(_DWORD *)(v31 + 48) != 1131967060 )
            KeBugCheckEx(0xFEu, 6uLL, v30 - 16, 0x43787254uLL, 0LL);
          *(_QWORD *)(a2 + 232) = v31;
        }
      }
      *(_QWORD *)(a2 + 224) = NextPriorityTransfer;
    }
    if ( *(_DWORD *)v7 != 1869444181 )
      KeBugCheckEx(0xFEu, 6uLL, v7, 0x6F6D7455uLL, 0LL);
    v33 = MEMORY[0xFFFFF78000000320];
    v8 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v8 + 40) )
    {
      v34 = *(_QWORD *)(v8 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v8 + 24)) & *(_DWORD *)(v8 + 32));
      *(_QWORD *)(v34 + 8) = SHIDWORD(v33);
      *(_QWORD *)(v34 + 16) = (unsigned int)v33;
      *(_DWORD *)v34 = 1265593716;
      *(_QWORD *)(v34 + 24) = v7;
    }
    if ( (*(_DWORD *)(v7 + 16) & 0xFFFFFFFD) != 0 && v33 > *(_QWORD *)(v7 + 40) )
    {
      *(_DWORD *)(v7 + 16) = 2;
      v50 = *(int **)(a1 + 64);
      USBPORT_AssertSig((ULONG_PTR)v50, *v50, 0x4F444648u);
      if ( v50[1092] > 0 )
        USBPORT_Xdpc_iSignal(a1, (_DWORD *)a2);
      goto LABEL_47;
    }
    if ( !NextPriorityTransfer )
      goto LABEL_47;
  }
  if ( *(_QWORD *)(v24 + 40) )
  {
    v36 = *(_QWORD *)(v24 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v24 + 24)) & *(_DWORD *)(v24 + 32));
    *(_DWORD *)v36 = 879780173;
    *(_QWORD *)(v36 + 8) = 0LL;
    *(_QWORD *)(v36 + 16) = v23;
    *(_QWORD *)(v36 + 24) = NextPriorityTransfer;
  }
  if ( *(_DWORD *)(NextPriorityTransfer + 48) != 1131967060 )
    KeBugCheckEx(0xFEu, 6uLL, NextPriorityTransfer, 0x43787254uLL, 0LL);
  v37 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v37 + 40) )
  {
    v38 = *(_QWORD *)(v37 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v37 + 24)) & *(_DWORD *)(v37 + 32));
    *(_DWORD *)v38 = 1164144233;
    *(_QWORD *)(v38 + 8) = NextPriorityTransfer;
    *(_QWORD *)(v38 + 16) = 0LL;
    *(_QWORD *)(v38 + 24) = v23;
  }
  v39 = *(_QWORD **)(v23 + 296);
  v40 = (_QWORD *)(NextPriorityTransfer + 264);
  if ( *v39 != v23 + 288 )
    __fastfail(3u);
  *v40 = v23 + 288;
  *(_QWORD *)(NextPriorityTransfer + 272) = v39;
  *v39 = v40;
  *(_QWORD *)(v23 + 296) = v40;
  v41 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v41 + 40) )
  {
    v42 = *(_QWORD *)(v41 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v41 + 24)) & *(_DWORD *)(v41 + 32));
    *(_DWORD *)v42 = 812929908;
    *(_QWORD *)(v42 + 8) = NextPriorityTransfer;
    *(_QWORD *)(v42 + 16) = 5LL;
    *(_QWORD *)(v42 + 24) = 2LL;
    v41 = *(_QWORD *)(a1 + 64);
  }
  if ( *(_DWORD *)v41 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v41, 0x4F444648uLL, 0LL);
  v43 = *(_DWORD *)(NextPriorityTransfer + 112);
  if ( v43 == 1 || v43 == 4 )
    --*(_DWORD *)(v41 + 4368);
  v44 = ((unsigned __int8)*(_DWORD *)(NextPriorityTransfer + 616) + 1) & 0xF;
  *(_DWORD *)(NextPriorityTransfer + 616) = v44;
  v44 *= 2LL;
  *(_DWORD *)(NextPriorityTransfer + 8 * v44 + 620) = 5;
  *(_DWORD *)(NextPriorityTransfer + 8 * v44 + 624) = *(_DWORD *)(NextPriorityTransfer + 112);
  *(_DWORD *)(NextPriorityTransfer + 8 * v44 + 628) = 2;
  *(_DWORD *)(NextPriorityTransfer + 112) = 2;
  *(_DWORD *)(v3 + 2536) = 1;
  return USBPORT_Core_iMapTransfer(a1, (_DWORD *)a2, NextPriorityTransfer, v23, a3);
}
