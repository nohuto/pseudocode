/*
 * XREFs of IppFindOrCreateCompartmentById @ 0x1C00AEB78
 * Callers:
 *     IpFlcAddInterface @ 0x1C00AD420 (IpFlcAddInterface.c)
 * Callees:
 *     IppDereferenceCompartment @ 0x1C006F7C0 (IppDereferenceCompartment.c)
 *     IppFindCompartmentByIdUnderLock @ 0x1C00988BC (IppFindCompartmentByIdUnderLock.c)
 *     IppCreateCompartment @ 0x1C00ABA5C (IppCreateCompartment.c)
 *     IppInsertCompartment @ 0x1C00AEEA8 (IppInsertCompartment.c)
 *     IppNotifyCompartmentChangeToNlClients @ 0x1C00AEEF8 (IppNotifyCompartmentChangeToNlClients.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     McTemplateK0qqqq @ 0x1C014E2B4 (McTemplateK0qqqq.c)
 *     IppUpdateCompartment @ 0x1C0188EC0 (IppUpdateCompartment.c)
 *     IppValidateCompartmentRwParameters @ 0x1C01891D4 (IppValidateCompartmentRwParameters.c)
 */

volatile signed __int32 *__fastcall IppFindOrCreateCompartmentById(__int64 a1, int a2, char a3)
{
  __int64 v3; // r13
  volatile signed __int32 *CompartmentByIdUnderLock; // rbx
  char *Compartment; // rax
  __int64 v10; // rdx
  int Parameter; // eax
  char v12; // di
  int v13; // eax
  __int64 v14; // rdx
  volatile signed __int32 *v15; // rdi
  int v16; // [rsp+60h] [rbp-A0h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-98h] BYREF
  __int64 v18; // [rsp+80h] [rbp-80h] BYREF
  __int64 v19; // [rsp+88h] [rbp-78h]
  _DWORD v20[412]; // [rsp+90h] [rbp-70h] BYREF

  v3 = a1 + 17720;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v18 = 0LL;
  v16 = 0;
  v19 = 0LL;
  memset(v20, 0, 0x668uLL);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 16), &LockHandle);
  while ( *(_DWORD *)(v3 + 24) )
    ;
  CompartmentByIdUnderLock = IppFindCompartmentByIdUnderLock(v3, a2);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( CompartmentByIdUnderLock )
    return CompartmentByIdUnderLock;
  Compartment = IppCreateCompartment(a1, a2);
  CompartmentByIdUnderLock = (volatile signed __int32 *)Compartment;
  if ( Compartment )
  {
    if ( a3 )
    {
      Compartment[64] |= 0x40u;
      *(_QWORD *)(Compartment + 4) = 0LL;
      *(_QWORD *)(Compartment + 12) = 0LL;
    }
    else
    {
      v16 = a2;
      Parameter = NsiGetParameter(1LL, &NPI_MS_NDIS_MODULEID, 7LL, &v16, 4, 0, v20, 1640, 0);
      v12 = Parameter;
      if ( Parameter < 0 )
      {
LABEL_24:
        IppDereferenceCompartment((PVOID)CompartmentByIdUnderLock);
        CompartmentByIdUnderLock = 0LL;
        goto LABEL_16;
      }
      *((_BYTE *)CompartmentByIdUnderLock + 64) ^= (*((_BYTE *)CompartmentByIdUnderLock + 64) ^ ~(32 * LOBYTE(v20[404]))) & 0x40;
      *(_OWORD *)(CompartmentByIdUnderLock + 1) = *(_OWORD *)&v20[405];
    }
    LOBYTE(v10) = 1;
    v13 = IppNotifyCompartmentChangeToNlClients(CompartmentByIdUnderLock, v10);
    v12 = v13;
    if ( v13 >= 0 )
    {
      v14 = *(_QWORD *)(a1 + 32);
      v16 = a2;
      v18 = -1LL;
      v19 = -1LL;
      if ( (int)NsiGetAllParameters(0LL, v14, 2LL, &v16, 4, &v18, 16, 0LL, 0, 0LL, 0) >= 0
        && (int)IppValidateCompartmentRwParameters(&v18) >= 0 )
      {
        IppUpdateCompartment(
          (_DWORD)CompartmentByIdUnderLock,
          v19,
          -1,
          -1,
          v18,
          0,
          SBYTE4(v18),
          SBYTE5(v18),
          SBYTE4(v19),
          SBYTE5(v19),
          SBYTE6(v19),
          255);
      }
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 16), &LockHandle);
      while ( *(_DWORD *)(v3 + 24) )
        ;
      v15 = IppFindCompartmentByIdUnderLock(v3, a2);
      if ( v15 )
      {
        IppDereferenceCompartment((PVOID)CompartmentByIdUnderLock);
        CompartmentByIdUnderLock = v15;
      }
      else
      {
        IppInsertCompartment(CompartmentByIdUnderLock);
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v12 = 0;
      goto LABEL_16;
    }
    goto LABEL_24;
  }
  v12 = -102;
LABEL_16:
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB3 & 1) != 0 )
    McTemplateK0qqqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&IP_COMPARTMENT_CREATION,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      a2,
      *(_WORD *)(a1 + 28),
      a3,
      v12);
  return CompartmentByIdUnderLock;
}
