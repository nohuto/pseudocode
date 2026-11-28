/*
 * XREFs of USBPORT_UserSendOnePacket @ 0x1C004171C
 * Callers:
 *     USBPORT_UsbFdoUserIoctl @ 0x1C0040344 (USBPORT_UsbFdoUserIoctl.c)
 * Callees:
 *     USBPORT_EtwWriteHcData1 @ 0x1C00070A4 (USBPORT_EtwWriteHcData1.c)
 *     USBPORT_Wait @ 0x1C0008B68 (USBPORT_Wait.c)
 *     USBPORT_AssertSig @ 0x1C000DD30 (USBPORT_AssertSig.c)
 *     USBPORT_Check_DCA_Enabled @ 0x1C001C750 (USBPORT_Check_DCA_Enabled.c)
 *     __security_check_cookie @ 0x1C0022960 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022A50 (_guard_dispatch_icall_nop.c)
 *     USBPORT_EtwWriteHcData2 @ 0x1C003E818 (USBPORT_EtwWriteHcData2.c)
 *     USBPORT_EtwWriteHcData3 @ 0x1C003E8EC (USBPORT_EtwWriteHcData3.c)
 */

__int64 __fastcall USBPORT_UserSendOnePacket(__int64 a1, _DWORD *a2, char *a3)
{
  ULONG_PTR v3; // r13
  _DWORD *v5; // rdi
  __int64 v6; // r14
  __int64 v7; // rbx
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  unsigned int v12; // ecx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rax
  char v18; // dl
  __int64 v19; // rcx
  int v20; // eax
  __int16 v21; // cx
  __int16 v22; // dx
  __int64 v23; // rdx
  unsigned int v24; // ecx
  __int64 v25; // rcx
  KIRQL v26; // di
  int v27; // eax
  KIRQL v28; // dl
  KSPIN_LOCK *v29; // rdi
  int v30; // ebx
  LARGE_INTEGER v31; // rcx
  int v32; // r15d
  int v33; // r14d
  __int64 v34; // r12
  LARGE_INTEGER v35; // rcx
  int v36; // eax
  KIRQL v37; // di
  int v38; // eax
  KIRQL v39; // dl
  int v40; // ebx
  __int64 v41; // r8
  int v42; // eax
  __int64 v43; // rdx
  signed __int32 v44; // eax
  __int64 v45; // rcx
  __int64 result; // rax
  unsigned int v47; // [rsp+50h] [rbp-59h] BYREF
  unsigned int v48; // [rsp+54h] [rbp-55h] BYREF
  int v49; // [rsp+58h] [rbp-51h] BYREF
  __int16 v50; // [rsp+5Ch] [rbp-4Dh] BYREF
  __int16 v51[2]; // [rsp+60h] [rbp-49h] BYREF
  int v52; // [rsp+64h] [rbp-45h]
  int v53; // [rsp+68h] [rbp-41h]
  __int64 v54; // [rsp+70h] [rbp-39h]
  _DWORD *v55; // [rsp+78h] [rbp-31h]
  __int64 v56; // [rsp+80h] [rbp-29h]
  __int64 v57; // [rsp+88h] [rbp-21h]
  __int64 v58; // [rsp+90h] [rbp-19h] BYREF
  __int64 v59; // [rsp+98h] [rbp-11h]
  __int64 v60; // [rsp+A0h] [rbp-9h]
  __int64 v61; // [rsp+A8h] [rbp-1h] BYREF
  __int64 v62; // [rsp+B0h] [rbp+7h]
  __int64 v63; // [rsp+B8h] [rbp+Fh]

  v3 = *(_QWORD *)(a1 + 64);
  v55 = a2;
  v57 = a1;
  v5 = a2;
  v47 = 0;
  v6 = a1;
  v58 = 0LL;
  v59 = 0LL;
  v60 = 0LL;
  v7 = 0LL;
  USBPORT_AssertSig(v3, *(_DWORD *)v3, 0x4F444648u);
  v48 = 0;
  v62 = 0LL;
  v61 = 0LL;
  v63 = 0LL;
  HIDWORD(v62) = *((_DWORD *)a3 + 3);
  if ( HIDWORD(v62) > 0x10000 )
  {
    v9 = *(_QWORD *)(v6 + 64);
    if ( *(_QWORD *)(v9 + 40) )
    {
      v10 = *(_QWORD *)(v9 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v9 + 24)) & *(_DWORD *)(v9 + 32));
      *(_DWORD *)v10 = 1937007188;
      *(_QWORD *)(v10 + 8) = 0LL;
      *(_QWORD *)(v10 + 16) = 0LL;
      *(_QWORD *)(v10 + 24) = *((unsigned int *)a3 + 3);
    }
    goto LABEL_4;
  }
  HIDWORD(v61) = *((_DWORD *)a3 + 1);
  if ( HIDWORD(v61) >= 0x53E2 )
    goto LABEL_4;
  if ( !USBPORT_Check_DCA_Enabled(v6) )
  {
    v48 = 3;
    goto LABEL_5;
  }
  if ( (*(_DWORD *)(v3 + 1676) & 4) != 0 )
    goto LABEL_4;
  v8 = (unsigned int)(*((_DWORD *)a3 + 3) + 44);
  if ( (unsigned int)v8 > v5[2] )
  {
    v13 = *(_QWORD *)(v6 + 64);
    if ( *(_QWORD *)(v13 + 40) )
    {
      v14 = *(_QWORD *)(v13 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v13 + 24)) & *(_DWORD *)(v13 + 32));
      *(_DWORD *)v14 = 1634562900;
      *(_QWORD *)(v14 + 8) = (unsigned int)v8;
      *(_QWORD *)(v14 + 16) = 0LL;
      *(_QWORD *)(v14 + 24) = (unsigned int)v5[2];
    }
    v48 = 7;
    goto LABEL_5;
  }
  v5[3] = v8;
  v15 = *(_QWORD *)(v6 + 64);
  if ( *(_QWORD *)(v15 + 40) )
  {
    v16 = *(_QWORD *)(v15 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v15 + 24)) & *(_DWORD *)(v15 + 32));
    *(_DWORD *)v16 = 1263563635;
    *(_QWORD *)(v16 + 8) = &v58;
    *(_QWORD *)(v16 + 16) = 0LL;
    *(_QWORD *)(v16 + 24) = a3;
  }
  v17 = *(_QWORD *)(v3 + 2160);
  v18 = *a3;
  v8 = *((unsigned int *)a3 + 2);
  v52 = *(_DWORD *)(v17 + 24);
  v19 = *(_QWORD *)(v17 + 48);
  LODWORD(v17) = *(_DWORD *)(v17 + 56);
  v56 = v19;
  LOBYTE(v19) = a3[1];
  v53 = v17;
  LOWORD(v17) = *((_WORD *)a3 + 1);
  BYTE1(v61) = v19;
  WORD1(v61) = v17;
  BYTE1(v58) = v19;
  WORD1(v58) = v17;
  LOBYTE(v61) = v18;
  LODWORD(v62) = v8;
  LOBYTE(v58) = v18;
  if ( (v8 & 0x80u) == 0LL )
  {
    if ( (v8 & 8) != 0 )
    {
      v20 = 1;
    }
    else if ( (v8 & 0x10) != 0 )
    {
      v20 = 2;
    }
    else if ( (v8 & 0x20) != 0 )
    {
      v20 = 3;
    }
    else
    {
      if ( (v8 & 0x40) == 0 )
        goto LABEL_4;
      v20 = 4;
    }
  }
  else
  {
    v20 = 0;
  }
  v21 = *((_WORD *)a3 + 8);
  v22 = *((_WORD *)a3 + 9);
  LOWORD(v63) = v21;
  WORD1(v63) = v22;
  LODWORD(v59) = v20;
  if ( (v8 & 1) != 0 )
  {
    HIDWORD(v59) = 0;
  }
  else
  {
    if ( (v8 & 2) == 0 )
    {
      if ( (v8 & 4) == 0 )
        goto LABEL_4;
      HIDWORD(v59) = 2;
      goto LABEL_33;
    }
    HIDWORD(v59) = 1;
  }
  WORD2(v60) = v21;
  HIWORD(v60) = v22;
LABEL_33:
  if ( (v8 & 0x100) != 0 )
  {
    LODWORD(v60) = 0;
    goto LABEL_37;
  }
  if ( (v8 & 0x200) != 0 )
  {
    LODWORD(v60) = 1;
LABEL_37:
    v23 = *(_QWORD *)(v6 + 64);
    v24 = *((_DWORD *)a3 + 3);
    v47 = v24;
    v54 = (__int64)(a3 + 28);
    if ( *(_QWORD *)(v23 + 40) )
    {
      v25 = *(_QWORD *)(v23 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v23 + 24)) & *(_DWORD *)(v23 + 32));
      *(_DWORD *)v25 = 1413772147;
      *(_QWORD *)(v25 + 8) = a3 + 28;
      *(_QWORD *)(v25 + 16) = v47;
      *(_QWORD *)(v25 + 24) = 0LL;
      v24 = v47;
      v20 = v59;
    }
    if ( !v24 || (v20 & 0xFFFFFFF9) != 0 || v20 == 6 )
    {
      USBPORT_EtwWriteHcData1(v6, &USBPORT_ETW_EVENT_USBUSER_OP_SEND_ONE_PACKET_DISPATCH, v8, (__int64)&v61, 24);
    }
    else
    {
      v50 = v24;
      USBPORT_EtwWriteHcData3(
        v6,
        &USBPORT_ETW_EVENT_USBUSER_OP_SEND_ONE_PACKET_DISPATCH_DATA,
        0LL,
        (__int64)&v61,
        24,
        (__int64)&v50,
        2,
        (__int64)(a3 + 28),
        (unsigned __int16)v24);
    }
    v26 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 4696));
    v27 = (*(__int64 (__fastcall **)(_QWORD, __int64 *, char *, unsigned int *, __int64, int, int, int *))(*(_QWORD *)(v3 + 1096) + 448LL))(
            *(_QWORD *)(v3 + 1088),
            &v58,
            a3 + 28,
            &v47,
            v56,
            v53,
            v52,
            &v49);
    v28 = v26;
    v29 = (KSPIN_LOCK *)(v3 + 4696);
    v30 = v27;
    KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 4696), v28);
    if ( v30 )
    {
      v12 = v47;
      v48 = 6;
    }
    else
    {
      v32 = *((_DWORD *)a3 + 1);
      v33 = 0;
      v34 = v54;
      do
      {
        USBPORT_Wait(v31, 0xAu);
        v33 += 10;
        if ( v32 )
        {
          USBPORT_Wait(v35, *((_DWORD *)a3 + 1));
          v36 = -1073741819;
          v32 = 0;
        }
        else
        {
          v36 = v49;
        }
        if ( v33 == 5000 )
          v36 = -1073741819;
        v49 = v36;
        v37 = KeAcquireSpinLockRaiseToDpc(v29);
        v38 = (*(__int64 (__fastcall **)(_QWORD, __int64 *, __int64, unsigned int *, __int64, int, int, int *))(*(_QWORD *)(v3 + 1096) + 456LL))(
                *(_QWORD *)(v3 + 1088),
                &v58,
                v34,
                &v47,
                v56,
                v53,
                v52,
                &v49);
        v39 = v37;
        v29 = (KSPIN_LOCK *)(v3 + 4696);
        v40 = v38;
        KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 4696), v39);
      }
      while ( v40 == 1 );
      v6 = v57;
      if ( v49 == -1073676288 )
      {
        v47 = 0;
        USBPORT_EtwWriteHcData1(v57, &USBPORT_ETW_EVENT_USBUSER_OP_SEND_ONE_PACKET_TIMEOUT, v41, (__int64)&v61, 24);
      }
      USBPORT_Wait(v31, 1u);
      v42 = v49;
      v12 = v47;
      *((_DWORD *)a3 + 3) = v47;
      *((_DWORD *)a3 + 6) = v42;
      v43 = *(_QWORD *)(v6 + 64);
      HIDWORD(v63) = v42;
      if ( *(_QWORD *)(v43 + 40) )
      {
        v44 = _InterlockedExchangeAdd((volatile signed __int32 *)(v43 + 24), 0xFFFFFFFF);
        v7 = v54;
        v45 = *(_QWORD *)(v43 + 40) + 32LL * ((unsigned int)(v44 - 1) & *(_DWORD *)(v43 + 32));
        *(_DWORD *)v45 = 1162113907;
        *(_QWORD *)(v45 + 8) = v7;
        *(_QWORD *)(v45 + 16) = v47;
        *(_QWORD *)(v45 + 24) = a3;
        v12 = v47;
        goto LABEL_47;
      }
    }
    v7 = v54;
LABEL_47:
    v5 = v55;
    goto LABEL_48;
  }
LABEL_4:
  v48 = 5;
LABEL_5:
  USBPORT_EtwWriteHcData1(v6, &USBPORT_ETW_EVENT_USBUSER_OP_SEND_ONE_PACKET_DISPATCH, v8, (__int64)&v61, 24);
  v12 = v47;
LABEL_48:
  if ( !v12 || (((_DWORD)v59 - 1) & 0xFFFFFFFD) != 0 )
  {
    USBPORT_EtwWriteHcData2(
      v6,
      &USBPORT_ETW_EVENT_USBUSER_OP_SEND_ONE_PACKET_COMPLETE,
      v11,
      (__int64)&v61,
      24,
      (__int64)&v48);
  }
  else
  {
    v51[0] = v12;
    USBPORT_EtwWriteHcData3(
      v6,
      &USBPORT_ETW_EVENT_USBUSER_OP_SEND_ONE_PACKET_COMPLETE_DATA,
      0LL,
      (__int64)&v61,
      24,
      (__int64)v51,
      2,
      v7,
      (unsigned __int16)v12);
  }
  result = v48;
  v5[1] = v48;
  return result;
}
