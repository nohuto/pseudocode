/*
 * XREFs of USBPORT_CreateRootHubPdo @ 0x1C0020B60
 * Callers:
 *     USBPORT_FdoPnP @ 0x1C000C0A0 (USBPORT_FdoPnP.c)
 * Callees:
 *     USBPORT_DeleteDeviceHandle @ 0x1C0004CCC (USBPORT_DeleteDeviceHandle.c)
 *     USBPORT_SetDeviceHandleState @ 0x1C001023C (USBPORT_SetDeviceHandleState.c)
 *     USBPORT_AssertSig @ 0x1C00108D0 (USBPORT_AssertSig.c)
 *     USBPORT_Core_IncIoRequestCount @ 0x1C001B700 (USBPORT_Core_IncIoRequestCount.c)
 *     USBPORT_AllocDeviceHandle @ 0x1C001F49C (USBPORT_AllocDeviceHandle.c)
 *     USBPORT_MakeRootHubPdoName @ 0x1C0021038 (USBPORT_MakeRootHubPdoName.c)
 *     USBPORT_InitRootHubDeviceHandle @ 0x1C0021160 (USBPORT_InitRootHubDeviceHandle.c)
 *     USBPORT_ComputeRootHubDeviceCaps @ 0x1C002126C (USBPORT_ComputeRootHubDeviceCaps.c)
 *     USBPORT_Core_InitIoRequestCount @ 0x1C002147C (USBPORT_Core_InitIoRequestCount.c)
 *     __security_check_cookie @ 0x1C00275B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0027690 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0027A00 (memset.c)
 */

__int64 __fastcall USBPORT_CreateRootHubPdo(__int64 a1, PDEVICE_OBJECT *a2)
{
  ULONG_PTR v2; // r14
  PDEVICE_OBJECT *v3; // r15
  unsigned int v5; // ebx
  void *v6; // r12
  __int64 v7; // rcx
  NTSTATUS RootHubPdoName; // edi
  PDEVICE_OBJECT v9; // rax
  __int64 v10; // rdx
  __int64 DeviceExtension; // rbx
  __int64 v12; // rcx
  struct _KEVENT *v13; // rax
  _WORD *v14; // rdi
  unsigned int v15; // r15d
  SIZE_T v16; // r13
  _WORD *PoolWithTag; // rax
  _WORD *v18; // r12
  __int64 v19; // rdx
  signed __int32 v20; // eax
  __int64 v21; // rcx
  __int16 v22; // ax
  _WORD *v23; // rdi
  __int64 v24; // rcx
  __int64 v25; // rdx
  signed __int32 v26; // eax
  __int64 v27; // rcx
  __int64 v28; // rcx
  _WORD *v29; // rdi
  __int64 v30; // rdx
  __int64 v31; // rcx
  _WORD *v32; // rax
  __int64 v33; // rcx
  __int64 v34; // rcx
  unsigned int v35; // edx
  __int64 v36; // r8
  __int64 v37; // rcx
  __int64 v39; // rdx
  PDEVICE_OBJECT DeviceObject; // [rsp+40h] [rbp-29h] BYREF
  _WORD *v41; // [rsp+48h] [rbp-21h]
  int v42; // [rsp+50h] [rbp-19h]
  PDEVICE_OBJECT *v43; // [rsp+58h] [rbp-11h]
  _UNICODE_STRING DeviceName; // [rsp+60h] [rbp-9h] BYREF
  __int64 v45; // [rsp+70h] [rbp+7h] BYREF
  __int64 v46; // [rsp+78h] [rbp+Fh]

  v2 = *(_QWORD *)(a1 + 64);
  v3 = a2;
  v43 = a2;
  DeviceObject = 0LL;
  v5 = 0;
  v6 = 0LL;
  USBPORT_AssertSig(v2, *(_DWORD *)v2, 0x4F444648u);
  while ( 1 )
  {
    DeviceObject = 0LL;
    RootHubPdoName = USBPORT_MakeRootHubPdoName(v7, &DeviceName, v5);
    if ( RootHubPdoName < 0 )
      break;
    ++v5;
    RootHubPdoName = IoCreateDevice(
                       **(PDRIVER_OBJECT **)(v2 + 1096),
                       0x1C00u,
                       &DeviceName,
                       0x2Au,
                       0x100u,
                       0,
                       &DeviceObject);
    RtlFreeUnicodeString(&DeviceName);
    if ( RootHubPdoName != -1073741771 )
    {
      if ( RootHubPdoName < 0 )
        return (unsigned int)RootHubPdoName;
      v9 = DeviceObject;
      *v3 = DeviceObject;
      v10 = *(_QWORD *)(a1 + 64);
      DeviceExtension = (__int64)v9->DeviceExtension;
      if ( *(_QWORD *)(v10 + 40) )
      {
        v12 = *(_QWORD *)(v10 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
        *(_DWORD *)v12 = 1329877106;
        *(_QWORD *)(v12 + 8) = DeviceObject;
        *(_QWORD *)(v12 + 16) = DeviceExtension;
        *(_QWORD *)(v12 + 24) = 0LL;
      }
      *(_DWORD *)DeviceExtension = 1329877074;
      *(_QWORD *)(DeviceExtension + 16) = a1;
      USBPORT_Core_InitIoRequestCount(DeviceObject);
      USBPORT_Core_IncIoRequestCount((__int64)DeviceObject, DeviceExtension + 688, DeviceExtension, 1919109202, 0);
      USBPORT_ComputeRootHubDeviceCaps(a1, DeviceObject);
      *(_DWORD *)(DeviceExtension + 64) = 0;
      v13 = USBPORT_AllocDeviceHandle(a1);
      *(_QWORD *)(DeviceExtension + 1024) = v13;
      if ( v13 )
      {
        *(_BYTE *)(DeviceExtension + 1040) = 0;
        v45 = 0LL;
        v46 = 0LL;
        (*(void (__fastcall **)(_QWORD, __int64 *))(*(_QWORD *)(v2 + 1096) + 304LL))(*(_QWORD *)(v2 + 1088), &v45);
        v14 = 0LL;
        v15 = ((unsigned int)v45 >> 3) + 1;
        v41 = 0LL;
        v42 = 2 * v15 + 7;
        v16 = 2 * v15 + 50;
        PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, v16, 0x70627375u);
        v18 = PoolWithTag;
        if ( PoolWithTag )
        {
          memset(PoolWithTag, 0, (unsigned int)v16);
          v14 = v18;
          v41 = v18;
        }
        v6 = v14;
        if ( v14 )
        {
          v19 = *(_QWORD *)(a1 + 64);
          if ( *(_QWORD *)(v19 + 40) )
          {
            v20 = _InterlockedExchangeAdd((volatile signed __int32 *)(v19 + 24), 0xFFFFFFFF);
            v14 = v41;
            v21 = *(_QWORD *)(v19 + 40) + 32LL * ((unsigned int)(v20 - 1) & *(_DWORD *)(v19 + 32));
            *(_DWORD *)v21 = 1396992114;
            *(_QWORD *)(v21 + 8) = v14;
            *(_QWORD *)(v21 + 16) = v16;
            *(_QWORD *)(v21 + 24) = v15;
          }
          *(_QWORD *)(DeviceExtension + 1080) = v14;
          *(_QWORD *)(DeviceExtension + 1048) = v14;
          *(_OWORD *)v14 = RH_DeviceDescriptor;
          v14[8] = word_1C0047530;
          if ( (*(_DWORD *)(v2 + 1320) & 0x10) != 0 )
          {
            *(_WORD *)(*(_QWORD *)(DeviceExtension + 1048) + 2LL) = 512;
            *(_BYTE *)(*(_QWORD *)(DeviceExtension + 1048) + 7LL) = 64;
          }
          v22 = *(_WORD *)(v2 + 1364);
          v23 = v14 + 9;
          v24 = *(_QWORD *)(DeviceExtension + 1048);
          v41 = v23;
          *(_WORD *)(v24 + 8) = v22;
          *(_WORD *)(*(_QWORD *)(DeviceExtension + 1048) + 10LL) = *(_WORD *)(v2 + 1366);
          *(_WORD *)(*(_QWORD *)(DeviceExtension + 1048) + 12LL) = *(unsigned __int8 *)(v2 + 1368);
          *(_QWORD *)(DeviceExtension + 1056) = v23;
          v25 = *(_QWORD *)(a1 + 64);
          if ( *(_QWORD *)(v25 + 40) )
          {
            v26 = _InterlockedDecrement((volatile signed __int32 *)(v25 + 24));
            v23 = v41;
            v27 = *(_QWORD *)(v25 + 40) + 32LL * ((unsigned int)v26 & *(_DWORD *)(v25 + 32));
            *(_DWORD *)v27 = 1396926578;
            *(_QWORD *)(v27 + 8) = v23;
            *(_QWORD *)(v27 + 16) = 0LL;
            *(_QWORD *)(v27 + 24) = 0LL;
          }
          v28 = *(_QWORD *)(DeviceExtension + 1056);
          *(_OWORD *)v28 = RH_ConfigurationDescriptor;
          *(_QWORD *)(v28 + 16) = 0x8038105070000LL;
          *(_BYTE *)(v28 + 24) = 10;
          *(_WORD *)(*(_QWORD *)(DeviceExtension + 1056) + 22LL) = ((unsigned int)v45 >> 3) + 1;
          if ( *(_BYTE *)(v2 + 5777) )
            *(_BYTE *)(*(_QWORD *)(DeviceExtension + 1056) + 16LL) = 1;
          v29 = (_WORD *)((char *)v23 + 25);
          *(_QWORD *)(DeviceExtension + 1064) = v29;
          v30 = *(_QWORD *)(a1 + 64);
          v41 = v29;
          if ( *(_QWORD *)(v30 + 40) )
          {
            v31 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v30 + 24)) & *(_DWORD *)(v30 + 32);
            v32 = v41;
            v33 = *(_QWORD *)(v30 + 40) + 32 * v31;
            *(_DWORD *)v33 = 1397254258;
            *(_QWORD *)(v33 + 8) = v32;
            *(_QWORD *)(v33 + 16) = 0LL;
            *(_QWORD *)(v33 + 24) = 0LL;
          }
          v34 = *(_QWORD *)(DeviceExtension + 1064);
          v35 = 0;
          *(_DWORD *)v34 = RH_HubDescriptor;
          *(_WORD *)(v34 + 4) = 0;
          *(_BYTE *)(v34 + 6) = 0;
          **(_BYTE **)(DeviceExtension + 1064) = v42;
          *(_BYTE *)(*(_QWORD *)(DeviceExtension + 1064) + 2LL) = v45;
          *(_WORD *)(*(_QWORD *)(DeviceExtension + 1064) + 3LL) = WORD2(v45);
          *(_BYTE *)(*(_QWORD *)(DeviceExtension + 1064) + 5LL) = v46;
          *(_BYTE *)(*(_QWORD *)(DeviceExtension + 1064) + 6LL) = BYTE4(v46);
          if ( v15 )
          {
            v36 = 0LL;
            do
            {
              v37 = v15 + v35++;
              *(_BYTE *)(v36 + *(_QWORD *)(DeviceExtension + 1064) + 7) = 0;
              ++v36;
              *(_BYTE *)(v37 + *(_QWORD *)(DeviceExtension + 1064) + 7) = -1;
            }
            while ( v35 < v15 );
          }
          RootHubPdoName = USBPORT_InitRootHubDeviceHandle(a1);
          if ( RootHubPdoName >= 0 )
          {
            USBPORT_SetDeviceHandleState(a1, *(_QWORD *)(DeviceExtension + 1024), 4, 13);
            DeviceObject->StackSize = *(_BYTE *)(a1 + 76);
            *(_BYTE *)(DeviceExtension + 1116) = 0;
            KeInitializeSemaphore((PRKSEMAPHORE)(DeviceExtension + 1120), 1, 1);
            RootHubPdoName = 0;
            *(_QWORD *)(DeviceExtension + 100) = -1LL;
            *(_QWORD *)(DeviceExtension + 108) = -1LL;
            *(_QWORD *)(DeviceExtension + 76) = -1LL;
            *(_QWORD *)(DeviceExtension + 84) = -1LL;
            DeviceObject->Flags |= 0x2000u;
            DeviceObject->Flags &= ~0x80u;
            return (unsigned int)RootHubPdoName;
          }
        }
        else
        {
          RootHubPdoName = -1073741670;
        }
        v3 = v43;
      }
      else
      {
        RootHubPdoName = -1073741670;
      }
      v39 = *(_QWORD *)(DeviceExtension + 1024);
      if ( v39 )
      {
        USBPORT_DeleteDeviceHandle(a1, v39, 0xCu);
        *(_QWORD *)(DeviceExtension + 1024) = 0LL;
      }
      if ( v6 )
        ExFreePoolWithTag(v6, 0x70627375u);
      if ( DeviceObject )
        IoDeleteDevice(DeviceObject);
      *v3 = 0LL;
      return (unsigned int)RootHubPdoName;
    }
  }
  return (unsigned int)RootHubPdoName;
}
