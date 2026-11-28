/*
 * XREFs of EfspPostCreatePrepareAndSendFsctl @ 0x1C022780C
 * Callers:
 *     EfspPostCreate @ 0x1C0226FE0 (EfspPostCreate.c)
 * Callees:
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     memmove @ 0x1C002D000 (memmove.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     EfspDevCryptoSetup @ 0x1C0055BB8 (EfspDevCryptoSetup.c)
 *     EfspCanOffloadCrypto @ 0x1C0056378 (EfspCanOffloadCrypto.c)
 *     AllocateAndSetContextDataBlock @ 0x1C0224014 (AllocateAndSetContextDataBlock.c)
 *     FreeContextDataBlock @ 0x1C0224148 (FreeContextDataBlock.c)
 *     GetKeyBlobBufferEx @ 0x1C02241DC (GetKeyBlobBufferEx.c)
 *     EfspIsCryptoOffloadTurnedOffByOverride @ 0x1C022B0AC (EfspIsCryptoOffloadTurnedOffByOverride.c)
 */

__int64 __fastcall EfspPostCreatePrepareAndSendFsctl(
        _DEVICE_OBJECT *a1,
        _DEVICE_OBJECT *a2,
        __int64 a3,
        __int64 a4,
        char a5,
        int *a6,
        __int64 a7,
        void *a8,
        _DWORD *a9,
        _OWORD *a10)
{
  __int64 v11; // rcx
  _WORD *v12; // rsi
  _DWORD *v13; // r15
  int v14; // eax
  int v15; // eax
  int v16; // eax
  int v17; // eax
  NTSTATUS Status; // ebx
  int v19; // r14d
  int *v20; // rdi
  int v21; // eax
  size_t v22; // rbx
  unsigned int v23; // eax
  unsigned int v24; // r13d
  ULONG v25; // r12d
  _QWORD *v26; // rbx
  _DWORD *KeyBlobBuffer; // rax
  _WORD *PoolWithTag; // rax
  ULONG v29; // ecx
  _DEVICE_OBJECT *v30; // rbx
  PIRP v31; // rax
  _IRP *v32; // rcx
  __int64 v33; // rdi
  __int64 v34; // rax
  char v36; // [rsp+50h] [rbp-89h]
  char v37; // [rsp+51h] [rbp-88h] BYREF
  char v38; // [rsp+52h] [rbp-87h]
  _QWORD *v39; // [rsp+58h] [rbp-81h] BYREF
  unsigned int v40; // [rsp+60h] [rbp-79h]
  PDEVICE_OBJECT v41; // [rsp+68h] [rbp-71h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+70h] [rbp-69h] BYREF
  int *v43; // [rsp+80h] [rbp-59h]
  PDEVICE_OBJECT DeviceObject; // [rsp+88h] [rbp-51h]
  __int64 v45; // [rsp+90h] [rbp-49h]
  struct _KEVENT Event; // [rsp+98h] [rbp-41h] BYREF
  _BYTE Src[32]; // [rsp+B0h] [rbp-29h] BYREF

  v41 = a2;
  v45 = a3;
  DeviceObject = a1;
  v43 = (int *)a4;
  IoStatusBlock.Pointer = a8;
  memset(Src, 0, sizeof(Src));
  v11 = *(_QWORD *)(a4 + 8);
  *a9 = 0;
  v12 = 0LL;
  v13 = 0LL;
  v14 = *(_DWORD *)a4 & 0xFFFFFFF;
  v36 = 0;
  v37 = 0;
  v39 = 0LL;
  v38 = 0;
  v15 = v14 - 1;
  if ( !v15 )
  {
    *a10 = *(_OWORD *)(a7 + 16);
    *a9 = 1;
    v19 = 3;
    v20 = a6;
    goto LABEL_13;
  }
  v16 = v15 - 1;
  if ( !v16 )
  {
    v19 = 1;
    v13 = (_DWORD *)a7;
LABEL_11:
    v20 = (int *)Src;
    v21 = 0;
    goto LABEL_15;
  }
  v17 = v16 - 2;
  if ( v17 )
  {
    if ( v17 != 4 )
      return (unsigned int)-1073741811;
    v19 = 0;
    goto LABEL_11;
  }
  *a10 = *(_OWORD *)(v11 + 16);
  *a9 = 1;
  v20 = a6;
  v19 = ((*(int *)a4 >> 31) & 4) + 6;
  if ( a7 && (*(_DWORD *)(a4 + 4) & 1) == 0 )
  {
    v19 |= 1u;
LABEL_13:
    v13 = (_DWORD *)a7;
  }
  v21 = *a6;
LABEL_15:
  v22 = (unsigned int)(v21 + 32);
  v40 = v21 + 32;
  v23 = v21 + 32;
  if ( v13 )
  {
    if ( (int)v22 + *v13 < (unsigned int)v22 )
      return (unsigned int)-1073741675;
    v23 = v22 + *v13;
  }
  v24 = (v23 + 15) & 0xFFFFFFF0;
  if ( v24 < v23 || v24 + 32 < v24 )
    return (unsigned int)-1073741675;
  v25 = v24 + 32;
  if ( v41 )
  {
    if ( (a5 & 1) == 0 )
    {
      EfspCanOffloadCrypto(v41, v20[1], (__int64)IoStatusBlock.Pointer, &v37);
      v36 = v37;
      if ( v37 == 1 )
      {
        if ( (unsigned __int8)EfspIsCryptoOffloadTurnedOffByOverride() == 1 )
        {
          v36 = 0;
        }
        else
        {
          v39 = AllocateAndSetContextDataBlock(0LL);
          v26 = v39;
          if ( !v39 )
            return (unsigned int)-1073741670;
          KeyBlobBuffer = GetKeyBlobBufferEx(v20[1], 0, v20[2]);
          *v26 = KeyBlobBuffer;
          if ( !KeyBlobBuffer )
            goto LABEL_29;
          Status = EfspDevCryptoSetup(v41, 0);
          if ( Status < 0 )
            goto LABEL_45;
          v22 = v40;
          v38 = 1;
        }
      }
    }
  }
  PoolWithTag = ExAllocatePoolWithTag(PagedPool, v25, 0x6D736645u);
  v12 = PoolWithTag;
  if ( !PoolWithTag )
    goto LABEL_29;
  memset(PoolWithTag, 0, v25);
  *(_DWORD *)v12 = v19;
  v12[2] = 21327;
  *((_BYTE *)v12 + 6) = v36;
  *((_QWORD *)v12 + 1) = v39;
  *((_DWORD *)v12 + 4) = v19;
  *((_DWORD *)v12 + 6) = v19;
  *((_DWORD *)v12 + 5) = 1;
  *((_DWORD *)v12 + 7) = v24;
  memmove(v12 + 16, v20, v22);
  if ( v13 )
    memmove((char *)v12 + v22 + 32, v13, (unsigned int)*v13);
  if ( v20 != (int *)Src )
    memset(v20 + 8, 0, (unsigned int)*v20);
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  if ( *v43 >= 0 )
  {
    v29 = 590043;
  }
  else
  {
    v29 = 590039;
    *(_DWORD *)v12 = 3;
    *((_DWORD *)v12 + 4) = 3;
  }
  v30 = DeviceObject;
  v31 = IoBuildDeviceIoControlRequest(v29, DeviceObject, v12, v25, 0LL, 0, 0, &Event, &IoStatusBlock);
  v32 = v31;
  if ( !v31 )
  {
LABEL_29:
    Status = -1073741670;
    goto LABEL_45;
  }
  v33 = *((_QWORD *)v31 + 23);
  v34 = v45;
  *(_WORD *)(v33 - 72) = 13;
  *(_QWORD *)(v33 - 24) = *(_QWORD *)(*(_QWORD *)(v34 + 184) + 48LL);
  Status = IofCallDriver(v30, v32);
  if ( Status == 259 )
  {
    KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    Status = IoStatusBlock.Status;
  }
  if ( Status >= 0 )
    goto LABEL_47;
  Status = -1073741790;
LABEL_45:
  if ( v39 )
    FreeContextDataBlock((PVOID *)&v39);
LABEL_47:
  if ( v12 )
  {
    memset(v12, 0, v25);
    ExFreePoolWithTag(v12, 0);
  }
  if ( Status < 0 && v38 == 1 )
    EfspDevCryptoSetup(v41, 1);
  return (unsigned int)Status;
}
