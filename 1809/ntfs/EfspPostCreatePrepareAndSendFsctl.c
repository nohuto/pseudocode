/*
 * XREFs of EfspPostCreatePrepareAndSendFsctl @ 0x1C0251BEC
 * Callers:
 *     EfspPostCreate @ 0x1C0251364 (EfspPostCreate.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     EfspDevCryptoSetup @ 0x1C005AB84 (EfspDevCryptoSetup.c)
 *     EfspCanOffloadCrypto @ 0x1C005B874 (EfspCanOffloadCrypto.c)
 *     AllocateAndSetContextDataBlock @ 0x1C024D850 (AllocateAndSetContextDataBlock.c)
 *     FreeContextDataBlock @ 0x1C024D998 (FreeContextDataBlock.c)
 *     GetKeyBlobBufferEx @ 0x1C024DA3C (GetKeyBlobBufferEx.c)
 *     EfspIsCryptoOffloadTurnedOffByOverride @ 0x1C0255E38 (EfspIsCryptoOffloadTurnedOffByOverride.c)
 *     EfspTraceLogAssert @ 0x1C025603C (EfspTraceLogAssert.c)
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
  unsigned int v24; // edx
  unsigned int v25; // ebx
  unsigned int v26; // eax
  unsigned int v27; // r13d
  _QWORD *v28; // rbx
  _DWORD *KeyBlobBuffer; // rax
  _WORD *PoolWithTag; // rax
  __int64 v31; // r15
  ULONG v32; // ecx
  ULONG v33; // r9d
  _DEVICE_OBJECT *v34; // rbx
  PIRP v35; // rax
  _IRP *v36; // rcx
  __int64 v37; // rdi
  __int64 v38; // rax
  char v40; // [rsp+50h] [rbp-99h]
  char v41; // [rsp+51h] [rbp-98h] BYREF
  char v42; // [rsp+52h] [rbp-97h]
  unsigned int v43; // [rsp+54h] [rbp-95h]
  _QWORD *v44; // [rsp+58h] [rbp-91h] BYREF
  size_t Size; // [rsp+60h] [rbp-89h]
  PDEVICE_OBJECT v46; // [rsp+68h] [rbp-81h]
  __int64 v47; // [rsp+70h] [rbp-79h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+78h] [rbp-71h] BYREF
  PDEVICE_OBJECT DeviceObject; // [rsp+88h] [rbp-61h]
  __int64 v50; // [rsp+90h] [rbp-59h]
  struct _KEVENT Event; // [rsp+98h] [rbp-51h] BYREF
  _BYTE Src[56]; // [rsp+B0h] [rbp-39h] BYREF

  v46 = a2;
  v50 = a3;
  DeviceObject = a1;
  v47 = a4;
  IoStatusBlock.Pointer = a8;
  memset(Src, 0, sizeof(Src));
  v10 = (int *)v47;
  v44 = 0LL;
  v40 = 0;
  v11 = 0LL;
  v41 = 0;
  v12 = 0LL;
  v13 = *(_QWORD *)(v47 + 8);
  *a9 = 0;
  v14 = *v10 & 0xFFFFFFF;
  v42 = 0;
  v15 = v14 - 1;
  if ( !v15 )
  {
    *a10 = *(_OWORD *)(a7 + 16);
    *a9 = 1;
    v21 = 3;
    v22 = a6;
    goto LABEL_14;
  }
  v16 = v15 - 1;
  if ( !v16 )
  {
    v21 = 1;
    v12 = (_DWORD *)a7;
LABEL_12:
    v22 = (int *)Src;
    v23 = 0;
    goto LABEL_16;
  }
  v17 = v16 - 2;
  if ( v17 )
  {
    if ( v17 != 4 )
    {
      Status = -1073741811;
      v19 = 1673LL;
      v20 = 3221225485LL;
LABEL_6:
      EfspTraceLogAssert(v13, 1LL, v19, v20);
      return (unsigned int)Status;
    }
    v21 = 0;
    goto LABEL_12;
  }
  *a10 = *(_OWORD *)(v13 + 16);
  *a9 = 1;
  v22 = a6;
  v13 = ((*v10 >> 31) & 4u) + 6;
  v21 = ((*v10 >> 31) & 4) + 6;
  if ( a7 && (v10[1] & 1) == 0 )
  {
    v21 |= 1u;
LABEL_14:
    v12 = (_DWORD *)a7;
  }
  v23 = *a6;
LABEL_16:
  v24 = v23 + 56;
  v25 = -1;
  LODWORD(Size) = v23 + 56;
  v26 = v23 + 56;
  if ( v12 )
  {
    v13 = v24 + *v12;
    if ( (unsigned int)v13 < v24 )
    {
      v20 = 3221225621LL;
      v19 = 1700LL;
      Status = -1073741675;
      goto LABEL_6;
    }
    v26 = v24 + *v12;
  }
  v27 = (v26 + 15) & 0xFFFFFFF0;
  if ( v27 < v26 )
  {
    v20 = 3221225621LL;
    v19 = 1706LL;
    Status = -1073741675;
    goto LABEL_6;
  }
  if ( v27 + 32 >= v27 )
    v25 = v27 + 32;
  v43 = v25;
  if ( v27 + 32 < v27 )
  {
    v20 = 3221225621LL;
    v19 = 1716LL;
    Status = -1073741675;
    goto LABEL_6;
  }
  if ( v46 )
  {
    if ( (a5 & 1) == 0 )
    {
      EfspCanOffloadCrypto(v46, v22[1], (__int64)IoStatusBlock.Pointer, &v41);
      v40 = v41;
      if ( v41 == 1 )
      {
        if ( (unsigned __int8)EfspIsCryptoOffloadTurnedOffByOverride() == 1 )
        {
          v40 = 0;
        }
        else
        {
          v44 = AllocateAndSetContextDataBlock(0LL);
          v28 = v44;
          if ( !v44 )
            return (unsigned int)-1073741670;
          KeyBlobBuffer = GetKeyBlobBufferEx(v22[1], 0, v22[2]);
          *v28 = KeyBlobBuffer;
          if ( !KeyBlobBuffer )
            goto LABEL_34;
          Status = EfspDevCryptoSetup(v46, 0);
          if ( Status < 0 )
            goto LABEL_50;
          v25 = v43;
          v42 = 1;
        }
      }
    }
  }
  PoolWithTag = ExAllocatePoolWithTag(PagedPool, v25, 0x6D736645u);
  v11 = PoolWithTag;
  if ( !PoolWithTag )
    goto LABEL_34;
  memset(PoolWithTag, 0, v25);
  *(_DWORD *)v11 = v21;
  v11[2] = 21327;
  *((_DWORD *)v11 + 4) = v21;
  *((_DWORD *)v11 + 6) = v21;
  v31 = (unsigned int)Size;
  *((_BYTE *)v11 + 6) = v40;
  *((_QWORD *)v11 + 1) = v44;
  *((_DWORD *)v11 + 5) = 1;
  *((_DWORD *)v11 + 7) = v27;
  memmove(v11 + 16, v22, (unsigned int)v31);
  if ( v12 )
    memmove((char *)v11 + v31 + 32, v12, (unsigned int)*v12);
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
  v33 = v25;
  v34 = DeviceObject;
  v35 = IoBuildDeviceIoControlRequest(v32, DeviceObject, v11, v33, 0LL, 0, 0, &Event, &IoStatusBlock);
  v36 = v35;
  if ( !v35 )
  {
LABEL_34:
    Status = -1073741670;
    goto LABEL_50;
  }
  v37 = *((_QWORD *)v35 + 23);
  v38 = v50;
  *(_WORD *)(v37 - 72) = 13;
  *(_QWORD *)(v37 - 24) = *(_QWORD *)(*(_QWORD *)(v38 + 184) + 48LL);
  Status = IofCallDriver(v34, v36);
  if ( Status == 259 )
  {
    KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    Status = IoStatusBlock.Status;
  }
  if ( Status >= 0 )
    goto LABEL_52;
  Status = -1073741790;
LABEL_50:
  if ( v44 )
    FreeContextDataBlock((PVOID *)&v44);
LABEL_52:
  if ( v11 )
  {
    memset(v11, 0, v43);
    ExFreePoolWithTag(v11, 0);
  }
  if ( Status < 0 && v42 == 1 )
    EfspDevCryptoSetup(v46, 1);
  return (unsigned int)Status;
}
