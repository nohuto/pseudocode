/*
 * XREFs of USBPORT_Core_UsbDoneDpc_Worker @ 0x1C0013B90
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_TxSetState @ 0x1C000ED68 (USBPORT_TxSetState.c)
 *     USBPORT_Xdpc_iSignal @ 0x1C000EFB0 (USBPORT_Xdpc_iSignal.c)
 *     USBPORT_AssertSig @ 0x1C00108D0 (USBPORT_AssertSig.c)
 *     USBPORT_Core_iRemovePriorityTransfer @ 0x1C0013870 (USBPORT_Core_iRemovePriorityTransfer.c)
 *     USBPORT_Core_InitTimeout @ 0x1C0017AD0 (USBPORT_Core_InitTimeout.c)
 *     USBPORT_Xdpc_End @ 0x1C0017D20 (USBPORT_Xdpc_End.c)
 *     USBPORT_Xdpc_iSetState @ 0x1C001B808 (USBPORT_Xdpc_iSetState.c)
 *     __security_check_cookie @ 0x1C00275B0 (__security_check_cookie.c)
 */

__int64 __fastcall USBPORT_Core_UsbDoneDpc_Worker(__int64 a1, ULONG_PTR a2, KIRQL a3)
{
  ULONG_PTR v3; // r13
  KIRQL v4; // bp
  ULONG_PTR v7; // r12
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v12; // rcx
  ULONG_PTR v13; // r8
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rdx
  ULONG_PTR v18; // rbx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // rax
  __int64 v24; // rdx
  __int64 v25; // rcx
  ULONG_PTR v26; // r8
  __int64 v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // rcx
  ULONG_PTR v30; // r8
  ULONG_PTR v31; // r8
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // rdx
  __int64 v35; // rcx
  int v36; // ecx
  ULONG_PTR v37; // r8
  __int64 v38; // rcx
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // r9
  __int64 v42; // rdx
  __int64 v43; // rcx
  ULONG_PTR v44; // r8
  __int64 v45; // rcx
  __int64 v46; // rdx
  __int64 v47; // rcx
  __int64 v48; // rdx
  _QWORD *v49; // rdx
  _QWORD *v50; // rcx
  __int64 v51; // rdx
  __int64 v52; // rcx
  __int64 v53; // rdx
  __int64 v54; // rcx
  __int64 v55; // rdx
  __int64 v56; // rcx
  __int64 v57; // rdx
  __int64 v58; // rcx
  __int64 v59; // rdx
  __int64 v60; // rcx
  _QWORD *v61; // rax
  __int64 v62; // rdx
  _QWORD *v63; // rcx
  __int64 v64; // rdx
  __int64 v65; // rcx
  __int64 v66; // rdx
  __int64 v67; // rcx
  _DWORD *v68; // r8
  int v69; // eax
  __int64 v70; // rcx
  int v71; // eax
  _QWORD *v72; // rbx
  _QWORD *v73; // rcx
  ULONG_PTR v74; // rbp
  __int64 v75; // rdx
  __int64 v76; // rcx
  BOOLEAN v77; // al
  int *v78; // rbx
  BOOLEAN inserted; // r14
  __int64 v80; // rdx
  __int64 v81; // rcx
  __int64 v82; // rcx
  _DWORD *v83; // r8
  ULONG_PTR v84; // r8
  __int64 v85; // rcx
  __int64 v86; // rdx
  __int64 v87; // rcx
  __int64 v88; // rbp
  __int64 v89; // rdx
  __int64 v90; // rcx
  ULONG_PTR v91; // rbp
  __int64 v92; // rcx
  __int64 v93; // rax
  __int64 v94; // r8
  __int64 v95; // rdx
  __int64 v96; // rcx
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
    v13 = v10 - 16;
    if ( *(_QWORD *)(v11 + 40) )
    {
      v14 = *(_QWORD *)(v11 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
      *(_DWORD *)v14 = 845636216;
      *(_QWORD *)(v14 + 8) = v13;
      *(_QWORD *)(v14 + 16) = a1;
      *(_QWORD *)(v14 + 24) = 0LL;
    }
    if ( *(_DWORD *)(v13 + 48) != 1131967060 )
      KeBugCheckEx(0xFEu, 6uLL, v13, 0x43787254uLL, 0LL);
    *(_QWORD *)(a2 + 232) = v13;
  }
  v15 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v15 + 40) )
  {
    v16 = *(_QWORD *)(v15 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v15 + 24)) & *(_DWORD *)(v15 + 32));
    *(_DWORD *)v16 = 811953732;
    *(_QWORD *)(v16 + 8) = 0LL;
    *(_QWORD *)(v16 + 16) = 0LL;
    *(_QWORD *)(v16 + 24) = 0LL;
  }
  v17 = *(_QWORD *)(a1 + 64);
  v18 = 0LL;
  if ( *(_DWORD *)v17 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
  if ( *(_QWORD *)(v17 + 40) )
  {
    v19 = *(_QWORD *)(v17 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v17 + 24)) & *(_DWORD *)(v17 + 32));
    *(_DWORD *)v19 = 811093607;
    *(_QWORD *)(v19 + 8) = 0LL;
    *(_QWORD *)(v19 + 16) = 0LL;
    *(_QWORD *)(v19 + 24) = a2;
  }
  if ( *(_QWORD *)(a2 + 232) )
  {
    v20 = *(_QWORD *)(a1 + 64);
    v18 = *(_QWORD *)(a2 + 232);
    if ( *(_QWORD *)(v20 + 40) )
    {
      v21 = *(_QWORD *)(v20 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v20 + 24)) & *(_DWORD *)(v20 + 32));
      *(_DWORD *)v21 = 827870823;
      *(_QWORD *)(v21 + 8) = v18;
      *(_QWORD *)(v21 + 16) = 0LL;
      *(_QWORD *)(v21 + 24) = a2;
    }
    v22 = *(_QWORD *)(v18 + 16);
    v23 = v17 + 4432;
    v24 = *(_QWORD *)(a1 + 64);
    if ( v22 == v23 )
    {
      if ( *(_QWORD *)(v24 + 40) )
      {
        v25 = *(_QWORD *)(v24 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v24 + 24)) & *(_DWORD *)(v24 + 32));
        *(_DWORD *)v25 = 844648039;
        *(_QWORD *)(v25 + 8) = v22;
        *(_QWORD *)(v25 + 16) = 0LL;
        *(_QWORD *)(v25 + 24) = a2;
      }
      *(_QWORD *)(a2 + 232) = 0LL;
    }
    else
    {
      v26 = v22 - 16;
      if ( *(_QWORD *)(v24 + 40) )
      {
        v27 = *(_QWORD *)(v24 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v24 + 24)) & *(_DWORD *)(v24 + 32));
        *(_DWORD *)v27 = 861425255;
        *(_QWORD *)(v27 + 8) = v26;
        *(_QWORD *)(v27 + 16) = 0LL;
        *(_QWORD *)(v27 + 24) = a2;
      }
      if ( *(_DWORD *)(v26 + 48) != 1131967060 )
        KeBugCheckEx(0xFEu, 6uLL, v26, 0x43787254uLL, 0LL);
      *(_QWORD *)(a2 + 232) = v26;
    }
  }
  *(_QWORD *)(a2 + 224) = v18;
  if ( !v18 )
    goto LABEL_137;
  while ( 1 )
  {
    v28 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v28 + 40) )
    {
      v29 = *(_QWORD *)(v28 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v28 + 24)) & *(_DWORD *)(v28 + 32));
      *(_DWORD *)v29 = 828730948;
      *(_QWORD *)(v29 + 8) = 0LL;
      *(_QWORD *)(v29 + 16) = 0LL;
      *(_QWORD *)(v29 + 24) = v18;
    }
    v30 = *(_QWORD *)(v18 + 440);
    if ( *(_DWORD *)(v30 + 16) != 1718767685 )
      KeBugCheckEx(0xFEu, 6uLL, v30, 0x66725045uLL, 0LL);
    v31 = *(_QWORD *)(v30 + 24);
    if ( *(_DWORD *)(v31 + 16) != 1346724712 )
      KeBugCheckEx(0xFEu, 6uLL, v31, 0x50456368uLL, 0LL);
    v32 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v32 + 40) )
    {
      v33 = *(_QWORD *)(v32 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v32 + 24)) & *(_DWORD *)(v32 + 32));
      *(_DWORD *)v33 = 845508164;
      *(_QWORD *)(v33 + 8) = v18;
      *(_QWORD *)(v33 + 16) = 0LL;
      *(_QWORD *)(v33 + 24) = v31;
    }
    v34 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v34 + 40) )
    {
      v35 = *(_QWORD *)(v34 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v34 + 24)) & *(_DWORD *)(v34 + 32));
      *(_DWORD *)v35 = 862285380;
      *(_QWORD *)(v35 + 8) = v18;
      *(_QWORD *)(v35 + 16) = 0LL;
      *(_QWORD *)(v35 + 24) = *(int *)(v18 + 112);
    }
    v36 = *(_DWORD *)(v18 + 112);
    if ( v36 == 9 )
      goto LABEL_69;
    if ( v36 != 5 )
    {
      if ( ((v36 - 6) & 0xFFFFFFFA) != 0 || v36 == 7 )
      {
        v37 = *(_QWORD *)(a1 + 64);
        v18 = 0LL;
        if ( *(_DWORD *)v37 != 1329874504 )
          KeBugCheckEx(0xFEu, 6uLL, v37, 0x4F444648uLL, 0LL);
        if ( *(_QWORD *)(v37 + 40) )
        {
          v38 = *(_QWORD *)(v37 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v37 + 24)) & *(_DWORD *)(v37 + 32));
          *(_DWORD *)v38 = 811093607;
          *(_QWORD *)(v38 + 8) = 0LL;
          *(_QWORD *)(v38 + 16) = 0LL;
          *(_QWORD *)(v38 + 24) = a2;
        }
        if ( *(_QWORD *)(a2 + 232) )
        {
          v39 = *(_QWORD *)(a1 + 64);
          v18 = *(_QWORD *)(a2 + 232);
          if ( *(_QWORD *)(v39 + 40) )
          {
            v40 = *(_QWORD *)(v39 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v39 + 24)) & *(_DWORD *)(v39 + 32));
            *(_DWORD *)v40 = 827870823;
            *(_QWORD *)(v40 + 8) = v18;
            *(_QWORD *)(v40 + 16) = 0LL;
            *(_QWORD *)(v40 + 24) = a2;
          }
          v41 = *(_QWORD *)(v18 + 16);
          v42 = *(_QWORD *)(a1 + 64);
          if ( v41 == v37 + 4432 )
          {
            if ( *(_QWORD *)(v42 + 40) )
            {
              v43 = *(_QWORD *)(v42 + 40)
                  + 32LL
                  * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v42 + 24)) & *(_DWORD *)(v42 + 32));
              *(_DWORD *)v43 = 844648039;
              *(_QWORD *)(v43 + 8) = v41;
              *(_QWORD *)(v43 + 16) = 0LL;
              *(_QWORD *)(v43 + 24) = a2;
            }
            *(_QWORD *)(a2 + 232) = 0LL;
          }
          else
          {
            v44 = v41 - 16;
            if ( *(_QWORD *)(v42 + 40) )
            {
              v45 = *(_QWORD *)(v42 + 40)
                  + 32LL
                  * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v42 + 24)) & *(_DWORD *)(v42 + 32));
              *(_DWORD *)v45 = 861425255;
              *(_QWORD *)(v45 + 8) = v44;
              *(_QWORD *)(v45 + 16) = 0LL;
              *(_QWORD *)(v45 + 24) = a2;
            }
            if ( *(_DWORD *)(v44 + 48) != 1131967060 )
              KeBugCheckEx(0xFEu, 6uLL, v44, 0x43787254uLL, 0LL);
            *(_QWORD *)(a2 + 232) = v44;
          }
        }
      }
      else
      {
LABEL_69:
        v51 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v51 + 40) )
        {
          v52 = *(_QWORD *)(v51 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v51 + 24)) & *(_DWORD *)(v51 + 32));
          *(_DWORD *)v52 = 895839812;
          *(_QWORD *)(v52 + 8) = v18;
          *(_QWORD *)(v52 + 16) = *(int *)(v18 + 216);
          *(_QWORD *)(v52 + 24) = *(int *)(v18 + 112);
        }
        v53 = *(_QWORD *)(a1 + 64);
        if ( *(_DWORD *)(v18 + 52) == 2 )
        {
          if ( *(_QWORD *)(v53 + 40) )
          {
            v54 = *(_QWORD *)(v53 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v53 + 24)) & *(_DWORD *)(v53 + 32));
            *(_DWORD *)v54 = 912617028;
            *(_QWORD *)(v54 + 8) = v18;
            *(_QWORD *)(v54 + 16) = 0LL;
            *(_QWORD *)(v54 + 24) = 0LL;
          }
          USBPORT_Core_iRemovePriorityTransfer(a1, v18);
          USBPORT_TxSetState(a1, v55, v18, 10, 16);
          *(_DWORD *)(v18 + 216) = 1001;
        }
        else
        {
          if ( *(_QWORD *)(v53 + 40) )
          {
            v56 = *(_QWORD *)(v53 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v53 + 24)) & *(_DWORD *)(v53 + 32));
            *(_DWORD *)v56 = 929394244;
            *(_QWORD *)(v56 + 8) = v18;
            *(_QWORD *)(v56 + 16) = 0LL;
            *(_QWORD *)(v56 + 24) = 0LL;
          }
          v57 = *(_QWORD *)(a1 + 64);
          if ( *(_QWORD *)(v57 + 40) )
          {
            v58 = *(_QWORD *)(v57 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v57 + 24)) & *(_DWORD *)(v57 + 32));
            *(_DWORD *)v58 = 1164141924;
            *(_QWORD *)(v58 + 8) = v18;
            *(_QWORD *)(v58 + 16) = 0LL;
            *(_QWORD *)(v58 + 24) = v31;
          }
          if ( *(_DWORD *)(v18 + 48) != 1131967060 )
            KeBugCheckEx(0xFEu, 6uLL, v18, 0x43787254uLL, 0LL);
          v59 = *(_QWORD *)(a1 + 64);
          if ( *(_QWORD *)(v59 + 40) )
          {
            v60 = *(_QWORD *)(v59 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v59 + 24)) & *(_DWORD *)(v59 + 32));
            *(_DWORD *)v60 = 1701602668;
            *(_QWORD *)(v60 + 8) = 0LL;
            *(_QWORD *)(v60 + 16) = 0LL;
            *(_QWORD *)(v60 + 24) = v18 + 264;
          }
          v61 = (_QWORD *)(v18 + 264);
          v62 = *(_QWORD *)(v18 + 264);
          if ( *(_QWORD *)(v62 + 8) != v18 + 264 || (v63 = *(_QWORD **)(v18 + 272), (_QWORD *)*v63 != v61) )
            __fastfail(3u);
          *v63 = v62;
          *(_QWORD *)(v62 + 8) = v63;
          *v61 = 0LL;
          *(_QWORD *)(v18 + 272) = 0LL;
          USBPORT_Core_iRemovePriorityTransfer(a1, v18);
          v64 = *(_QWORD *)(a1 + 64);
          if ( *(_QWORD *)(v64 + 40) )
          {
            v65 = *(_QWORD *)(v64 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v64 + 24)) & *(_DWORD *)(v64 + 32));
            *(_DWORD *)v65 = 946171460;
            *(_QWORD *)(v65 + 8) = v18;
            *(_QWORD *)(v65 + 16) = *(int *)(v18 + 216);
            *(_QWORD *)(v65 + 24) = *(int *)(v18 + 112);
          }
          v66 = *(_QWORD *)(a1 + 64);
          if ( *(_QWORD *)(v66 + 40) )
          {
            v67 = *(_QWORD *)(v66 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v66 + 24)) & *(_DWORD *)(v66 + 32));
            *(_DWORD *)v67 = 812929908;
            *(_QWORD *)(v67 + 8) = v18;
            *(_QWORD *)(v67 + 16) = 10LL;
            *(_QWORD *)(v67 + 24) = 13LL;
          }
          v68 = *(_DWORD **)(a1 + 64);
          if ( *v68 != 1329874504 )
            KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v68, 0x4F444648uLL, 0LL);
          v69 = *(_DWORD *)(v18 + 112);
          if ( v69 == 1 || v69 == 4 )
            --v68[1092];
          v70 = ((unsigned __int8)*(_DWORD *)(v18 + 616) + 1) & 0xF;
          *(_DWORD *)(v18 + 616) = v70;
          v70 *= 2LL;
          *(_DWORD *)(v18 + 8 * v70 + 620) = 10;
          *(_DWORD *)(v18 + 8 * v70 + 624) = *(_DWORD *)(v18 + 112);
          *(_DWORD *)(v18 + 8 * v70 + 628) = 13;
          v71 = *(_DWORD *)(v18 + 216);
          *(_DWORD *)(v18 + 112) = 13;
          switch ( v71 )
          {
            case 5:
              *(_DWORD *)(v18 + 216) = 3;
              break;
            case 4:
              *(_DWORD *)(v18 + 216) = 2;
              break;
            case 12:
              *(_DWORD *)(v18 + 216) = 10;
              break;
          }
          v72 = (_QWORD *)(v18 + 296);
          v73 = *(_QWORD **)(v3 + 4400);
          if ( *v73 != v3 + 4392 )
            __fastfail(3u);
          v72[1] = v73;
          *v72 = v3 + 4392;
          *v73 = v72;
          *(_QWORD *)(v3 + 4400) = v72;
          KeResetEvent((PRKEVENT)(v3 + 4408));
          v74 = v3 + 3912;
          if ( *(_DWORD *)(v3 + 3928) != 1668310104 )
            KeBugCheckEx(0xFEu, 6uLL, v3 + 3912, 0x63706458uLL, 0LL);
          v75 = *(_QWORD *)(a1 + 64);
          if ( *(_QWORD *)(v75 + 40) )
          {
            v76 = *(_QWORD *)(v75 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v75 + 24)) & *(_DWORD *)(v75 + 32));
            *(_DWORD *)v76 = 828994392;
            *(_QWORD *)(v76 + 8) = v74;
            *(_QWORD *)(v76 + 16) = 0LL;
            *(_QWORD *)(v76 + 24) = 0LL;
          }
          switch ( *(_DWORD *)(v3 + 4228) )
          {
            case 1:
              if ( KeQueryDpcWatchdogInformation(&WatchdogInformation) < 0
                || WatchdogInformation.DpcWatchdogCount >= 50 * WatchdogInformation.DpcWatchdogLimit / 0x64 )
              {
                inserted = KeInsertQueueDpc((PRKDPC)(v3 + 3936), 0LL, 0LL);
              }
              else
              {
                v77 = KeInsertQueueDpc((PRKDPC)(v3 + 4000), 0LL, 0LL);
                v78 = *(int **)(a1 + 64);
                inserted = v77;
                USBPORT_AssertSig((ULONG_PTR)v78, *v78, 0x4F444648u);
                ++v78[1520];
              }
              if ( inserted )
              {
                v80 = *(_QWORD *)(a1 + 64);
                if ( *(_QWORD *)(v80 + 40) )
                {
                  v81 = *(_QWORD *)(v80 + 40)
                      + 32LL
                      * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v80 + 24)) & *(_DWORD *)(v80 + 32));
                  *(_DWORD *)v81 = 812929912;
                  *(_QWORD *)(v81 + 8) = v74;
                  *(_QWORD *)(v81 + 16) = 7LL;
                  *(_QWORD *)(v81 + 24) = 2LL;
                }
                v82 = ((unsigned __int8)*(_DWORD *)(v3 + 4232) + 1) & 7;
                *(_DWORD *)(v3 + 4232) = v82;
                v82 *= 2LL;
                *(_DWORD *)(v74 + 8 * v82 + 324) = 7;
                *(_DWORD *)(v74 + 8 * v82 + 328) = *(_DWORD *)(v3 + 4228);
                *(_DWORD *)(v74 + 8 * v82 + 332) = 2;
                *(_DWORD *)(v3 + 4228) = 2;
              }
              else
              {
                USBPORT_Xdpc_iSetState(a1, v3 + 3912, 9LL);
              }
              break;
            case 2:
            case 3:
            case 4:
            case 5:
            case 7:
              USBPORT_Xdpc_iSetState(a1, v3 + 3912, 7LL);
              break;
            default:
              break;
          }
          v83 = *(_DWORD **)(a1 + 64);
          if ( *v83 != 1329874504 )
            KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v83, 0x4F444648uLL, 0LL);
          if ( (int)v83[1092] > 0 )
            USBPORT_Xdpc_iSignal(a1, v3 + 3456);
        }
        v84 = *(_QWORD *)(a1 + 64);
        v18 = 0LL;
        if ( *(_DWORD *)v84 != 1329874504 )
          KeBugCheckEx(0xFEu, 6uLL, v84, 0x4F444648uLL, 0LL);
        if ( *(_QWORD *)(v84 + 40) )
        {
          v85 = *(_QWORD *)(v84 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v84 + 24)) & *(_DWORD *)(v84 + 32));
          *(_DWORD *)v85 = 811093607;
          *(_QWORD *)(v85 + 8) = 0LL;
          *(_QWORD *)(v85 + 16) = 0LL;
          *(_QWORD *)(v85 + 24) = a2;
        }
        if ( *(_QWORD *)(a2 + 232) )
        {
          v86 = *(_QWORD *)(a1 + 64);
          v18 = *(_QWORD *)(a2 + 232);
          if ( *(_QWORD *)(v86 + 40) )
          {
            v87 = *(_QWORD *)(v86 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v86 + 24)) & *(_DWORD *)(v86 + 32));
            *(_DWORD *)v87 = 827870823;
            *(_QWORD *)(v87 + 8) = v18;
            *(_QWORD *)(v87 + 16) = 0LL;
            *(_QWORD *)(v87 + 24) = a2;
          }
          v88 = *(_QWORD *)(v18 + 16);
          v89 = *(_QWORD *)(a1 + 64);
          if ( v88 == v84 + 4432 )
          {
            if ( *(_QWORD *)(v89 + 40) )
            {
              v90 = *(_QWORD *)(v89 + 40)
                  + 32LL
                  * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v89 + 24)) & *(_DWORD *)(v89 + 32));
              *(_DWORD *)v90 = 844648039;
              *(_QWORD *)(v90 + 8) = v88;
              *(_QWORD *)(v90 + 16) = 0LL;
              *(_QWORD *)(v90 + 24) = a2;
            }
            *(_QWORD *)(a2 + 232) = 0LL;
          }
          else
          {
            v91 = v88 - 16;
            if ( *(_QWORD *)(v89 + 40) )
            {
              v92 = *(_QWORD *)(v89 + 40)
                  + 32LL
                  * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v89 + 24)) & *(_DWORD *)(v89 + 32));
              *(_DWORD *)v92 = 861425255;
              *(_QWORD *)(v92 + 8) = v91;
              *(_QWORD *)(v92 + 16) = 0LL;
              *(_QWORD *)(v92 + 24) = a2;
            }
            USBPORT_AssertSig(v91, *(_DWORD *)(v91 + 48), 0x43787254u);
            *(_QWORD *)(a2 + 232) = v91;
          }
        }
      }
      *(_QWORD *)(a2 + 224) = v18;
      goto LABEL_130;
    }
    v46 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v46 + 40) )
    {
      v47 = *(_QWORD *)(v46 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v46 + 24)) & *(_DWORD *)(v46 + 32));
      *(_DWORD *)v47 = 879062596;
      *(_QWORD *)(v47 + 8) = v18;
      *(_QWORD *)(v47 + 16) = *(int *)(v18 + 216);
      *(_QWORD *)(v47 + 24) = *(int *)(v18 + 112);
    }
    USBPORT_Core_iRemovePriorityTransfer(a1, v18);
    USBPORT_TxSetState(a1, v48, v18, 10, 17);
    switch ( *(_DWORD *)(v18 + 216) )
    {
      case 4:
        *(_DWORD *)(v18 + 216) = 2;
        break;
      case 5:
        *(_DWORD *)(v18 + 216) = 3;
        break;
      case 0xC:
        *(_DWORD *)(v18 + 216) = 10;
        break;
    }
    v49 = *(_QWORD **)(v3 + 4400);
    v50 = (_QWORD *)(v18 + 296);
    if ( *v49 != v3 + 4392 )
      __fastfail(3u);
    *v50 = v3 + 4392;
    *(_QWORD *)(v18 + 304) = v49;
    *v49 = v50;
    *(_QWORD *)(v3 + 4400) = v50;
    KeResetEvent((PRKEVENT)(v3 + 4408));
    USBPORT_Xdpc_iSignal(a1, v3 + 3912);
LABEL_130:
    if ( *(_DWORD *)v7 != 1869444181 )
      KeBugCheckEx(0xFEu, 6uLL, v7, 0x6F6D7455uLL, 0LL);
    v93 = MEMORY[0xFFFFF78000000320];
    v94 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v94 + 40) )
    {
      v95 = *(_QWORD *)(v94 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v94 + 24)) & *(_DWORD *)(v94 + 32));
      *(_QWORD *)(v95 + 8) = SHIDWORD(v93);
      *(_QWORD *)(v95 + 16) = (unsigned int)v93;
      *(_DWORD *)v95 = 1265593716;
      *(_QWORD *)(v95 + 24) = v7;
    }
    if ( (*(_DWORD *)(v7 + 16) & 0xFFFFFFFD) != 0 && v93 > *(_QWORD *)(v7 + 40) )
      break;
    if ( !v18 )
      goto LABEL_136;
  }
  *(_DWORD *)(v7 + 16) = 2;
  USBPORT_Xdpc_iSignal(a1, a2);
LABEL_136:
  v4 = a3;
LABEL_137:
  *(_DWORD *)(a2 + 296) = 0;
  v96 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v96 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
  *(_DWORD *)(v96 + 4616) = 0;
  KeReleaseSpinLock((PKSPIN_LOCK)(v96 + 4608), v4);
  return USBPORT_Xdpc_End(a1, a2);
}
