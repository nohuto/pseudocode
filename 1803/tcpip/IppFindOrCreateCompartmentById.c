/*
 * XREFs of IppFindOrCreateCompartmentById @ 0x1C0160498
 * Callers:
 *     IpFlcAddInterface @ 0x1C0145AA0 (IpFlcAddInterface.c)
 * Callees:
 *     IppFindCompartmentByIdUnderLock @ 0x1C000CBE8 (IppFindCompartmentByIdUnderLock.c)
 *     IppDereferenceCompartment @ 0x1C000E0C0 (IppDereferenceCompartment.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     McTemplateK0qqqq @ 0x1C0112654 (McTemplateK0qqqq.c)
 *     IppCreateCompartment @ 0x1C01601E0 (IppCreateCompartment.c)
 *     IppInsertCompartment @ 0x1C0160824 (IppInsertCompartment.c)
 *     IppNotifyCompartmentChangeToNlClients @ 0x1C0160878 (IppNotifyCompartmentChangeToNlClients.c)
 *     IppUpdateCompartment @ 0x1C0160C08 (IppUpdateCompartment.c)
 *     IppValidateCompartmentRwParameters @ 0x1C0160EE8 (IppValidateCompartmentRwParameters.c)
 */

volatile signed __int32 *__fastcall IppFindOrCreateCompartmentById(__int64 a1, int a2, char a3)
{
  __int64 v3; // r13
  volatile signed __int32 *CompartmentByIdUnderLock; // rbx
  _DWORD *Compartment; // rax
  __int64 v9; // rdx
  char v10; // di
  int Parameter; // eax
  int v12; // eax
  __int64 v13; // rdx
  volatile signed __int32 *v14; // rdi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-98h] BYREF
  __int64 v17; // [rsp+80h] [rbp-80h] BYREF
  __int64 v18; // [rsp+88h] [rbp-78h]
  char v19; // [rsp+6E0h] [rbp+5E0h]
  __int128 v20; // [rsp+6E4h] [rbp+5E4h]

  v3 = a1 + 17728;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 17744), &LockHandle);
  while ( *(_DWORD *)(v3 + 24) )
    ;
  CompartmentByIdUnderLock = IppFindCompartmentByIdUnderLock(v3, a2);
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
      *(_QWORD *)(Compartment + 1) = 0LL;
      *(_QWORD *)(Compartment + 3) = 0LL;
    }
    else
    {
      Parameter = NsiGetParameter(1LL, &NPI_MS_NDIS_MODULEID, 7LL);
      v10 = Parameter;
      if ( Parameter < 0 )
      {
LABEL_20:
        IppDereferenceCompartment((PVOID)CompartmentByIdUnderLock);
        CompartmentByIdUnderLock = 0LL;
        goto LABEL_21;
      }
      *((_BYTE *)CompartmentByIdUnderLock + 64) ^= (*((_BYTE *)CompartmentByIdUnderLock + 64) ^ ~(32 * v19)) & 0x40;
      *(_OWORD *)(CompartmentByIdUnderLock + 1) = v20;
    }
    LOBYTE(v9) = 1;
    v12 = IppNotifyCompartmentChangeToNlClients(CompartmentByIdUnderLock, v9);
    v10 = v12;
    if ( v12 >= 0 )
    {
      v13 = *(_QWORD *)(a1 + 32);
      v17 = -1LL;
      v18 = -1LL;
      if ( (int)NsiGetAllParameters(0LL, v13, 2LL) >= 0 && (int)IppValidateCompartmentRwParameters(&v17) >= 0 )
        IppUpdateCompartment(
          (_DWORD)CompartmentByIdUnderLock,
          v18,
          -1,
          -1,
          v17,
          0,
          SBYTE4(v17),
          SBYTE5(v17),
          SBYTE4(v18),
          SBYTE5(v18),
          SBYTE6(v18),
          255);
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 16), &LockHandle);
      while ( *(_DWORD *)(v3 + 24) )
        ;
      v14 = IppFindCompartmentByIdUnderLock(v3, a2);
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
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
    McTemplateK0qqqq(
      &MICROSOFT_TCPIP_PROVIDER_Context,
      &IP_COMPARTMENT_CREATION,
      &MICROSOFT_TCPIP_PROVIDER,
      a2,
      *(_WORD *)(a1 + 28),
      a3,
      v10);
  return CompartmentByIdUnderLock;
}
