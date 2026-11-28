/*
 * XREFs of RawDeliverDatagrams @ 0x1C008A250
 * Callers:
 *     RawReceiveDatagrams @ 0x1C006082C (RawReceiveDatagrams.c)
 * Callees:
 *     RawBeginDelivery @ 0x1C0060BAC (RawBeginDelivery.c)
 *     RawBeginMessageIndication @ 0x1C008A5D8 (RawBeginMessageIndication.c)
 *     INET_UNALIGNED_ADDR_EQUAL @ 0x1C00927FC (INET_UNALIGNED_ADDR_EQUAL.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     McTemplateK0qqqbr2qbr4qq @ 0x1C0133698 (McTemplateK0qqqbr2qbr4qq.c)
 *     RawReceiveFilterUnderprivilegedDatagram @ 0x1C0151A90 (RawReceiveFilterUnderprivilegedDatagram.c)
 */

__int64 *__fastcall RawDeliverDatagrams(__int64 a1, __int64 a2, __int64 a3, __int64 *a4)
{
  __int64 v5; // rdi
  int v7; // edx
  int v8; // r8d
  __int64 v9; // r13
  int v10; // eax
  __int64 v11; // r14
  __int64 v12; // r15
  __int64 v13; // rax
  __int64 v14; // r12
  __int64 v15; // rax
  int v16; // edx
  int v17; // r8d
  int v18; // r14d
  __int64 v19; // rax
  __int64 *v20; // r14
  unsigned int v21; // r13d
  int v22; // r12d
  int v23; // eax
  __int64 v24; // rax
  _QWORD *v25; // rbx
  __int64 v26; // rdx
  __int64 *result; // rax
  _QWORD *v28; // r14
  void *v29; // rcx
  int v30; // edx
  int v31; // r8d
  int v32; // r9d
  __int64 v33; // rax
  int v34; // edx
  int v35; // r8d
  int v36; // r14d
  __int64 v37; // rax
  bool v38; // zf
  __int64 *v39; // rax
  __int64 v40; // rax
  __int64 v41; // rcx
  __int64 v42; // rax
  __int64 *v43; // [rsp+60h] [rbp-A0h]
  __int64 v44; // [rsp+68h] [rbp-98h]
  __int64 v45; // [rsp+70h] [rbp-90h] BYREF
  __int64 v46; // [rsp+78h] [rbp-88h]
  __int64 v47; // [rsp+80h] [rbp-80h]
  _DWORD v48[2]; // [rsp+88h] [rbp-78h] BYREF
  _QWORD *v49; // [rsp+90h] [rbp-70h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+98h] [rbp-68h] BYREF
  _QWORD v51[2]; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v52[2]; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v53[2]; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD v54[28]; // [rsp+E0h] [rbp-20h] BYREF
  int v55; // [rsp+1D0h] [rbp+D0h] BYREF
  int v56; // [rsp+1D8h] [rbp+D8h]
  int v57; // [rsp+1E0h] [rbp+E0h]
  __int64 *v58; // [rsp+1E8h] [rbp+E8h]

  v58 = a4;
  v46 = *(_QWORD *)(a3 + 32);
  v5 = a3;
  v57 = *(_DWORD *)(a3 + 44);
  v43 = &v45;
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement((volatile signed __int32 *)(a2 + 8));
  if ( !KeTestSpinLock((PKSPIN_LOCK)a2) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(a2 + 8));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)a2, &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(a2 + 8));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  if ( *(_QWORD *)(a2 + 56) == a1 )
  {
    v9 = *(_QWORD *)(a2 + 168);
    v10 = *(_DWORD *)(a2 + 176);
  }
  else if ( a1 == *(_QWORD *)(a2 + 192) )
  {
    v9 = *(_QWORD *)(a2 + 184);
    v10 = *(_DWORD *)(a2 + 200);
  }
  else
  {
    v9 = 0LL;
    v10 = 0;
  }
  v11 = *(_QWORD *)(a2 + 208);
  v44 = v9;
  v56 = v10;
  if ( v11 && (*(_DWORD *)(a2 + 24) & 0x40) != 0 )
  {
    if ( *(_QWORD *)(a2 + 216) == a1 )
    {
      memset(v54, 0, 0x98uLL);
      v40 = *(_QWORD *)(a1 + 48);
      v41 = *(_QWORD *)(a1 + 40);
      v54[15] = v11;
      (*(void (__fastcall **)(__int64, _QWORD *))(v40 + 72))(v41, v54);
      v12 = v54[15];
    }
    else
    {
      v12 = -1LL;
    }
  }
  else
  {
    v12 = 0LL;
  }
  v13 = *(_QWORD *)(a2 + 112);
  if ( v13 )
    v14 = *(_QWORD *)(v13 + 16);
  else
    v14 = 0LL;
  _InterlockedDecrement((volatile signed __int32 *)(a2 + 8));
  v47 = v14;
  if ( v12
    && (v12 == -1
     || !(unsigned __int8)INET_UNALIGNED_ADDR_EQUAL(
                            *(unsigned __int16 *)(a1 + 24),
                            *(_QWORD *)(v12 + 16),
                            *(_QWORD *)(v5 + 24))) )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB6 & 2) != 0 )
      McTemplateK0qqqbr2qbr4qq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        v7,
        v8,
        *(_DWORD *)(v5 + 44),
        *(_WORD *)(a1 + 24),
        0,
        0LL,
        0,
        0LL,
        5,
        1);
    goto LABEL_51;
  }
  v15 = *(_QWORD *)(a1 + 48);
  v51[0] = v9;
  v51[1] = v5;
  v18 = (*(__int64 (__fastcall **)(_QWORD *))(v15 + 56))(v51);
  if ( !v18 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB6 & 2) != 0 )
      McTemplateK0qqqbr2qbr4qq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        v16,
        v17,
        *(_DWORD *)(v5 + 44),
        *(_WORD *)(a1 + 24),
        0,
        0LL,
        0,
        0LL,
        6,
        1);
    goto LABEL_51;
  }
  if ( (*(_DWORD *)(a2 + 24) & 0x800) == 0 && (int)RawReceiveFilterUnderprivilegedDatagram(a1, v5) < 0
    || v18 == 1
    && v14
    && (unsigned int)(*(_DWORD *)(v46 + 24) - 1) <= 1
    && v14 != *(_QWORD *)(*(_QWORD *)(v5 + 32) + 16LL) )
  {
LABEL_51:
    v21 = 0;
    v20 = &v45;
    v22 = 0;
    goto LABEL_20;
  }
  v19 = RawBeginMessageIndication(a1, a2, v9, v56, v5, (__int64)&v55);
  v45 = v19;
  if ( v55 == 1 && (v18 != 2 || *(_DWORD *)(v5 + 44) == *(_DWORD *)(a2 + 64)) )
    *(_DWORD *)(*(_QWORD *)(v5 + 8) + 140LL) = 0;
  v20 = &v45;
  if ( v19 )
    v20 = (__int64 *)v19;
  v43 = v20;
  v21 = v19 != 0;
  v22 = v19 == 0;
LABEL_20:
  while ( 1 )
  {
    v5 = *(_QWORD *)v5;
    if ( !v5 )
      break;
    RawBeginDelivery(a1, v5);
    v32 = *(_DWORD *)(v5 + 44);
    if ( v57 != v32 || v46 != *(_QWORD *)(v5 + 32) )
      break;
    if ( v12
      && (v12 == -1
       || !(unsigned __int8)INET_UNALIGNED_ADDR_EQUAL(
                              *(unsigned __int16 *)(a1 + 24),
                              *(_QWORD *)(v12 + 16),
                              *(_QWORD *)(v5 + 24))) )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB6 & 2) != 0 )
        McTemplateK0qqqbr2qbr4qq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          v30,
          v31,
          v32,
          *(_WORD *)(a1 + 24),
          0,
          0LL,
          0,
          0LL,
          5,
          1);
    }
    else
    {
      v52[0] = v44;
      v33 = *(_QWORD *)(a1 + 48);
      v52[1] = v5;
      v36 = (*(__int64 (__fastcall **)(_QWORD *))(v33 + 56))(v52);
      if ( v36 )
      {
        if ( (*(_DWORD *)(a2 + 24) & 0x800) == 0 && (int)RawReceiveFilterUnderprivilegedDatagram(a1, v5) < 0
          || v36 == 1
          && v47
          && (unsigned int)(*(_DWORD *)(v46 + 24) - 1) <= 1
          && v47 != *(_QWORD *)(*(_QWORD *)(v5 + 32) + 16LL) )
        {
          goto LABEL_78;
        }
        v37 = RawBeginMessageIndication(a1, a2, v44, v56, v5, (__int64)&v55);
        v38 = v55 == 1;
        *v43 = v37;
        if ( v38 && (v36 != 2 || *(_DWORD *)(v5 + 44) == *(_DWORD *)(a2 + 64)) )
          *(_DWORD *)(*(_QWORD *)(v5 + 8) + 140LL) = 0;
        v39 = (__int64 *)*v43;
        v20 = v43;
        if ( *v43 )
        {
          ++v21;
          v43 = (__int64 *)*v43;
          v20 = v39;
        }
        else
        {
          ++v22;
        }
      }
      else
      {
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB6 & 2) != 0 )
          McTemplateK0qqqbr2qbr4qq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            v34,
            v35,
            *(_DWORD *)(v5 + 44),
            *(_WORD *)(a1 + 24),
            0,
            0LL,
            0,
            0LL,
            6,
            1);
LABEL_78:
        v20 = v43;
      }
    }
  }
  *v20 = 0LL;
  if ( v45 )
  {
    v48[1] = 0;
    v23 = *(_DWORD *)(v46 + 24);
    if ( v23 == 3 )
      v48[0] = 6;
    else
      v48[0] = 5 - (v23 != 4);
    v24 = *(_QWORD *)(a2 + 128);
    v49 = (_QWORD *)v45;
    (*(void (__fastcall **)(_QWORD, _DWORD *))(v24 + 8))(*(_QWORD *)(a2 + 136), v48);
    v25 = v49;
    while ( v25 )
    {
      v28 = v25;
      v25 = (_QWORD *)*v25;
      NetioDereferenceNetBufferList(v28[9], 0LL);
      v29 = (void *)v28[4];
      if ( v29 )
        ExFreePoolWithTag(v29, 0);
      FsbFree(v28);
    }
  }
  if ( (unsigned __int64)(v12 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    v42 = *(_QWORD *)(a1 + 48);
    v53[1] = 0LL;
    v53[0] = v12;
    (*(void (__fastcall **)(_QWORD *))(v42 + 80))(v53);
  }
  if ( v22 || v21 )
  {
    v26 = 32LL * HIDWORD(KeGetPcr()[1].LockArray);
    *(_QWORD *)(v26 + *(_QWORD *)(a1 + 128)) += v21;
    *(_DWORD *)(v26 + *(_QWORD *)(a1 + 128) + 12) += v22;
  }
  result = v58;
  *v58 = v5;
  return result;
}
