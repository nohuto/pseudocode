/*
 * XREFs of USBPORT_NeoCreateDevice @ 0x1C001F014
 * Callers:
 *     USBPORTBUSIF_CreateUsbDeviceV7 @ 0x1C0009D10 (USBPORTBUSIF_CreateUsbDeviceV7.c)
 *     USBPORTBUSIF_CreateUsbDeviceEx @ 0x1C0032FC0 (USBPORTBUSIF_CreateUsbDeviceEx.c)
 * Callees:
 *     USBPORT_DeleteDeviceHandle @ 0x1C0004CCC (USBPORT_DeleteDeviceHandle.c)
 *     USBPORT_ClosePipe @ 0x1C0004FE4 (USBPORT_ClosePipe.c)
 *     USBPORT_SendCommand @ 0x1C000F950 (USBPORT_SendCommand.c)
 *     USBPORT_DereferenceDeviceHandle @ 0x1C000FDE0 (USBPORT_DereferenceDeviceHandle.c)
 *     USBPORT_SetDeviceHandleState @ 0x1C001023C (USBPORT_SetDeviceHandleState.c)
 *     USBPORT_AssertSig @ 0x1C00108D0 (USBPORT_AssertSig.c)
 *     USBPORT_OpenEndpoint @ 0x1C0019E90 (USBPORT_OpenEndpoint.c)
 *     USBPORT_EtwWriteHcDeviceData1 @ 0x1C001EEA4 (USBPORT_EtwWriteHcDeviceData1.c)
 *     USBPORT_AllocDeviceHandle @ 0x1C001F49C (USBPORT_AllocDeviceHandle.c)
 *     USBPORT_NeoReferenceDeviceHandle @ 0x1C0024F50 (USBPORT_NeoReferenceDeviceHandle.c)
 *     memmove @ 0x1C00276C0 (memmove.c)
 *     memset @ 0x1C0027A00 (memset.c)
 *     USBPORT_DereferenceTt @ 0x1C003ACCC (USBPORT_DereferenceTt.c)
 *     USBPORT_GetTt @ 0x1C003AEC8 (USBPORT_GetTt.c)
 */

__int64 __fastcall USBPORT_NeoCreateDevice(
        __int64 *a1,
        __int64 a2,
        struct _KEVENT *a3,
        unsigned __int16 a4,
        _OWORD *a5,
        size_t Size,
        unsigned __int16 a7,
        __int64 a8,
        const void **a9)
{
  size_t v9; // rbx
  unsigned __int16 v10; // bp
  __int64 v14; // rax
  ULONG_PTR v15; // rsi
  _OWORD *v16; // rax
  const void **v17; // rdi
  unsigned __int16 v18; // ax
  void **v19; // r15
  PVOID PoolWithTag; // rax
  PVOID v21; // rbp
  __int64 v22; // rdx
  __int64 v23; // rcx
  int v24; // eax
  int v25; // ebp
  PVOID v26; // rax
  __int64 v27; // rbp
  int v28; // eax
  _WORD *v29; // rcx
  unsigned __int64 v30; // rax
  int v31; // ecx
  __int64 v32; // rdx
  ULONG_PTR v33; // rdi
  KIRQL v34; // bl
  __int64 *v35; // r9
  __int64 v36; // rdx
  __int64 v37; // r8
  signed __int32 v38; // eax
  __int64 v39; // rcx
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v43; // rdx
  unsigned __int16 v44; // di
  __int64 v45; // rcx
  __int64 Tt; // rax
  __int64 v47; // rdx
  _DWORD v48[2]; // [rsp+40h] [rbp-58h] BYREF
  PVOID P; // [rsp+48h] [rbp-50h]
  ULONG_PTR v50; // [rsp+50h] [rbp-48h]
  __int64 v52; // [rsp+A8h] [rbp+10h] BYREF
  unsigned __int16 v53; // [rsp+B8h] [rbp+20h]

  v53 = a4;
  v9 = Size;
  v10 = a4;
  if ( Size )
  {
    memset((void *)(Size + 20), 0, 0x40uLL);
    *(_DWORD *)(v9 + 4) = 0;
  }
  v50 = *(_QWORD *)(a2 + 64);
  USBPORT_AssertSig(v50, *(_DWORD *)v50, 0x4F444648u);
  if ( a1 )
  {
    *a1 = 0LL;
    v14 = USBPORT_AllocDeviceHandle(a2);
    v15 = v14;
    if ( v14 )
    {
      *(_QWORD *)(v14 + 480) = v14;
      v16 = a5;
      if ( a5 )
      {
        *(_OWORD *)(v15 + 492) = *a5;
        *(_QWORD *)(v15 + 508) = *((_QWORD *)v16 + 2);
        *(_DWORD *)(v15 + 516) = *((_DWORD *)v16 + 6);
      }
      v17 = a9;
      *(_QWORD *)(v15 + 240) = a8;
      if ( v17 )
      {
        if ( v17[1] )
        {
          v18 = *(_WORD *)v17;
          if ( *(_WORD *)v17 )
          {
            v19 = (void **)(v15 + 472);
            if ( v15 != -472LL )
            {
              *v19 = 0LL;
              Size = (unsigned int)v18 + 2;
              PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, (unsigned int)Size, 0x70627375u);
              v21 = PoolWithTag;
              if ( PoolWithTag )
              {
                memset(PoolWithTag, 0, Size);
                *v19 = v21;
              }
              v10 = v53;
            }
            if ( *v19 )
            {
              memmove(*v19, v17[1], *(unsigned __int16 *)v17);
              *(_WORD *)(v15 + 464) = *(_WORD *)v17;
              *(_WORD *)(v15 + 466) = *(_WORD *)v17 + 2;
            }
          }
        }
      }
      v22 = *(_QWORD *)(a2 + 64);
      if ( *(_QWORD *)(v22 + 40) )
      {
        v23 = *(_QWORD *)(v22 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v22 + 24)) & *(_DWORD *)(v22 + 32));
        *(_DWORD *)v23 = 1145393731;
        *(_QWORD *)(v23 + 8) = 0LL;
        *(_QWORD *)(v23 + 16) = 0LL;
        *(_QWORD *)(v23 + 24) = v15;
      }
      if ( a3 )
      {
        v43 = *(_QWORD *)(a2 + 64);
        v44 = a7;
        if ( *(_QWORD *)(v43 + 40) )
        {
          v45 = *(_QWORD *)(v43 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v43 + 24)) & *(_DWORD *)(v43 + 32));
          *(_QWORD *)(v45 + 16) = v44;
          *(_QWORD *)(v45 + 24) = v10;
          *(_DWORD *)v45 = 1044673123;
          *(_QWORD *)(v45 + 8) = a3;
        }
        if ( (USBPORT_NeoReferenceDeviceHandle(a2, a3, v15) & 0xC0000000) == 0xC0000000 )
        {
          v25 = -1073741667;
          if ( v9 )
          {
            *(_DWORD *)(v9 + 4) = 1;
            *(_DWORD *)(v9 + 16) = -1073741667;
          }
          goto LABEL_75;
        }
        Tt = USBPORT_GetTt(a2, a3, v44, v15, 1651001427, 0);
        *(_QWORD *)(v15 + 56) = Tt;
        if ( !Tt )
        {
          v25 = -1073741811;
          if ( v9 )
          {
            *(_DWORD *)(v9 + 4) = 1;
            *(_DWORD *)(v9 + 16) = -1073741811;
          }
          USBPORT_DereferenceDeviceHandle(a2, a3, v15, 0x62684853u, 0);
          USBPORT_DeleteDeviceHandle(a2, v15, 1u);
          goto LABEL_76;
        }
        *(_WORD *)(v15 + 6) = v44;
      }
      *(_QWORD *)(v15 + 64) = a3;
      *(_QWORD *)(v15 + 72) = 0LL;
      *(_WORD *)(v15 + 4) = 0;
      if ( (v10 & 0x200) != 0 )
      {
        *(_DWORD *)(v15 + 128) = 0;
      }
      else if ( (v10 & 0x400) != 0 )
      {
        *(_DWORD *)(v15 + 128) = 2;
      }
      else
      {
        *(_DWORD *)(v15 + 128) = 1;
      }
      v24 = *(_DWORD *)(v15 + 128);
      *(_DWORD *)(v15 + 520) = v24;
      *(_DWORD *)v15 = 1215718724;
      *(_QWORD *)(v15 + 92) = 1LL;
      *(_WORD *)(v15 + 84) = 1287;
      *(_BYTE *)(v15 + 90) = 0;
      *(_DWORD *)(v15 + 80) = 1215326544;
      if ( v24 )
        *(_DWORD *)(v15 + 86) = 0x400000;
      else
        *(_DWORD *)(v15 + 86) = 0x80000;
      *(_QWORD *)(v15 + 184) = v15 + 176;
      *(_QWORD *)(v15 + 176) = v15 + 176;
      *(_QWORD *)(v15 + 208) = v15 + 200;
      *(_QWORD *)(v15 + 200) = v15 + 200;
      v25 = USBPORT_OpenEndpoint(v15, a2, v15 + 80, 0LL, 1);
      LOBYTE(Size) = v25 >= 0;
      LODWORD(v52) = 0;
      if ( (v25 & 0xC0000000) == 0xC0000000 )
      {
        if ( v9 )
        {
          *(_DWORD *)(v9 + 4) = 3;
LABEL_70:
          *(_DWORD *)(v9 + 16) = v25;
        }
      }
      else
      {
        v26 = ExAllocatePoolWithTag(NonPagedPoolNx, 0x40uLL, 0x70627375u);
        P = v26;
        v27 = (__int64)v26;
        if ( v26 )
        {
          memset(v26, 0, 0x40uLL);
          v48[0] = 16778880;
          v48[1] = 0x400000;
          v28 = USBPORT_SendCommand(v15, a2, (unsigned __int8 *)v48, v27, 64, &v52, 0LL);
          v29 = P;
          v25 = v28;
          *(_OWORD *)(v15 + 132) = *(_OWORD *)P;
          *(_WORD *)(v15 + 148) = v29[8];
          ExFreePoolWithTag(v29, 0x70627375u);
          v31 = v52;
          if ( (_DWORD)v52 == 8 )
          {
            if ( v25 >= 0 )
              goto LABEL_29;
            v25 = 0;
          }
          if ( v25 < 0 || (unsigned int)v52 < 8 )
          {
LABEL_63:
            if ( v9 )
            {
              *(_DWORD *)(v9 + 4) = 5;
              *(_DWORD *)(v9 + 16) = v25;
              *(_DWORD *)(v9 + 8) = v31;
              *(_OWORD *)(v9 + 20) = *(_OWORD *)(v15 + 132);
              *(_WORD *)(v9 + 36) = *(_WORD *)(v15 + 148);
            }
            v25 = -1073741668;
            if ( (_BYTE)Size )
              USBPORT_ClosePipe(v15, a2, v15 + 80);
            goto LABEL_71;
          }
LABEL_29:
          if ( *(_BYTE *)(v15 + 132) >= 0x12u && *(_BYTE *)(v15 + 133) == 1 )
          {
            LOBYTE(v30) = *(_BYTE *)(v15 + 139) - 8;
            if ( (unsigned __int8)v30 <= 0x38u )
            {
              v32 = 0x100000001000101LL;
              if ( _bittest64(&v32, v30) )
              {
                v33 = v50;
                v34 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v50 + 4672));
                USBPORT_SetDeviceHandleState(a2, v15, 2, 2);
                KeReleaseSpinLock((PKSPIN_LOCK)(v33 + 4672), v34);
                v35 = a1;
                *a1 = v15;
                goto LABEL_34;
              }
            }
          }
          goto LABEL_63;
        }
        v25 = -1073741670;
        if ( v9 )
        {
          *(_DWORD *)(v9 + 4) = 4;
          goto LABEL_70;
        }
      }
LABEL_71:
      if ( a3 )
        USBPORT_DereferenceDeviceHandle(a2, a3, v15, 0x62684853u, 0);
      v47 = *(_QWORD *)(v15 + 56);
      if ( v47 )
        USBPORT_DereferenceTt(a2, v47, v15, 1414821476LL);
LABEL_75:
      USBPORT_DeleteDeviceHandle(a2, v15, 1u);
      goto LABEL_76;
    }
    v25 = -1073741670;
    if ( v9 )
    {
      *(_DWORD *)(v9 + 4) = 2;
      goto LABEL_43;
    }
  }
  else
  {
    v25 = -1073741811;
    if ( v9 )
    {
      *(_DWORD *)(v9 + 4) = 7;
LABEL_43:
      *(_DWORD *)(v9 + 16) = v25;
    }
  }
LABEL_76:
  v35 = a1;
LABEL_34:
  v36 = *v35;
  if ( *v35 )
  {
    v37 = *(_QWORD *)(a2 + 64);
    if ( *(_QWORD *)(v37 + 40) )
    {
      v38 = _InterlockedExchangeAdd((volatile signed __int32 *)(v37 + 24), 0xFFFFFFFF);
      v36 = *v35;
      v39 = *(_QWORD *)(v37 + 40) + 32LL * ((unsigned int)(v38 - 1) & *(_DWORD *)(v37 + 32));
      *(_DWORD *)v39 = 828732003;
      *(_QWORD *)(v39 + 8) = v36;
      *(_QWORD *)(v39 + 16) = 0LL;
      *(_QWORD *)(v39 + 24) = v25;
    }
    USBPORT_EtwWriteHcDeviceData1(a2, v36, &USBPORT_ETW_EVENT_DEVICE_CREATE, (__int64)v35, v36 + 132);
  }
  v40 = *(_QWORD *)(a2 + 64);
  if ( *(_QWORD *)(v40 + 40) )
  {
    v41 = *(_QWORD *)(v40 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v40 + 24)) & *(_DWORD *)(v40 + 32));
    *(_DWORD *)v41 = 1147499107;
    *(_QWORD *)(v41 + 8) = 0LL;
    *(_QWORD *)(v41 + 16) = 0LL;
    *(_QWORD *)(v41 + 24) = v25;
  }
  return (unsigned int)v25;
}
