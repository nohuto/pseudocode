/*
 * XREFs of USBPORT_Core_UsbDoneDpc_Worker @ 0x1C000EEF0
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_TxSetState @ 0x1C000AEC0 (USBPORT_TxSetState.c)
 *     USBPORT_Xdpc_iSignal @ 0x1C000B100 (USBPORT_Xdpc_iSignal.c)
 *     USBPORT_AssertSig @ 0x1C000D7D0 (USBPORT_AssertSig.c)
 *     USBPORT_Core_InitTimeout @ 0x1C0011F10 (USBPORT_Core_InitTimeout.c)
 *     USBPORT_Xdpc_End @ 0x1C0012130 (USBPORT_Xdpc_End.c)
 *     USBPORT_Core_iRemovePriorityTransfer @ 0x1C00125E0 (USBPORT_Core_iRemovePriorityTransfer.c)
 *     USBPORT_Xdpc_iSetState @ 0x1C0015200 (USBPORT_Xdpc_iSetState.c)
 *     __security_check_cookie @ 0x1C0022A10 (__security_check_cookie.c)
 */

__int64 __fastcall USBPORT_Core_UsbDoneDpc_Worker(__int64 a1, __int64 a2, KIRQL a3)
{
  ULONG_PTR v3; // r12
  KIRQL v4; // r14
  ULONG_PTR v7; // r13
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rdx
  ULONG_PTR v12; // r8
  __int64 v13; // rcx
  ULONG_PTR v14; // r8
  __int64 v15; // rcx
  ULONG_PTR v16; // rbx
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // r9
  ULONG_PTR v21; // r8
  __int64 v22; // rdx
  __int64 v23; // rdx
  __int64 v24; // rcx
  ULONG_PTR v25; // r8
  ULONG_PTR v26; // r8
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // rcx
  int v31; // eax
  ULONG_PTR v32; // r8
  __int64 v33; // rcx
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // r9
  __int64 v37; // rcx
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // rcx
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // rdx
  __int64 v44; // rcx
  _QWORD *v45; // rax
  __int64 v46; // rdx
  _QWORD *v47; // rcx
  ULONG_PTR v48; // r8
  __int64 v49; // rcx
  __int64 v50; // rcx
  int v51; // eax
  __int64 v52; // rcx
  int v53; // eax
  _QWORD *v54; // rbx
  _QWORD *v55; // rcx
  ULONG_PTR v56; // r14
  __int64 v57; // rdx
  __int64 v58; // rcx
  __int64 v59; // r9
  BOOLEAN v60; // r15
  __int64 v61; // rdx
  __int64 v62; // rcx
  __int64 v63; // rcx
  int *v64; // rbx
  ULONG_PTR v65; // r8
  __int64 v66; // rcx
  __int64 v67; // rax
  __int64 v68; // r8
  __int64 v69; // rdx
  __int64 v70; // rcx
  __int64 v72; // rdx
  ULONG_PTR v73; // r8
  __int64 v74; // rcx
  __int64 v75; // rdx
  __int64 v76; // rcx
  __int64 v77; // r14
  ULONG_PTR v78; // r14
  __int64 v79; // rcx
  __int64 v80; // rcx
  __int64 v81; // rcx
  __int64 v82; // rdx
  __int64 v83; // rcx
  __int64 v84; // rdx
  _QWORD *v85; // rdx
  _QWORD *v86; // rcx
  __int64 v87; // rcx
  __int64 v88; // rdx
  __int64 v89; // r8
  BOOLEAN inserted; // al
  int *v91; // rbx
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+38h] [rbp-60h] BYREF

  v3 = *(_QWORD *)(a1 + 64);
  v4 = a3;
  if ( *(_DWORD *)v3 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v3, 0x4F444648uLL, 0LL);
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
  v11 = *(_QWORD *)(a1 + 64);
  if ( v10 == v3 + 4432 )
  {
    if ( *(_QWORD *)(v11 + 40) )
    {
      v81 = *(_QWORD *)(v11 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
      *(_DWORD *)v81 = 828859000;
      *(_QWORD *)(v81 + 8) = a2;
      *(_QWORD *)(v81 + 16) = a1;
      *(_QWORD *)(v81 + 24) = 0LL;
    }
    v12 = 0LL;
  }
  else
  {
    v12 = v10 - 16;
    if ( *(_QWORD *)(v11 + 40) )
    {
      v13 = *(_QWORD *)(v11 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
      *(_DWORD *)v13 = 845636216;
      *(_QWORD *)(v13 + 8) = v12;
      *(_QWORD *)(v13 + 16) = a1;
      *(_QWORD *)(v13 + 24) = 0LL;
    }
    if ( *(_DWORD *)(v12 + 48) != 1131967060 )
      KeBugCheckEx(0xFEu, 6uLL, v12, 0x43787254uLL, 0LL);
  }
  *(_QWORD *)(a2 + 232) = v12;
  v14 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v14 + 40) )
  {
    v15 = *(_QWORD *)(v14 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v14 + 24)) & *(_DWORD *)(v14 + 32));
    *(_DWORD *)v15 = 811953732;
    *(_QWORD *)(v15 + 8) = 0LL;
    *(_QWORD *)(v15 + 16) = 0LL;
    *(_QWORD *)(v15 + 24) = 0LL;
    v14 = *(_QWORD *)(a1 + 64);
  }
  v16 = 0LL;
  if ( *(_DWORD *)v14 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v14, 0x4F444648uLL, 0LL);
  if ( *(_QWORD *)(v14 + 40) )
  {
    v17 = *(_QWORD *)(v14 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v14 + 24)) & *(_DWORD *)(v14 + 32));
    *(_DWORD *)v17 = 811093607;
    *(_QWORD *)(v17 + 8) = 0LL;
    *(_QWORD *)(v17 + 16) = 0LL;
    *(_QWORD *)(v17 + 24) = a2;
  }
  if ( *(_QWORD *)(a2 + 232) )
  {
    v16 = *(_QWORD *)(a2 + 232);
    v18 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v18 + 40) )
    {
      v19 = *(_QWORD *)(v18 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v18 + 24)) & *(_DWORD *)(v18 + 32));
      *(_DWORD *)v19 = 827870823;
      *(_QWORD *)(v19 + 8) = v16;
      *(_QWORD *)(v19 + 16) = 0LL;
      *(_QWORD *)(v19 + 24) = a2;
      v18 = *(_QWORD *)(a1 + 64);
    }
    v20 = *(_QWORD *)(v16 + 16);
    if ( v20 == v14 + 4432 )
    {
      if ( *(_QWORD *)(v18 + 40) )
      {
        v72 = *(_QWORD *)(v18 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v18 + 24)) & *(_DWORD *)(v18 + 32));
        *(_DWORD *)v72 = 844648039;
        *(_QWORD *)(v72 + 8) = v20;
        *(_QWORD *)(v72 + 16) = 0LL;
        *(_QWORD *)(v72 + 24) = a2;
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
  *(_QWORD *)(a2 + 224) = v16;
  if ( !v16 )
    goto LABEL_88;
  while ( 1 )
  {
    v23 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v23 + 40) )
    {
      v24 = *(_QWORD *)(v23 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v23 + 24)) & *(_DWORD *)(v23 + 32));
      *(_DWORD *)v24 = 828730948;
      *(_QWORD *)(v24 + 8) = 0LL;
      *(_QWORD *)(v24 + 16) = 0LL;
      *(_QWORD *)(v24 + 24) = v16;
    }
    v25 = *(_QWORD *)(v16 + 440);
    if ( *(_DWORD *)(v25 + 16) != 1718767685 )
      KeBugCheckEx(0xFEu, 6uLL, v25, 0x66725045uLL, 0LL);
    v26 = *(_QWORD *)(v25 + 24);
    if ( *(_DWORD *)(v26 + 16) != 1346724712 )
      KeBugCheckEx(0xFEu, 6uLL, v26, 0x50456368uLL, 0LL);
    v27 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v27 + 40) )
    {
      v28 = *(_QWORD *)(v27 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v27 + 24)) & *(_DWORD *)(v27 + 32));
      *(_DWORD *)v28 = 845508164;
      *(_QWORD *)(v28 + 8) = v16;
      *(_QWORD *)(v28 + 16) = 0LL;
      *(_QWORD *)(v28 + 24) = v26;
      v29 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v29 + 40) )
      {
        v30 = *(_QWORD *)(v29 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v29 + 24)) & *(_DWORD *)(v29 + 32));
        *(_DWORD *)v30 = 862285380;
        *(_QWORD *)(v30 + 8) = v16;
        *(_QWORD *)(v30 + 16) = 0LL;
        *(_QWORD *)(v30 + 24) = *(int *)(v16 + 112);
      }
    }
    v31 = *(_DWORD *)(v16 + 112);
    if ( v31 == 9 || v31 == 6 )
      goto LABEL_43;
    if ( v31 != 5 )
    {
      if ( v31 <= 9 || v31 > 11 )
      {
        v32 = *(_QWORD *)(a1 + 64);
        v16 = 0LL;
        if ( *(_DWORD *)v32 != 1329874504 )
          KeBugCheckEx(0xFEu, 6uLL, v32, 0x4F444648uLL, 0LL);
        if ( *(_QWORD *)(v32 + 40) )
        {
          v33 = *(_QWORD *)(v32 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v32 + 24)) & *(_DWORD *)(v32 + 32));
          *(_DWORD *)v33 = 811093607;
          *(_QWORD *)(v33 + 8) = 0LL;
          *(_QWORD *)(v33 + 16) = 0LL;
          *(_QWORD *)(v33 + 24) = a2;
        }
        if ( *(_QWORD *)(a2 + 232) )
        {
          v34 = *(_QWORD *)(a1 + 64);
          v16 = *(_QWORD *)(a2 + 232);
          if ( *(_QWORD *)(v34 + 40) )
          {
            v35 = *(_QWORD *)(v34 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v34 + 24)) & *(_DWORD *)(v34 + 32));
            *(_DWORD *)v35 = 827870823;
            *(_QWORD *)(v35 + 8) = v16;
            *(_QWORD *)(v35 + 16) = 0LL;
            *(_QWORD *)(v35 + 24) = a2;
            v34 = *(_QWORD *)(a1 + 64);
          }
          v36 = *(_QWORD *)(v16 + 16);
          if ( v36 == v32 + 4432 )
          {
            if ( *(_QWORD *)(v34 + 40) )
            {
              v37 = *(_QWORD *)(v34 + 40)
                  + 32LL
                  * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v34 + 24)) & *(_DWORD *)(v34 + 32));
              *(_DWORD *)v37 = 844648039;
              *(_QWORD *)(v37 + 8) = v36;
              *(_QWORD *)(v37 + 16) = 0LL;
              *(_QWORD *)(v37 + 24) = a2;
            }
            *(_QWORD *)(a2 + 232) = 0LL;
          }
          else
          {
            v73 = v36 - 16;
            if ( *(_QWORD *)(v34 + 40) )
            {
              v74 = *(_QWORD *)(v34 + 40)
                  + 32LL
                  * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v34 + 24)) & *(_DWORD *)(v34 + 32));
              *(_DWORD *)v74 = 861425255;
              *(_QWORD *)(v74 + 8) = v73;
              *(_QWORD *)(v74 + 16) = 0LL;
              *(_QWORD *)(v74 + 24) = a2;
            }
            if ( *(_DWORD *)(v73 + 48) != 1131967060 )
              KeBugCheckEx(0xFEu, 6uLL, v73, 0x43787254uLL, 0LL);
            *(_QWORD *)(a2 + 232) = v73;
          }
        }
LABEL_80:
        *(_QWORD *)(a2 + 224) = v16;
        goto LABEL_81;
      }
LABEL_43:
      v38 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v38 + 40) )
      {
        v39 = *(_QWORD *)(v38 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v38 + 24)) & *(_DWORD *)(v38 + 32));
        *(_DWORD *)v39 = 895839812;
        *(_QWORD *)(v39 + 8) = v16;
        *(_QWORD *)(v39 + 16) = *(int *)(v16 + 216);
        *(_QWORD *)(v39 + 24) = *(int *)(v16 + 112);
        v38 = *(_QWORD *)(a1 + 64);
      }
      if ( *(_DWORD *)(v16 + 52) == 2 )
      {
        if ( *(_QWORD *)(v38 + 40) )
        {
          v87 = *(_QWORD *)(v38 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v38 + 24)) & *(_DWORD *)(v38 + 32));
          *(_DWORD *)v87 = 912617028;
          *(_QWORD *)(v87 + 8) = v16;
          *(_QWORD *)(v87 + 16) = 0LL;
          *(_QWORD *)(v87 + 24) = 0LL;
        }
        USBPORT_Core_iRemovePriorityTransfer(a1, v16);
        USBPORT_TxSetState(a1, v88, v16, 10, 16);
        *(_DWORD *)(v16 + 216) = 1001;
        goto LABEL_76;
      }
      if ( *(_QWORD *)(v38 + 40) )
      {
        v40 = *(_QWORD *)(v38 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v38 + 24)) & *(_DWORD *)(v38 + 32));
        *(_DWORD *)v40 = 929394244;
        *(_QWORD *)(v40 + 8) = v16;
        *(_QWORD *)(v40 + 16) = 0LL;
        *(_QWORD *)(v40 + 24) = 0LL;
        v41 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v41 + 40) )
        {
          v42 = *(_QWORD *)(v41 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v41 + 24)) & *(_DWORD *)(v41 + 32));
          *(_DWORD *)v42 = 1164141924;
          *(_QWORD *)(v42 + 8) = v16;
          *(_QWORD *)(v42 + 16) = 0LL;
          *(_QWORD *)(v42 + 24) = v26;
        }
      }
      if ( *(_DWORD *)(v16 + 48) != 1131967060 )
        KeBugCheckEx(0xFEu, 6uLL, v16, 0x43787254uLL, 0LL);
      v43 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v43 + 40) )
      {
        v44 = *(_QWORD *)(v43 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v43 + 24)) & *(_DWORD *)(v43 + 32));
        *(_DWORD *)v44 = 1701602668;
        *(_QWORD *)(v44 + 8) = 0LL;
        *(_QWORD *)(v44 + 16) = 0LL;
        *(_QWORD *)(v44 + 24) = v16 + 264;
      }
      v45 = (_QWORD *)(v16 + 264);
      v46 = *(_QWORD *)(v16 + 264);
      if ( *(_QWORD *)(v46 + 8) != v16 + 264 )
        goto LABEL_151;
      v47 = *(_QWORD **)(v16 + 272);
      if ( (_QWORD *)*v47 != v45 )
        goto LABEL_151;
      *v47 = v46;
      *(_QWORD *)(v46 + 8) = v47;
      *v45 = 0LL;
      *(_QWORD *)(v16 + 272) = 0LL;
      USBPORT_Core_iRemovePriorityTransfer(a1, v16);
      v48 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v48 + 40) )
      {
        v49 = *(_QWORD *)(v48 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v48 + 24)) & *(_DWORD *)(v48 + 32));
        *(_DWORD *)v49 = 946171460;
        *(_QWORD *)(v49 + 8) = v16;
        *(_QWORD *)(v49 + 16) = *(int *)(v16 + 216);
        *(_QWORD *)(v49 + 24) = *(int *)(v16 + 112);
        v48 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v48 + 40) )
        {
          v50 = *(_QWORD *)(v48 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v48 + 24)) & *(_DWORD *)(v48 + 32));
          *(_DWORD *)v50 = 812929908;
          *(_QWORD *)(v50 + 8) = v16;
          *(_QWORD *)(v50 + 16) = 10LL;
          *(_QWORD *)(v50 + 24) = 13LL;
          v48 = *(_QWORD *)(a1 + 64);
        }
      }
      if ( *(_DWORD *)v48 != 1329874504 )
        KeBugCheckEx(0xFEu, 6uLL, v48, 0x4F444648uLL, 0LL);
      v51 = *(_DWORD *)(v16 + 112);
      if ( v51 == 1 || v51 == 4 )
        --*(_DWORD *)(v48 + 4368);
      v52 = ((unsigned __int8)*(_DWORD *)(v16 + 616) + 1) & 0xF;
      *(_DWORD *)(v16 + 616) = v52;
      v52 *= 2LL;
      *(_DWORD *)(v16 + 8 * v52 + 620) = 10;
      *(_DWORD *)(v16 + 8 * v52 + 624) = *(_DWORD *)(v16 + 112);
      *(_DWORD *)(v16 + 8 * v52 + 628) = 13;
      v53 = *(_DWORD *)(v16 + 216);
      *(_DWORD *)(v16 + 112) = 13;
      switch ( v53 )
      {
        case 5:
          *(_DWORD *)(v16 + 216) = 3;
          break;
        case 4:
          *(_DWORD *)(v16 + 216) = 2;
          break;
        case 12:
          *(_DWORD *)(v16 + 216) = 10;
          break;
      }
      v54 = (_QWORD *)(v16 + 296);
      v55 = *(_QWORD **)(v3 + 4400);
      if ( *v55 != v3 + 4392 )
        goto LABEL_151;
      v54[1] = v55;
      *v54 = v3 + 4392;
      *v55 = v54;
      *(_QWORD *)(v3 + 4400) = v54;
      KeResetEvent((PRKEVENT)(v3 + 4408));
      v56 = v3 + 3912;
      if ( *(_DWORD *)(v3 + 3928) != 1668310104 )
        KeBugCheckEx(0xFEu, 6uLL, v3 + 3912, 0x63706458uLL, 0LL);
      v57 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v57 + 40) )
      {
        v58 = *(_QWORD *)(v57 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v57 + 24)) & *(_DWORD *)(v57 + 32));
        *(_DWORD *)v58 = 828994392;
        *(_QWORD *)(v58 + 8) = v56;
        *(_QWORD *)(v58 + 16) = 0LL;
        *(_QWORD *)(v58 + 24) = 0LL;
      }
      v59 = *(unsigned int *)(v3 + 4228);
      if ( (_DWORD)v59 == 1 )
      {
        memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
        if ( KeQueryDpcWatchdogInformation(&WatchdogInformation) >= 0
          && WatchdogInformation.DpcWatchdogCount < 50 * WatchdogInformation.DpcWatchdogLimit / 0x64 )
        {
          inserted = KeInsertQueueDpc((PRKDPC)(v3 + 4000), 0LL, 0LL);
          v91 = *(int **)(a1 + 64);
          v60 = inserted;
          USBPORT_AssertSig((ULONG_PTR)v91, *v91, 0x4F444648u);
          ++v91[1520];
        }
        else
        {
          v60 = KeInsertQueueDpc((PRKDPC)(v3 + 3936), 0LL, 0LL);
        }
        if ( v60 )
        {
          v61 = *(_QWORD *)(a1 + 64);
          if ( *(_QWORD *)(v61 + 40) )
          {
            v62 = *(_QWORD *)(v61 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v61 + 24)) & *(_DWORD *)(v61 + 32));
            *(_DWORD *)v62 = 812929912;
            *(_QWORD *)(v62 + 8) = v56;
            *(_QWORD *)(v62 + 16) = 7LL;
            *(_QWORD *)(v62 + 24) = 2LL;
          }
          v63 = ((unsigned __int8)*(_DWORD *)(v3 + 4232) + 1) & 7;
          *(_DWORD *)(v3 + 4232) = v63;
          v63 *= 2LL;
          *(_DWORD *)(v56 + 8 * v63 + 324) = 7;
          *(_DWORD *)(v56 + 8 * v63 + 328) = *(_DWORD *)(v3 + 4228);
          *(_DWORD *)(v56 + 8 * v63 + 332) = 2;
          *(_DWORD *)(v3 + 4228) = 2;
          goto LABEL_74;
        }
        v89 = 9LL;
        goto LABEL_142;
      }
      if ( (_DWORD)v59 != 2 )
      {
        if ( (_DWORD)v59 == 3 )
        {
          v89 = 7LL;
LABEL_142:
          v59 = 4LL;
          goto LABEL_143;
        }
        if ( (int)v59 <= 3 || (int)v59 > 5 && (_DWORD)v59 != 7 )
        {
LABEL_74:
          v64 = *(int **)(a1 + 64);
          USBPORT_AssertSig((ULONG_PTR)v64, *v64, 0x4F444648u);
          if ( v64[1092] > 0 )
            USBPORT_Xdpc_iSignal(a1, (_DWORD *)(v3 + 3456));
LABEL_76:
          v65 = *(_QWORD *)(a1 + 64);
          v16 = 0LL;
          if ( *(_DWORD *)v65 != 1329874504 )
            KeBugCheckEx(0xFEu, 6uLL, v65, 0x4F444648uLL, 0LL);
          if ( *(_QWORD *)(v65 + 40) )
          {
            v66 = *(_QWORD *)(v65 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v65 + 24)) & *(_DWORD *)(v65 + 32));
            *(_DWORD *)v66 = 811093607;
            *(_QWORD *)(v66 + 8) = 0LL;
            *(_QWORD *)(v66 + 16) = 0LL;
            *(_QWORD *)(v66 + 24) = a2;
          }
          if ( *(_QWORD *)(a2 + 232) )
          {
            v75 = *(_QWORD *)(a1 + 64);
            v16 = *(_QWORD *)(a2 + 232);
            if ( *(_QWORD *)(v75 + 40) )
            {
              v76 = *(_QWORD *)(v75 + 40)
                  + 32LL
                  * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v75 + 24)) & *(_DWORD *)(v75 + 32));
              *(_DWORD *)v76 = 827870823;
              *(_QWORD *)(v76 + 8) = v16;
              *(_QWORD *)(v76 + 16) = 0LL;
              *(_QWORD *)(v76 + 24) = a2;
              v75 = *(_QWORD *)(a1 + 64);
            }
            v77 = *(_QWORD *)(v16 + 16);
            if ( v77 == v65 + 4432 )
            {
              if ( *(_QWORD *)(v75 + 40) )
              {
                v80 = *(_QWORD *)(v75 + 40)
                    + 32LL
                    * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v75 + 24)) & *(_DWORD *)(v75 + 32));
                *(_DWORD *)v80 = 844648039;
                *(_QWORD *)(v80 + 8) = v77;
                *(_QWORD *)(v80 + 16) = 0LL;
                *(_QWORD *)(v80 + 24) = a2;
              }
              *(_QWORD *)(a2 + 232) = 0LL;
            }
            else
            {
              v78 = v77 - 16;
              if ( *(_QWORD *)(v75 + 40) )
              {
                v79 = *(_QWORD *)(v75 + 40)
                    + 32LL
                    * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v75 + 24)) & *(_DWORD *)(v75 + 32));
                *(_DWORD *)v79 = 861425255;
                *(_QWORD *)(v79 + 8) = v78;
                *(_QWORD *)(v79 + 16) = 0LL;
                *(_QWORD *)(v79 + 24) = a2;
              }
              USBPORT_AssertSig(v78, *(_DWORD *)(v78 + 48), 0x43787254u);
              *(_QWORD *)(a2 + 232) = v78;
            }
          }
          goto LABEL_80;
        }
      }
      v89 = 7LL;
LABEL_143:
      USBPORT_Xdpc_iSetState(a1, v3 + 3912, v89, v59);
      goto LABEL_74;
    }
    v82 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v82 + 40) )
    {
      v83 = *(_QWORD *)(v82 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v82 + 24)) & *(_DWORD *)(v82 + 32));
      *(_DWORD *)v83 = 879062596;
      *(_QWORD *)(v83 + 8) = v16;
      *(_QWORD *)(v83 + 16) = *(int *)(v16 + 216);
      *(_QWORD *)(v83 + 24) = *(int *)(v16 + 112);
    }
    USBPORT_Core_iRemovePriorityTransfer(a1, v16);
    USBPORT_TxSetState(a1, v84, v16, 10, 17);
    switch ( *(_DWORD *)(v16 + 216) )
    {
      case 4:
        *(_DWORD *)(v16 + 216) = 2;
        break;
      case 5:
        *(_DWORD *)(v16 + 216) = 3;
        break;
      case 0xC:
        *(_DWORD *)(v16 + 216) = 10;
        break;
    }
    v85 = *(_QWORD **)(v3 + 4400);
    v86 = (_QWORD *)(v16 + 296);
    if ( *v85 != v3 + 4392 )
LABEL_151:
      __fastfail(3u);
    *v86 = v3 + 4392;
    *(_QWORD *)(v16 + 304) = v85;
    *v85 = v86;
    *(_QWORD *)(v3 + 4400) = v86;
    KeResetEvent((PRKEVENT)(v3 + 4408));
    USBPORT_Xdpc_iSignal(a1, (_DWORD *)(v3 + 3912));
LABEL_81:
    if ( *(_DWORD *)v7 != 1869444181 )
      KeBugCheckEx(0xFEu, 6uLL, v7, 0x6F6D7455uLL, 0LL);
    v67 = MEMORY[0xFFFFF78000000320];
    v68 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v68 + 40) )
    {
      v69 = *(_QWORD *)(v68 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v68 + 24)) & *(_DWORD *)(v68 + 32));
      *(_QWORD *)(v69 + 8) = SHIDWORD(v67);
      *(_QWORD *)(v69 + 16) = (unsigned int)v67;
      *(_DWORD *)v69 = 1265593716;
      *(_QWORD *)(v69 + 24) = v7;
    }
    if ( (*(_DWORD *)(v7 + 16) & 0xFFFFFFFD) != 0 && v67 > *(_QWORD *)(v7 + 40) )
      break;
    if ( !v16 )
      goto LABEL_87;
  }
  *(_DWORD *)(v7 + 16) = 2;
  USBPORT_Xdpc_iSignal(a1, (_DWORD *)a2);
LABEL_87:
  v4 = a3;
LABEL_88:
  *(_DWORD *)(a2 + 296) = 0;
  v70 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v70 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
  *(_DWORD *)(v70 + 4616) = 0;
  KeReleaseSpinLock((PKSPIN_LOCK)(v70 + 4608), v4);
  return USBPORT_Xdpc_End(a1, a2);
}
