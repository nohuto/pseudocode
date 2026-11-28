/*
 * XREFs of EfspPostCreatePrepareAndSendFsctl @ 0x1C02881D8
 * Callers:
 *     EfspPostCreate @ 0x1C0287934 (EfspPostCreate.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0032400 (__security_check_cookie.c)
 *     memmove @ 0x1C00337C0 (memmove.c)
 *     memset @ 0x1C0033A80 (memset.c)
 *     EfspDevCryptoSetup @ 0x1C005F8F8 (EfspDevCryptoSetup.c)
 *     EfspCanOffloadCrypto @ 0x1C00605E4 (EfspCanOffloadCrypto.c)
 *     AllocateAndSetContextDataBlock @ 0x1C0283E18 (AllocateAndSetContextDataBlock.c)
 *     FreeContextDataBlock @ 0x1C0283F60 (FreeContextDataBlock.c)
 *     GetKeyBlobBufferEx @ 0x1C0284008 (GetKeyBlobBufferEx.c)
 *     EfspIsCryptoOffloadTurnedOffByOverride @ 0x1C028C410 (EfspIsCryptoOffloadTurnedOffByOverride.c)
 *     EfspTraceLogAssert @ 0x1C028C5FC (EfspTraceLogAssert.c)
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
  _WORD *v10; // r14
  _DWORD *v11; // r12
  __int64 v12; // r8
  int v13; // eax
  int v14; // eax
  int v15; // eax
  int v16; // eax
  int Status; // ebx
  __int64 v18; // r8
  __int64 v19; // r9
  int v20; // r15d
  int *v21; // rdi
  int v22; // eax
  size_t v23; // rbx
  unsigned int v24; // eax
  unsigned int v25; // r13d
  size_t v26; // rax
  _QWORD *v27; // rbx
  _DWORD *KeyBlobBuffer; // rax
  unsigned int v29; // r15d
  _WORD *PoolWithTag; // rax
  ULONG v31; // ecx
  _DEVICE_OBJECT *v32; // rbx
  PIRP v33; // rax
  _IRP *v34; // rcx
  __int64 v35; // rdi
  __int64 v36; // rax
  char v38; // [rsp+50h] [rbp-A9h]
  char v39; // [rsp+51h] [rbp-A8h] BYREF
  char v40; // [rsp+52h] [rbp-A7h]
  unsigned int v41; // [rsp+54h] [rbp-A5h]
  _QWORD *v42; // [rsp+58h] [rbp-A1h] BYREF
  unsigned int v43; // [rsp+60h] [rbp-99h]
  size_t Size; // [rsp+68h] [rbp-91h]
  PDEVICE_OBJECT v45; // [rsp+70h] [rbp-89h]
  int *v46; // [rsp+78h] [rbp-81h]
  PDEVICE_OBJECT DeviceObject; // [rsp+80h] [rbp-79h]
  __int64 v48; // [rsp+88h] [rbp-71h]
  struct _KEVENT Event; // [rsp+90h] [rbp-69h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+A8h] [rbp-51h] BYREF
  _OWORD Src[3]; // [rsp+B8h] [rbp-41h] BYREF
  __int64 v52; // [rsp+E8h] [rbp-11h]

  Size = a8;
  v10 = 0LL;
  v45 = a2;
  v52 = 0LL;
  v11 = 0LL;
  Event.Header.WaitListHead.Blink = 0LL;
  v38 = 0;
  v39 = 0;
  v48 = a3;
  v12 = *(_QWORD *)(a4 + 8);
  *a9 = 0;
  v13 = *(_DWORD *)a4 & 0xFFFFFFF;
  DeviceObject = a1;
  v46 = (int *)a4;
  v42 = 0LL;
  v40 = 0;
  memset(Src, 0, sizeof(Src));
  *(_OWORD *)&Event.Header.Lock = 0LL;
  IoStatusBlock = 0LL;
  v14 = v13 - 1;
  if ( !v14 )
  {
    v20 = 3;
    *a10 = *(_OWORD *)(a7 + 16);
    *a9 = 1;
    v21 = a6;
    goto LABEL_13;
  }
  v15 = v14 - 1;
  if ( v15 )
  {
    v16 = v15 - 2;
    if ( v16 )
    {
      if ( v16 != 4 )
      {
        Status = -1073741811;
        v18 = 1673LL;
        v19 = 3221225485LL;
LABEL_57:
        EfspTraceLogAssert(a7, 1LL, v18, v19);
        return (unsigned int)Status;
      }
      v20 = 0;
      goto LABEL_11;
    }
    *a10 = *(_OWORD *)(v12 + 16);
    *a9 = 1;
    v21 = a6;
    v20 = ((*(int *)a4 >> 31) & 4) + 6;
    if ( !a7 || (*(_DWORD *)(a4 + 4) & 1) != 0 )
    {
LABEL_14:
      v22 = *a6;
      goto LABEL_15;
    }
    v20 |= 1u;
LABEL_13:
    v11 = (_DWORD *)a7;
    goto LABEL_14;
  }
  v20 = 1;
  v11 = (_DWORD *)a7;
LABEL_11:
  v21 = (int *)Src;
  v22 = 0;
LABEL_15:
  v23 = (unsigned int)(v22 + 56);
  v43 = v22 + 56;
  v24 = v22 + 56;
  if ( v11 )
  {
    v24 = v23 + *v11;
    if ( v24 < (unsigned int)v23 )
    {
      v18 = 1700LL;
LABEL_56:
      v19 = 3221225621LL;
      Status = -1073741675;
      goto LABEL_57;
    }
  }
  v25 = (v24 + 15) & 0xFFFFFFF0;
  if ( v25 < v24 )
  {
    v18 = 1706LL;
    goto LABEL_56;
  }
  v26 = v25 + 32;
  v41 = v26;
  if ( (unsigned int)v26 < v25 )
  {
    v18 = 1716LL;
    goto LABEL_56;
  }
  if ( a2 && (a5 & 1) == 0 )
  {
    EfspCanOffloadCrypto(a2, v21[1], Size, &v39);
    v38 = v39;
    if ( v39 == 1 )
    {
      if ( (unsigned __int8)EfspIsCryptoOffloadTurnedOffByOverride() == 1 )
      {
        v38 = 0;
      }
      else
      {
        v42 = AllocateAndSetContextDataBlock(0LL);
        v27 = v42;
        if ( !v42 )
          return (unsigned int)-1073741670;
        KeyBlobBuffer = GetKeyBlobBufferEx(v21[1], 0, v21[2]);
        *v27 = KeyBlobBuffer;
        if ( !KeyBlobBuffer )
          goto LABEL_29;
        Status = EfspDevCryptoSetup(v45, 0);
        if ( Status < 0 )
          goto LABEL_30;
        v23 = v43;
        v40 = 1;
      }
    }
    v26 = v25 + 32;
  }
  Size = v26;
  PoolWithTag = ExAllocatePoolWithTag(PagedPool, v26, 0x6D736645u);
  v10 = PoolWithTag;
  if ( !PoolWithTag )
  {
LABEL_29:
    Status = -1073741670;
LABEL_30:
    v29 = v41;
    goto LABEL_31;
  }
  memset(PoolWithTag, 0, Size);
  *(_DWORD *)v10 = v20;
  v10[2] = 21327;
  *((_BYTE *)v10 + 6) = v38;
  *((_QWORD *)v10 + 1) = v42;
  *((_DWORD *)v10 + 4) = v20;
  *((_DWORD *)v10 + 6) = v20;
  *((_DWORD *)v10 + 5) = 1;
  *((_DWORD *)v10 + 7) = v25;
  memmove(v10 + 16, v21, v23);
  if ( v11 )
    memmove((char *)v10 + v23 + 32, v11, (unsigned int)*v11);
  if ( v21 != (int *)Src )
    memset(v21 + 14, 0, (unsigned int)*v21);
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  if ( *v46 >= 0 )
  {
    v31 = 590043;
  }
  else
  {
    v31 = 590039;
    *(_DWORD *)v10 = 3;
    *((_DWORD *)v10 + 4) = 3;
  }
  v32 = DeviceObject;
  v29 = v25 + 32;
  v33 = IoBuildDeviceIoControlRequest(v31, DeviceObject, v10, v25 + 32, 0LL, 0, 0, &Event, &IoStatusBlock);
  v34 = v33;
  if ( v33 )
  {
    v35 = *((_QWORD *)v33 + 23);
    v36 = v48;
    *(_WORD *)(v35 - 72) = 13;
    *(_QWORD *)(v35 - 24) = *(_QWORD *)(*(_QWORD *)(v36 + 184) + 48LL);
    Status = IofCallDriver(v32, v34);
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
  if ( v42 )
    FreeContextDataBlock((PVOID *)&v42);
LABEL_33:
  if ( v10 )
  {
    memset(v10, 0, v29);
    ExFreePoolWithTag(v10, 0);
  }
  if ( Status < 0 && v40 == 1 )
    EfspDevCryptoSetup(v45, 1);
  return (unsigned int)Status;
}
