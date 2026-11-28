/*
 * XREFs of IppFindOrCreateCompartmentById @ 0x1C01688B4
 * Callers:
 *     IpFlcAddInterface @ 0x1C014E670 (IpFlcAddInterface.c)
 * Callees:
 *     IppDereferenceCompartment @ 0x1C0029BF0 (IppDereferenceCompartment.c)
 *     IppFindCompartmentByIdUnderLock @ 0x1C0029D7C (IppFindCompartmentByIdUnderLock.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     memset @ 0x1C00A0340 (memset.c)
 *     McTemplateK0qqqq_EtwWriteTransfer @ 0x1C011A350 (McTemplateK0qqqq_EtwWriteTransfer.c)
 *     IppCreateCompartment @ 0x1C0168570 (IppCreateCompartment.c)
 *     IppInsertCompartment @ 0x1C0168C94 (IppInsertCompartment.c)
 *     IppNotifyCompartmentChangeToNlClients @ 0x1C0168CE8 (IppNotifyCompartmentChangeToNlClients.c)
 *     IppUpdateCompartment @ 0x1C01690C8 (IppUpdateCompartment.c)
 *     IppValidateCompartmentRwParameters @ 0x1C01693E4 (IppValidateCompartmentRwParameters.c)
 */

volatile signed __int32 *__fastcall IppFindOrCreateCompartmentById(__int64 a1, int a2, char a3)
{
  __int64 v5; // r13
  volatile signed __int32 *CompartmentByIdUnderLock; // rbx
  _DWORD *Compartment; // rax
  __int64 v9; // rdx
  char v10; // di
  int Parameter; // eax
  int v12; // eax
  __int64 v13; // rdx
  volatile signed __int32 *v14; // rdi
  int v16; // [rsp+60h] [rbp-A0h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-98h] BYREF
  __m128i si128; // [rsp+80h] [rbp-80h] BYREF
  _DWORD v19[412]; // [rsp+90h] [rbp-70h] BYREF

  v5 = a1 + 17720;
  v16 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  si128 = 0LL;
  memset(v19, 0, 0x668uLL);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v5 + 16), &LockHandle);
  while ( *(_DWORD *)(v5 + 24) )
    ;
  CompartmentByIdUnderLock = IppFindCompartmentByIdUnderLock(v5, a2);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( CompartmentByIdUnderLock )
    return CompartmentByIdUnderLock;
  Compartment = IppCreateCompartment(a1, a2);
  CompartmentByIdUnderLock = Compartment;
  if ( Compartment )
  {
    if ( a3 )
    {
      *((_BYTE *)Compartment + 64) |= 0x40u;
      *(_OWORD *)(Compartment + 1) = 0LL;
    }
    else
    {
      v16 = a2;
      Parameter = NsiGetParameter(1LL, &NPI_MS_NDIS_MODULEID, 7LL, &v16, 4, 0, v19, 1640, 0);
      v10 = Parameter;
      if ( Parameter < 0 )
      {
LABEL_20:
        IppDereferenceCompartment((PVOID)CompartmentByIdUnderLock);
        CompartmentByIdUnderLock = 0LL;
        goto LABEL_21;
      }
      *((_BYTE *)CompartmentByIdUnderLock + 64) ^= (*((_BYTE *)CompartmentByIdUnderLock + 64) ^ ~(32 * LOBYTE(v19[404]))) & 0x40;
      *(_OWORD *)(CompartmentByIdUnderLock + 1) = *(_OWORD *)&v19[405];
    }
    LOBYTE(v9) = 1;
    v12 = IppNotifyCompartmentChangeToNlClients(CompartmentByIdUnderLock, v9);
    v10 = v12;
    if ( v12 >= 0 )
    {
      v13 = *(_QWORD *)(a1 + 32);
      v16 = a2;
      si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
      if ( (int)NsiGetAllParameters(0LL, v13, 2LL, &v16, 4, &si128, 16, 0LL, 0, 0LL, 0) >= 0
        && (int)IppValidateCompartmentRwParameters(&si128) >= 0 )
      {
        IppUpdateCompartment(
          (_DWORD)CompartmentByIdUnderLock,
          si128.m128i_i32[2],
          -1,
          -1,
          si128.m128i_i32[0],
          0,
          si128.m128i_i8[4],
          si128.m128i_i8[5],
          si128.m128i_i8[12],
          si128.m128i_i8[13],
          si128.m128i_i8[14],
          255);
      }
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v5 + 16), &LockHandle);
      while ( *(_DWORD *)(v5 + 24) )
        ;
      v14 = IppFindCompartmentByIdUnderLock(v5, a2);
      if ( v14 )
      {
        IppDereferenceCompartment((PVOID)CompartmentByIdUnderLock);
        CompartmentByIdUnderLock = v14;
      }
      else
      {
        IppInsertCompartment(CompartmentByIdUnderLock);
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v10 = 0;
      goto LABEL_21;
    }
    goto LABEL_20;
  }
  v10 = -102;
LABEL_21:
  if ( dword_1C01FECA4 == 1 && (byte_1C0206D43 & 1) != 0 )
    McTemplateK0qqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &IP_COMPARTMENT_CREATION,
      &MICROSOFT_TCPIP_PROVIDER,
      a2,
      *(_WORD *)(a1 + 28),
      a3,
      v10);
  return CompartmentByIdUnderLock;
}
