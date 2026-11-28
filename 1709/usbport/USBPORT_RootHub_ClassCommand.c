/*
 * XREFs of USBPORT_RootHub_ClassCommand @ 0x1C00108F0
 * Callers:
 *     USBPORT_Rh_CtrlEp_Worker @ 0x1C00112F0 (USBPORT_Rh_CtrlEp_Worker.c)
 * Callees:
 *     USBPORT_RootHub_PortRequest @ 0x1C0009414 (USBPORT_RootHub_PortRequest.c)
 *     USBPORT_MiniportStatus_TO_RHStatus @ 0x1C0009600 (USBPORT_MiniportStatus_TO_RHStatus.c)
 *     _guard_dispatch_icall_nop @ 0x1C0027690 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00276C0 (memmove.c)
 *     USBPORT_RootHub_HubRequest @ 0x1C0038258 (USBPORT_RootHub_HubRequest.c)
 */

__int64 __fastcall USBPORT_RootHub_ClassCommand(__int64 a1, __int64 a2, _DWORD *a3, unsigned int *a4)
{
  ULONG_PTR v4; // rdi
  __int64 v8; // rbp
  ULONG_PTR v9; // r15
  KIRQL v10; // dl
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  unsigned __int16 v14; // dx
  int v15; // r15d
  unsigned __int16 v16; // bx
  KIRQL v17; // r12
  int v19; // ecx
  int v20; // eax
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rdx
  __int64 v27; // rcx
  int v28; // eax
  int v29; // eax
  __int64 v30; // rdx
  int v31; // ecx
  int v32; // ecx
  __int64 v33; // rax
  __int64 v34; // rdx
  int v35; // eax
  __int64 v36; // rdx
  int v37; // eax
  __int64 v38; // rdx
  char v39; // cl
  __int64 v40; // rdx
  __int64 v41; // rcx
  unsigned __int8 *v42; // rdx
  unsigned int v43; // ebx
  int v44; // eax
  __int64 v45; // r8
  __int64 v46; // rdx
  int v47; // eax
  int v48; // r8d
  int v49; // eax
  __int64 v50; // rdx
  int v51; // eax
  __int64 v52; // rdx
  int v53; // eax
  __int64 v54; // rdx
  int v55; // eax
  __int64 v56; // rdx
  int v57; // eax
  __int64 v58; // rdx
  int v59; // eax
  __int64 v60; // rdx
  __int64 v61; // rcx

  v4 = *(_QWORD *)(a1 + 64);
  LODWORD(v8) = 2;
  if ( *(_DWORD *)v4 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v4, 0x4F444648uLL, 0LL);
  v9 = 0LL;
  v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 1048));
  v11 = *(_QWORD *)(v4 + 1040);
  if ( v11 )
  {
    v9 = *(_QWORD *)(v11 + 64);
    if ( *(_DWORD *)v9 != 1329877074 )
      KeBugCheckEx(0xFEu, 6uLL, v9, 0x4F445052uLL, 0LL);
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 1048), v10);
  v12 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v12 + 40) )
  {
    v13 = *(_QWORD *)(v12 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32));
    *(_DWORD *)v13 = 1296253810;
    *(_QWORD *)(v13 + 8) = a2;
    *(_QWORD *)(v13 + 16) = 0LL;
    *(_QWORD *)(v13 + 24) = 0LL;
  }
  if ( !*(_BYTE *)(a2 + 1) )
  {
    if ( (*(_BYTE *)a2 & 3) == 3 )
    {
      if ( a3 )
      {
        v14 = *(_WORD *)(a2 + 4);
        if ( v14 )
        {
          if ( v14 <= *(unsigned __int8 *)(*(_QWORD *)(v9 + 1064) + 2LL) && *(_WORD *)(a2 + 6) >= 4u )
          {
            *a3 = 0;
            v15 = 0;
            v16 = *(_WORD *)(a2 + 4);
            v17 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 4704));
            if ( *(_BYTE *)(v4 + 6004) )
            {
              if ( (unsigned __int16)(v16 - 1) > 0xFu )
                *a3 = 256;
              else
                *a3 = *(_DWORD *)(v4 + 4LL * v16 + 6004);
            }
            else
            {
              v15 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _DWORD *))(*(_QWORD *)(v4 + 1096) + 320LL))(
                      *(_QWORD *)(v4 + 1088),
                      v16,
                      a3);
              if ( (unsigned __int16)(v16 - 1) <= 0xFu )
                *a3 |= *(_DWORD *)(v4 + 4LL * v16 + 6004);
            }
            KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 4704), v17);
            LODWORD(v8) = 0;
            if ( v15 )
            {
              LOBYTE(v8) = v15 != 1;
              LODWORD(v8) = v8 + 1;
            }
          }
        }
      }
      return (unsigned int)v8;
    }
    if ( !a3 )
      return (unsigned int)v8;
    *a3 = 0;
    v44 = (*(__int64 (__fastcall **)(_QWORD, _DWORD *))(*(_QWORD *)(v4 + 1096) + 328LL))(*(_QWORD *)(v4 + 1088), a3);
    v45 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v45 + 40) )
    {
      v46 = *(_QWORD *)(v45 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v45 + 24)) & *(_DWORD *)(v45 + 32));
      *(_DWORD *)v46 = 1397245810;
      *(_QWORD *)(v46 + 8) = (unsigned int)*a3;
      *(_QWORD *)(v46 + 16) = 0LL;
      *(_QWORD *)(v46 + 24) = 0LL;
    }
    v47 = USBPORT_MiniportStatus_TO_RHStatus(v44);
LABEL_59:
    LODWORD(v8) = v47;
    return (unsigned int)v8;
  }
  if ( *(_BYTE *)(a2 + 1) == 1 )
  {
    v23 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v23 + 40) )
    {
      v24 = *(_QWORD *)(v23 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v23 + 24)) & *(_DWORD *)(v23 + 32));
      *(_DWORD *)v24 = 1380336498;
      v25 = *(_BYTE *)a2 & 3;
      *(_QWORD *)(v24 + 16) = 0LL;
      *(_QWORD *)(v24 + 8) = v25;
      *(_QWORD *)(v24 + 24) = 0LL;
    }
    v26 = *(_QWORD *)(a1 + 64);
    if ( (*(_BYTE *)a2 & 3) == 3 )
    {
      if ( *(_QWORD *)(v26 + 40) )
      {
        v27 = *(_QWORD *)(v26 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v26 + 24)) & *(_DWORD *)(v26 + 32));
        *(_DWORD *)v27 = 1380991858;
        *(_QWORD *)(v27 + 8) = *(unsigned __int16 *)(a2 + 2);
        *(_QWORD *)(v27 + 16) = 0LL;
        *(_QWORD *)(v27 + 24) = 0LL;
      }
      v28 = *(unsigned __int16 *)(a2 + 2);
      if ( v28 == 20 )
      {
        v37 = USBPORT_RootHub_PortRequest(a1, a2, 9);
        v38 = *(_QWORD *)(a1 + 64);
        v8 = v37;
        if ( !*(_QWORD *)(v38 + 40) )
          return (unsigned int)v8;
        v22 = *(_QWORD *)(v38 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v38 + 24)) & *(_DWORD *)(v38 + 32));
        *(_DWORD *)v22 = 1129473635;
      }
      else if ( v28 == 16 )
      {
        v29 = USBPORT_RootHub_PortRequest(a1, a2, 8);
        v30 = *(_QWORD *)(a1 + 64);
        v8 = v29;
        if ( !*(_QWORD *)(v30 + 40) )
          return (unsigned int)v8;
        v22 = *(_QWORD *)(v30 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v30 + 24)) & *(_DWORD *)(v30 + 32));
        *(_DWORD *)v22 = 1128490595;
      }
      else
      {
        switch ( *(_WORD *)(a2 + 2) )
        {
          case 1:
            v53 = USBPORT_RootHub_PortRequest(a1, a2, 4);
            v54 = *(_QWORD *)(a1 + 64);
            v8 = v53;
            if ( *(_QWORD *)(v54 + 40) )
            {
              v22 = *(_QWORD *)(v54 + 40)
                  + 32LL
                  * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v54 + 24)) & *(_DWORD *)(v54 + 32));
              *(_DWORD *)v22 = 1349731442;
              goto LABEL_24;
            }
            return (unsigned int)v8;
          case 2:
            v48 = 6;
            goto LABEL_62;
          case 8:
            v55 = USBPORT_RootHub_PortRequest(a1, a2, 5);
            v56 = *(_QWORD *)(a1 + 64);
            v8 = v55;
            if ( !*(_QWORD *)(v56 + 40) )
              return (unsigned int)v8;
            v22 = *(_QWORD *)(v56 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v56 + 24)) & *(_DWORD *)(v56 + 32));
            *(_DWORD *)v22 = 1349534834;
            break;
          case 0x11:
            v57 = USBPORT_RootHub_PortRequest(a1, a2, 7);
            v58 = *(_QWORD *)(a1 + 64);
            v8 = v57;
            if ( !*(_QWORD *)(v58 + 40) )
              return (unsigned int)v8;
            v22 = *(_QWORD *)(v58 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v58 + 24)) & *(_DWORD *)(v58 + 32));
            *(_DWORD *)v22 = 1128621667;
            break;
          case 0x12:
            v48 = 10;
LABEL_62:
            v49 = USBPORT_RootHub_PortRequest(a1, a2, v48);
            v50 = *(_QWORD *)(a1 + 64);
            v8 = v49;
            if ( !*(_QWORD *)(v50 + 40) )
              return (unsigned int)v8;
            v22 = *(_QWORD *)(v50 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v50 + 24)) & *(_DWORD *)(v50 + 32));
            *(_DWORD *)v22 = 1397778019;
            break;
          case 0x13:
            v59 = USBPORT_RootHub_PortRequest(a1, a2, 11);
            v60 = *(_QWORD *)(a1 + 64);
            v8 = v59;
            if ( !*(_QWORD *)(v60 + 40) )
              return (unsigned int)v8;
            v22 = *(_QWORD *)(v60 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v60 + 24)) & *(_DWORD *)(v60 + 32));
            *(_DWORD *)v22 = 1129277027;
            break;
          default:
            return (unsigned int)v8;
        }
      }
      goto LABEL_24;
    }
    if ( *(_QWORD *)(v26 + 40) )
    {
      v61 = *(_QWORD *)(v26 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v26 + 24)) & *(_DWORD *)(v26 + 32));
      *(_DWORD *)v61 = 1380467570;
      *(_QWORD *)(v61 + 8) = *(unsigned __int16 *)(a2 + 2);
      *(_QWORD *)(v61 + 16) = 0LL;
      *(_QWORD *)(v61 + 24) = 0LL;
    }
    if ( *(_WORD *)(a2 + 2) )
    {
      if ( *(_WORD *)(a2 + 2) != 1 )
        return (unsigned int)v8;
      v47 = USBPORT_RootHub_HubRequest(a1);
      goto LABEL_59;
    }
LABEL_54:
    LODWORD(v8) = 0;
    return (unsigned int)v8;
  }
  if ( *(_BYTE *)(a2 + 1) != 3 )
  {
    if ( *(_BYTE *)(a2 + 1) != 6 )
      return (unsigned int)v8;
    if ( !a3 )
      return (unsigned int)v8;
    if ( !v9 )
      return (unsigned int)v8;
    v39 = *(_BYTE *)(a2 + 3);
    if ( v39 )
    {
      if ( v39 != *(_BYTE *)(*(_QWORD *)(v9 + 1064) + 1LL) )
        return (unsigned int)v8;
    }
    if ( *(char *)a2 >= 0 )
      return (unsigned int)v8;
    v40 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v40 + 40) )
    {
      v41 = *(_QWORD *)(v40 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v40 + 24)) & *(_DWORD *)(v40 + 32));
      *(_DWORD *)v41 = 1145587570;
      *(_QWORD *)(v41 + 8) = a2;
      *(_QWORD *)(v41 + 16) = *(unsigned __int16 *)(a2 + 6);
      *(_QWORD *)(v41 + 24) = 0LL;
    }
    v42 = *(unsigned __int8 **)(v9 + 1064);
    v43 = *v42;
    if ( *a4 < v43 )
      v43 = *a4;
    memmove(a3, v42, v43);
    *a4 = v43;
    goto LABEL_54;
  }
  if ( (*(_BYTE *)a2 & 3) != 3 )
    return (unsigned int)v8;
  v19 = *(unsigned __int16 *)(a2 + 2);
  if ( v19 == 8 )
  {
    v20 = USBPORT_RootHub_PortRequest(a1, a2, 1);
    v21 = *(_QWORD *)(a1 + 64);
    v8 = v20;
    if ( !*(_QWORD *)(v21 + 40) )
      return (unsigned int)v8;
    v22 = *(_QWORD *)(v21 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v21 + 24)) & *(_DWORD *)(v21 + 32));
    *(_DWORD *)v22 = 1347446387;
LABEL_24:
    *(_QWORD *)(v22 + 8) = *(unsigned __int16 *)(a2 + 4);
    *(_QWORD *)(v22 + 16) = 0LL;
    *(_QWORD *)(v22 + 24) = v8;
    return (unsigned int)v8;
  }
  v31 = v19 - 1;
  if ( !v31 )
  {
    v51 = USBPORT_RootHub_PortRequest(a1, a2, 2);
    v52 = *(_QWORD *)(a1 + 64);
    v8 = v51;
    if ( !*(_QWORD *)(v52 + 40) )
      return (unsigned int)v8;
    v22 = *(_QWORD *)(v52 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v52 + 24)) & *(_DWORD *)(v52 + 32));
    *(_DWORD *)v22 = 1162897011;
    goto LABEL_24;
  }
  v32 = v31 - 1;
  if ( !v32 )
  {
    v35 = USBPORT_RootHub_PortRequest(a1, a2, 3);
    v36 = *(_QWORD *)(a1 + 64);
    v8 = v35;
    if ( !*(_QWORD *)(v36 + 40) )
      return (unsigned int)v8;
    v22 = *(_QWORD *)(v36 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v36 + 24)) & *(_DWORD *)(v36 + 32));
    *(_DWORD *)v22 = 1397778035;
    goto LABEL_24;
  }
  if ( v32 == 2 )
  {
    v8 = (int)USBPORT_RootHub_PortRequest(a1, a2, 0);
    v33 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v33 + 40) )
    {
      v34 = *(_QWORD *)(v33 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v33 + 24)) & *(_DWORD *)(v33 + 32));
      *(_DWORD *)v34 = 1381000819;
      *(_QWORD *)(v34 + 8) = *(unsigned __int16 *)(a2 + 4);
      *(_QWORD *)(v34 + 16) = 0LL;
      *(_QWORD *)(v34 + 24) = v8;
    }
  }
  return (unsigned int)v8;
}
