/*
 * XREFs of USBPORT_GetUrsDeviceInfo @ 0x1C00336B0
 * Callers:
 *     USBPORT_StartDevice @ 0x1C001AE4C (USBPORT_StartDevice.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C000D7D0 (USBPORT_AssertSig.c)
 *     memmove @ 0x1C0022B40 (memmove.c)
 *     memset @ 0x1C0022E80 (memset.c)
 */

__int64 __fastcall USBPORT_GetUrsDeviceInfo(__int64 a1)
{
  ULONG_PTR v1; // rdi
  ULONG OutputBufferLength; // r15d
  unsigned int v4; // r13d
  ULONG *PoolWithTag; // rax
  ULONG *OutputBuffer; // rsi
  _IRP *v7; // rax
  NTSTATUS Status; // ebx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  unsigned __int16 *v15; // r15
  unsigned __int16 v16; // ax
  void **v17; // rsi
  unsigned int v18; // r13d
  PVOID v19; // rax
  PVOID v20; // r12
  __int64 v21; // rdx
  __int64 v22; // rcx
  unsigned __int32 v23; // ecx
  __int64 v24; // rdx
  __int64 v25; // rdx
  __int64 v26; // rcx
  void *v27; // rcx
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-30h] BYREF
  struct _KEVENT Event; // [rsp+60h] [rbp-20h] BYREF
  ULONG *P; // [rsp+B0h] [rbp+30h]

  v1 = *(_QWORD *)(a1 + 64);
  IoStatusBlock.Pointer = 0LL;
  IoStatusBlock.Information = 0LL;
  memset(&Event, 0, sizeof(Event));
  USBPORT_AssertSig(v1, *(_DWORD *)v1, 0x4F444648u);
  OutputBufferLength = 336;
  v4 = 0;
  while ( 1 )
  {
    if ( !OutputBufferLength
      || (PoolWithTag = (ULONG *)ExAllocatePoolWithTag(NonPagedPoolNx, OutputBufferLength, 0x70627375u),
          (OutputBuffer = PoolWithTag) == 0LL) )
    {
      v25 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v25 + 40) )
      {
        v26 = *(_QWORD *)(v25 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v25 + 24)) & *(_DWORD *)(v25 + 32));
        *(_DWORD *)v26 = 827544149;
        *(_QWORD *)(v26 + 8) = a1;
        *(_QWORD *)(v26 + 16) = v1;
        *(_QWORD *)(v26 + 24) = 0LL;
      }
      Status = -1073741670;
      goto LABEL_40;
    }
    memset(PoolWithTag, 0, OutputBufferLength);
    P = OutputBuffer;
    KeInitializeEvent(&Event, SynchronizationEvent, 0);
    v7 = IoBuildDeviceIoControlRequest(
           0x2A0004u,
           *(PDEVICE_OBJECT *)(v1 + 1032),
           0LL,
           0,
           OutputBuffer,
           OutputBufferLength,
           1u,
           &Event,
           &IoStatusBlock);
    if ( !v7 )
      break;
    Status = IofCallDriver(*(PDEVICE_OBJECT *)(v1 + 1032), v7);
    if ( Status == 259 )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      Status = IoStatusBlock.Status;
    }
    if ( Status != -2147483643 )
    {
      if ( Status >= 0 )
      {
        if ( OutputBuffer[1] == 1 )
        {
          v15 = (unsigned __int16 *)(OutputBuffer + 2);
          v16 = *((_WORD *)OutputBuffer + 6);
          v17 = (void **)(v1 + 1512);
          if ( v1 != -1512LL )
          {
            *v17 = 0LL;
            if ( v16 )
            {
              v18 = v16;
              v19 = ExAllocatePoolWithTag(NonPagedPoolNx, v16, 0x70627375u);
              v20 = v19;
              if ( v19 )
              {
                memset(v19, 0, v18);
                *v17 = v20;
              }
            }
          }
          if ( *v17 )
          {
            memmove(*v17, v15, v15[2]);
            *(_DWORD *)(v1 + 1520) = v15[2];
            *(_DWORD *)(v1 + 1360) = 1;
            *(_BYTE *)(v1 + 2096) = 1;
            v23 = _InterlockedIncrement(&AcpiHcDevFunc);
            *(_DWORD *)(v1 + 1352) = HIWORD(v23);
            *(_DWORD *)(v1 + 1348) = (unsigned __int16)v23;
          }
          else
          {
            v21 = *(_QWORD *)(a1 + 64);
            if ( *(_QWORD *)(v21 + 40) )
            {
              v22 = *(_QWORD *)(v21 + 40)
                  + 32LL
                  * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v21 + 24)) & *(_DWORD *)(v21 + 32));
              *(_DWORD *)v22 = 894653013;
              *(_QWORD *)(v22 + 8) = a1;
              *(_QWORD *)(v22 + 16) = v1;
              *(_QWORD *)(v22 + 24) = 0LL;
            }
            Status = -1073741670;
          }
        }
        else if ( OutputBuffer[1] == 2 )
        {
          *(_DWORD *)(v1 + 1344) = OutputBuffer[2];
          *(_DWORD *)(v1 + 1348) = *((unsigned __int16 *)OutputBuffer + 6);
          *(_DWORD *)(v1 + 1352) = *((unsigned __int16 *)OutputBuffer + 7);
          *(_OWORD *)(v1 + 1376) = *((_OWORD *)OutputBuffer + 1);
          *(_OWORD *)(v1 + 1392) = *((_OWORD *)OutputBuffer + 2);
          *(_OWORD *)(v1 + 1408) = *((_OWORD *)OutputBuffer + 3);
          *(_OWORD *)(v1 + 1424) = *((_OWORD *)OutputBuffer + 4);
        }
        else
        {
          v13 = *(_QWORD *)(a1 + 64);
          if ( *(_QWORD *)(v13 + 40) )
          {
            v14 = *(_QWORD *)(v13 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v13 + 24)) & *(_DWORD *)(v13 + 32));
            *(_DWORD *)v14 = 911430229;
            *(_QWORD *)(v14 + 8) = a1;
            *(_QWORD *)(v14 + 16) = (int)OutputBuffer[1];
            *(_QWORD *)(v14 + 24) = 0LL;
          }
          Status = -1073741822;
        }
      }
      else
      {
LABEL_13:
        v11 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v11 + 40) )
        {
          v12 = *(_QWORD *)(v11 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
          *(_DWORD *)v12 = 877875797;
          *(_QWORD *)(v12 + 16) = Status;
          goto LABEL_32;
        }
      }
      goto LABEL_33;
    }
    v9 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v9 + 40) )
    {
      v10 = *(_QWORD *)(v9 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v9 + 24)) & *(_DWORD *)(v9 + 32));
      *(_DWORD *)v10 = 861098581;
      *(_QWORD *)(v10 + 8) = a1;
      *(_QWORD *)(v10 + 16) = IoStatusBlock.Information;
      *(_QWORD *)(v10 + 24) = v4 + 1;
    }
    OutputBufferLength = *OutputBuffer;
    ExFreePoolWithTag(OutputBuffer, 0x70627375u);
    ++v4;
    P = 0LL;
    if ( v4 >= 2 )
      goto LABEL_13;
  }
  v24 = *(_QWORD *)(a1 + 64);
  Status = -1073741670;
  if ( *(_QWORD *)(v24 + 40) )
  {
    v12 = *(_QWORD *)(v24 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v24 + 24)) & *(_DWORD *)(v24 + 32));
    *(_DWORD *)v12 = 844321365;
    *(_QWORD *)(v12 + 16) = -1073741670LL;
LABEL_32:
    *(_QWORD *)(v12 + 24) = 0LL;
    *(_QWORD *)(v12 + 8) = a1;
  }
LABEL_33:
  if ( P )
    ExFreePoolWithTag(P, 0x70627375u);
  if ( Status < 0 )
  {
LABEL_40:
    v27 = *(void **)(v1 + 1512);
    if ( v27 )
    {
      ExFreePoolWithTag(v27, 0x70627375u);
      *(_QWORD *)(v1 + 1512) = 0LL;
      *(_DWORD *)(v1 + 1520) = 0;
    }
  }
  return (unsigned int)Status;
}
