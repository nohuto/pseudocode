/*
 * XREFs of PciProcessNewRootBus @ 0x1C0056520
 * Callers:
 *     PciAddDevice @ 0x1C00407B0 (PciAddDevice.c)
 * Callees:
 *     PciHibernateInfoReset @ 0x1C0010F48 (PciHibernateInfoReset.c)
 *     __security_check_cookie @ 0x1C0011640 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0012DE0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00130C0 (memset.c)
 *     _tlgKeywordOn @ 0x1C00188B0 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C00188E4 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     ExpressProcessNewRootComplex @ 0x1C00567D4 (ExpressProcessNewRootComplex.c)
 *     PciQueryRootBusInterface @ 0x1C00568B4 (PciQueryRootBusInterface.c)
 */

__int64 __fastcall PciProcessNewRootBus(__int64 a1)
{
  char *PoolWithTag; // rax
  char *StartContext; // rdi
  NTSTATUS RootBusInterface; // ebx
  __int64 v5; // rdx
  __int64 v6; // r8
  int v7; // ecx
  int v8; // ecx
  struct _KEVENT *v9; // rbx
  __int64 v10; // r14
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  unsigned __int8 *v15; // rdx
  _EVENT_DATA_DESCRIPTOR *v16; // rax
  HANDLE ThreadHandle; // [rsp+40h] [rbp-69h] BYREF
  PVOID Object; // [rsp+48h] [rbp-61h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-59h] BYREF
  _EVENT_DATA_DESCRIPTOR v20; // [rsp+80h] [rbp-29h] BYREF
  const char *v21; // [rsp+A0h] [rbp-9h]
  int v22; // [rsp+A8h] [rbp-1h]
  int v23; // [rsp+ACh] [rbp+3h]
  char v24; // [rsp+B0h] [rbp+7h] BYREF
  const char *v25; // [rsp+D0h] [rbp+27h]
  int v26; // [rsp+D8h] [rbp+2Fh]
  int v27; // [rsp+DCh] [rbp+33h]

  ThreadHandle = 0LL;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  PoolWithTag = (char *)ExAllocatePoolWithTag(NonPagedPoolNx, 0x638uLL, 0x42696350u);
  StartContext = PoolWithTag;
  if ( !PoolWithTag )
    return (unsigned int)-1073741670;
  memset(PoolWithTag, 0, 0x638uLL);
  *((_QWORD *)StartContext + 2) = a1;
  *(_QWORD *)(a1 + 136) = StartContext;
  *((_QWORD *)StartContext + 139) = StartContext + 1104;
  *((_QWORD *)StartContext + 138) = StartContext + 1104;
  *((_QWORD *)StartContext + 141) = StartContext + 1120;
  *((_QWORD *)StartContext + 140) = StartContext + 1120;
  *((_QWORD *)StartContext + 143) = StartContext + 1136;
  *((_QWORD *)StartContext + 142) = StartContext + 1136;
  *((_QWORD *)StartContext + 145) = StartContext + 1152;
  *((_QWORD *)StartContext + 144) = StartContext + 1152;
  *((_QWORD *)StartContext + 147) = StartContext + 1168;
  *((_QWORD *)StartContext + 146) = StartContext + 1168;
  *((_QWORD *)StartContext + 149) = StartContext + 1184;
  *((_QWORD *)StartContext + 148) = StartContext + 1184;
  *((_QWORD *)StartContext + 151) = StartContext + 1200;
  *((_QWORD *)StartContext + 150) = StartContext + 1200;
  *((_QWORD *)StartContext + 153) = StartContext + 1216;
  *((_QWORD *)StartContext + 152) = StartContext + 1216;
  *((_QWORD *)StartContext + 155) = StartContext + 1232;
  *((_QWORD *)StartContext + 154) = StartContext + 1232;
  KeInitializeSpinLock((PKSPIN_LOCK)StartContext + 188);
  RtlInitializeBitMap((PRTL_BITMAP)(StartContext + 1512), (PULONG)StartContext + 382, 0x100u);
  PciHibernateInfoReset((__int64)(StartContext + 1504));
  RootBusInterface = PciQueryRootBusInterface(StartContext);
  if ( RootBusInterface < 0 )
    goto LABEL_22;
  (*(void (__fastcall **)(_QWORD, char *))(*((_QWORD *)StartContext + 4) + 64LL))(
    *(_QWORD *)(*((_QWORD *)StartContext + 4) + 8LL),
    StartContext + 40);
  v7 = *((_DWORD *)StartContext + 10);
  *(_DWORD *)(a1 + 288) = v7;
  v8 = v7 - 2;
  if ( !v8 )
    goto LABEL_8;
  if ( v8 == 1 )
  {
    RootBusInterface = ExpressProcessNewRootComplex(a1, v5, v6);
    if ( RootBusInterface >= 0 )
    {
      if ( (*((_DWORD *)StartContext + 18) & 0x10) != 0 || (PciSystemWideHackFlags & 0x80u) != 0 )
      {
        if ( (unsigned int)dword_1C0034288 <= 5 || !tlgKeywordOn() )
          goto LABEL_8;
        v27 = 0;
        v25 = "Native";
        v15 = (unsigned __int8 *)&dword_1C002D553;
        v16 = (_EVENT_DATA_DESCRIPTOR *)&v24;
        v26 = 7;
      }
      else
      {
        if ( (unsigned int)dword_1C0034288 <= 5 || !tlgKeywordOn() )
          goto LABEL_8;
        v23 = 0;
        v21 = "BIOS Controlled";
        v15 = (unsigned __int8 *)&unk_1C002D521;
        v16 = &v20;
        v22 = 16;
      }
      tlgWriteTransfer_EtwWriteTransfer(v12, v15, v13, v14, 3u, v16);
LABEL_8:
      _InterlockedOr64((volatile signed __int64 *)(a1 + 728), 0x10uLL);
      goto LABEL_9;
    }
LABEL_22:
    ExFreePoolWithTag(StartContext, 0x42696350u);
    *(_QWORD *)(a1 + 136) = 0LL;
    return (unsigned int)RootBusInterface;
  }
LABEL_9:
  v9 = (struct _KEVENT *)(StartContext + 1264);
  v10 = 10LL;
  do
  {
    KeInitializeEvent(v9++, SynchronizationEvent, 0);
    --v10;
  }
  while ( v10 );
  KeInitializeSpinLock((PKSPIN_LOCK)StartContext + 157);
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = 0LL;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = 512;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  RootBusInterface = PsCreateSystemThread(
                       &ThreadHandle,
                       0,
                       &ObjectAttributes,
                       0LL,
                       0LL,
                       (PKSTART_ROUTINE)RootPmeEventDispatcher,
                       StartContext);
  if ( RootBusInterface < 0 )
    goto LABEL_22;
  Object = 0LL;
  RootBusInterface = ObReferenceObjectByHandle(ThreadHandle, 0x1FFFFFu, 0LL, 0, &Object, 0LL);
  *((_QWORD *)StartContext + 156) = Object;
  ZwClose(ThreadHandle);
  return (unsigned int)RootBusInterface;
}
