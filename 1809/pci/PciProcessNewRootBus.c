/*
 * XREFs of PciProcessNewRootBus @ 0x1C0044BFC
 * Callers:
 *     PciAddDevice @ 0x1C00427B0 (PciAddDevice.c)
 * Callees:
 *     PciHibernateInfoReset @ 0x1C00067EC (PciHibernateInfoReset.c)
 *     __security_check_cookie @ 0x1C000B320 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C000C0E0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C000C440 (memset.c)
 *     _TlgCreateSz @ 0x1C00138E4 (_TlgCreateSz.c)
 *     _TlgKeywordOn @ 0x1C001391C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1C0013950 (_TlgWrite.c)
 *     PciQueryRootBusInterface @ 0x1C004449C (PciQueryRootBusInterface.c)
 *     ExpressProcessNewRootComplex @ 0x1C0044E94 (ExpressProcessNewRootComplex.c)
 */

__int64 __fastcall PciProcessNewRootBus(__int64 a1)
{
  PVOID PoolWithTag; // rax
  __int64 StartContext; // rdi
  int RootBusInterface; // ebx
  int v5; // ecx
  int v6; // ecx
  ULONGLONG v7; // rdx
  const struct _TlgProvider_t *v8; // rcx
  struct _KEVENT *v9; // rbx
  __int64 v10; // r14
  TraceLoggingHProvider v12; // rcx
  LPCGUID v13; // r8
  LPCGUID v14; // r9
  TraceLoggingHProvider v15; // rcx
  LPCGUID v16; // r8
  LPCGUID v17; // r9
  HANDLE ThreadHandle; // [rsp+40h] [rbp-69h] BYREF
  PVOID Object; // [rsp+48h] [rbp-61h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-59h] BYREF
  EVENT_DATA_DESCRIPTOR pData; // [rsp+80h] [rbp-29h] BYREF
  _EVENT_DATA_DESCRIPTOR pDesc; // [rsp+A0h] [rbp-9h] BYREF
  EVENT_DATA_DESCRIPTOR v23; // [rsp+B0h] [rbp+7h] BYREF
  _EVENT_DATA_DESCRIPTOR v24; // [rsp+D0h] [rbp+27h] BYREF

  PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, 0x638uLL, 0x42696350u);
  StartContext = (__int64)PoolWithTag;
  if ( !PoolWithTag )
    return (unsigned int)-1073741670;
  memset(PoolWithTag, 0, 0x638uLL);
  *(_QWORD *)(StartContext + 16) = a1;
  *(_QWORD *)(a1 + 88) = StartContext;
  *(_QWORD *)(StartContext + 1112) = StartContext + 1104;
  *(_QWORD *)(StartContext + 1104) = StartContext + 1104;
  *(_QWORD *)(StartContext + 1128) = StartContext + 1120;
  *(_QWORD *)(StartContext + 1120) = StartContext + 1120;
  *(_QWORD *)(StartContext + 1144) = StartContext + 1136;
  *(_QWORD *)(StartContext + 1136) = StartContext + 1136;
  *(_QWORD *)(StartContext + 1160) = StartContext + 1152;
  *(_QWORD *)(StartContext + 1152) = StartContext + 1152;
  *(_QWORD *)(StartContext + 1176) = StartContext + 1168;
  *(_QWORD *)(StartContext + 1168) = StartContext + 1168;
  *(_QWORD *)(StartContext + 1192) = StartContext + 1184;
  *(_QWORD *)(StartContext + 1184) = StartContext + 1184;
  *(_QWORD *)(StartContext + 1208) = StartContext + 1200;
  *(_QWORD *)(StartContext + 1200) = StartContext + 1200;
  *(_QWORD *)(StartContext + 1224) = StartContext + 1216;
  *(_QWORD *)(StartContext + 1216) = StartContext + 1216;
  *(_QWORD *)(StartContext + 1240) = StartContext + 1232;
  *(_QWORD *)(StartContext + 1232) = StartContext + 1232;
  KeInitializeSpinLock((PKSPIN_LOCK)(StartContext + 1504));
  RtlInitializeBitMap((PRTL_BITMAP)(StartContext + 1512), (PULONG)(StartContext + 1528), 0x100u);
  PciHibernateInfoReset(StartContext + 1504);
  RootBusInterface = PciQueryRootBusInterface(StartContext);
  if ( RootBusInterface < 0 )
    goto LABEL_21;
  (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)(StartContext + 32) + 64LL))(
    *(_QWORD *)(*(_QWORD *)(StartContext + 32) + 8LL),
    StartContext + 40);
  v5 = *(_DWORD *)(StartContext + 40);
  *(_DWORD *)(a1 + 240) = v5;
  v6 = v5 - 2;
  if ( !v6 )
  {
LABEL_8:
    _InterlockedOr64((volatile signed __int64 *)(a1 + 680), 0x10uLL);
    goto LABEL_9;
  }
  if ( v6 == 1 )
  {
    RootBusInterface = ExpressProcessNewRootComplex(a1);
    if ( RootBusInterface >= 0 )
    {
      if ( (*(_DWORD *)(StartContext + 72) & 0x10) != 0 || (PciSystemWideHackFlags & 0x80u) != 0 )
      {
        if ( (unsigned int)dword_1C002C0C8 > 5 && TlgKeywordOn(v8, v7) )
        {
          TlgCreateSz(&v24, "Native");
          TlgWrite(v15, &unk_1C0024E9F, v16, v17, 3u, &v23);
        }
      }
      else if ( (unsigned int)dword_1C002C0C8 > 5 && TlgKeywordOn(v8, v7) )
      {
        TlgCreateSz(&pDesc, "BIOS Controlled");
        TlgWrite(v12, &unk_1C0024E6D, v13, v14, 3u, &pData);
      }
      goto LABEL_8;
    }
LABEL_21:
    ExFreePoolWithTag((PVOID)StartContext, 0x42696350u);
    *(_QWORD *)(a1 + 88) = 0LL;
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
  KeInitializeSpinLock((PKSPIN_LOCK)(StartContext + 1256));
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
                       (PVOID)StartContext);
  if ( RootBusInterface < 0 )
    goto LABEL_21;
  RootBusInterface = ObReferenceObjectByHandle(ThreadHandle, 0x1FFFFFu, 0LL, 0, &Object, 0LL);
  *(_QWORD *)(StartContext + 1248) = Object;
  ZwClose(ThreadHandle);
  return (unsigned int)RootBusInterface;
}
