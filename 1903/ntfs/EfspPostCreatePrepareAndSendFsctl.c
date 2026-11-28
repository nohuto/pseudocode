/*
 * XREFs of EfspPostCreatePrepareAndSendFsctl @ 0x1C025CADC
 * Callers:
 *     EfspPostCreate @ 0x1C025C254 (EfspPostCreate.c)
 * Callees:
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     memmove @ 0x1C002FCC0 (memmove.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     EfspDevCryptoSetup @ 0x1C005AFFC (EfspDevCryptoSetup.c)
 *     EfspCanOffloadCrypto @ 0x1C005BCF4 (EfspCanOffloadCrypto.c)
 *     AllocateAndSetContextDataBlock @ 0x1C025869C (AllocateAndSetContextDataBlock.c)
 *     FreeContextDataBlock @ 0x1C02587E4 (FreeContextDataBlock.c)
 *     GetKeyBlobBufferEx @ 0x1C0258888 (GetKeyBlobBufferEx.c)
 *     EfspIsCryptoOffloadTurnedOffByOverride @ 0x1C0260CE8 (EfspIsCryptoOffloadTurnedOffByOverride.c)
 *     EfspTraceLogAssert @ 0x1C0260EEC (EfspTraceLogAssert.c)
 */

__int64 __fastcall EfspPostCreatePrepareAndSendFsctl(
        _DEVICE_OBJECT *a1,
        _DEVICE_OBJECT *a2,
        __int64 a3,
        __int64 a4,
        char a5,
        int *a6,
        __int64 a7,
        size_t a8,
        _DWORD *a9,
        _OWORD *a10)
{
  int *v10; // rdx
  _WORD *v11; // r14
  _DWORD *v12; // r12
  __int64 v13; // rcx
  int v14; // eax
  int v15; // eax
  int v16; // eax
  int v17; // eax
  int Status; // ebx
  __int64 v19; // r8
  __int64 v20; // r9
  int v21; // r15d
  int *v22; // rdi
  int v23; // eax
  size_t v24; // rbx
  unsigned int v25; // eax
  unsigned int v26; // r13d
  size_t v27; // rax
  _QWORD *v28; // rbx
  _DWORD *KeyBlobBuffer; // rax
  unsigned int v30; // r15d
  _WORD *PoolWithTag; // rax
  ULONG v32; // ecx
  _DEVICE_OBJECT *v33; // rbx
  PIRP v34; // rax
  _IRP *v35; // rcx
  __int64 v36; // rdi
  __int64 v37; // rax
  char v39; // [rsp+50h] [rbp-A9h]
  char v40; // [rsp+51h] [rbp-A8h] BYREF
  char v41; // [rsp+52h] [rbp-A7h]
  unsigned int v42; // [rsp+54h] [rbp-A5h]
  _QWORD *v43; // [rsp+58h] [rbp-A1h] BYREF
  unsigned int v44; // [rsp+60h] [rbp-99h]
  PDEVICE_OBJECT v45; // [rsp+68h] [rbp-91h]
  size_t Size; // [rsp+70h] [rbp-89h]
  __int64 v47; // [rsp+78h] [rbp-81h]
  PDEVICE_OBJECT DeviceObject; // [rsp+80h] [rbp-79h]
  __int64 v49; // [rsp+88h] [rbp-71h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+90h] [rbp-69h] BYREF
  struct _KEVENT Event; // [rsp+A0h] [rbp-59h] BYREF
  _BYTE Src[56]; // [rsp+B8h] [rbp-41h] BYREF

  v45 = a2;
  v49 = a3;
  DeviceObject = a1;
  v47 = a4;
  Size = a8;
  memset(Src, 0, sizeof(Src));
  v10 = (int *)v47;
  memset(&Event, 0, sizeof(Event));
  v11 = 0LL;
  v12 = 0LL;
  v13 = *(_QWORD *)(v47 + 8);
  IoStatusBlock.Pointer = 0LL;
  IoStatusBlock.Information = 0LL;
  v39 = 0;
  v40 = 0;
  *a9 = 0;
  v14 = *v10 & 0xFFFFFFF;
  v43 = 0LL;
  v41 = 0;
  v15 = v14 - 1;
  if ( !v15 )
  {
    *a10 = *(_OWORD *)(a7 + 16);
    *a9 = 1;
    v21 = 3;
    v22 = a6;
    goto LABEL_13;
  }
  v16 = v15 - 1;
  if ( v16 )
  {
    v17 = v16 - 2;
    if ( v17 )
    {
      if ( v17 != 4 )
      {
        Status = -1073741811;
        v19 = 1673LL;
        v20 = 3221225485LL;
LABEL_57:
        EfspTraceLogAssert(v13, 1LL, v19, v20);
        return (unsigned int)Status;
      }
      v21 = 0;
      goto LABEL_11;
    }
    *a10 = *(_OWORD *)(v13 + 16);
    *a9 = 1;
    v22 = a6;
    v13 = ((*v10 >> 31) & 4u) + 6;
    v21 = ((*v10 >> 31) & 4) + 6;
    if ( !a7 || (v10[1] & 1) != 0 )
    {
LABEL_14:
      v23 = *a6;
      goto LABEL_15;
    }
    v21 |= 1u;
LABEL_13:
    v12 = (_DWORD *)a7;
    goto LABEL_14;
  }
  v21 = 1;
  v12 = (_DWORD *)a7;
LABEL_11:
  v22 = (int *)Src;
  v23 = 0;
LABEL_15:
  v24 = (unsigned int)(v23 + 56);
  v44 = v23 + 56;
  v25 = v23 + 56;
  if ( v12 )
  {
    v25 = v24 + *v12;
    if ( v25 < (unsigned int)v24 )
    {
      v19 = 1700LL;
LABEL_56:
      v20 = 3221225621LL;
      Status = -1073741675;
      goto LABEL_57;
    }
  }
  v26 = (v25 + 15) & 0xFFFFFFF0;
  if ( v26 < v25 )
  {
    v19 = 1706LL;
    goto LABEL_56;
  }
  v27 = v26 + 32;
  v42 = v27;
  if ( (unsigned int)v27 < v26 )
  {
    v19 = 1716LL;
    goto LABEL_56;
  }
  if ( v45 && (a5 & 1) == 0 )
  {
    EfspCanOffloadCrypto(v45, v22[1], Size, &v40);
    v39 = v40;
    if ( v40 == 1 )
    {
      if ( (unsigned __int8)EfspIsCryptoOffloadTurnedOffByOverride() == 1 )
      {
        v39 = 0;
      }
      else
      {
        v43 = AllocateAndSetContextDataBlock(0LL);
        v28 = v43;
        if ( !v43 )
          return (unsigned int)-1073741670;
        KeyBlobBuffer = GetKeyBlobBufferEx(v22[1], 0, v22[2]);
        *v28 = KeyBlobBuffer;
        if ( !KeyBlobBuffer )
          goto LABEL_29;
        Status = EfspDevCryptoSetup(v45, 0);
        if ( Status < 0 )
          goto LABEL_30;
        v24 = v44;
        v41 = 1;
      }
    }
    v27 = v26 + 32;
  }
  Size = v27;
  PoolWithTag = ExAllocatePoolWithTag(PagedPool, v27, 0x6D736645u);
  v11 = PoolWithTag;
  if ( !PoolWithTag )
  {
LABEL_29:
    Status = -1073741670;
LABEL_30:
    v30 = v42;
    goto LABEL_31;
  }
  memset(PoolWithTag, 0, Size);
  *(_DWORD *)v11 = v21;
  v11[2] = 21327;
  *((_BYTE *)v11 + 6) = v39;
  *((_QWORD *)v11 + 1) = v43;
  *((_DWORD *)v11 + 4) = v21;
  *((_DWORD *)v11 + 6) = v21;
  *((_DWORD *)v11 + 5) = 1;
  *((_DWORD *)v11 + 7) = v26;
  memmove(v11 + 16, v22, v24);
  if ( v12 )
    memmove((char *)v11 + v24 + 32, v12, (unsigned int)*v12);
  if ( v22 != (int *)Src )
    memset(v22 + 14, 0, (unsigned int)*v22);
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  if ( *(int *)v47 >= 0 )
  {
    v32 = 590043;
  }
  else
  {
    v32 = 590039;
    *(_DWORD *)v11 = 3;
    *((_DWORD *)v11 + 4) = 3;
  }
  v33 = DeviceObject;
  v30 = v26 + 32;
  v34 = IoBuildDeviceIoControlRequest(v32, DeviceObject, v11, v26 + 32, 0LL, 0, 0, &Event, &IoStatusBlock);
  v35 = v34;
  if ( v34 )
  {
    v36 = *((_QWORD *)v34 + 23);
    v37 = v49;
    *(_WORD *)(v36 - 72) = 13;
    *(_QWORD *)(v36 - 24) = *(_QWORD *)(*(_QWORD *)(v37 + 184) + 48LL);
    Status = IofCallDriver(v33, v35);
    if ( Status == 259 )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      Status = IoStatusBlock.Status;
    }
    if ( Status >= 0 )
      goto LABEL_33;
    Status = -1073741790;
  }
  else
  {
    Status = -1073741670;
  }
LABEL_31:
  if ( v43 )
    FreeContextDataBlock((PVOID *)&v43);
LABEL_33:
  if ( v11 )
  {
    memset(v11, 0, v30);
    ExFreePoolWithTag(v11, 0);
  }
  if ( Status < 0 && v41 == 1 )
    EfspDevCryptoSetup(v45, 1);
  return (unsigned int)Status;
}
