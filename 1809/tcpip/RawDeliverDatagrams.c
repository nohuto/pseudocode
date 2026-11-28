/*
 * XREFs of RawDeliverDatagrams @ 0x1C00A912C
 * Callers:
 *     RawReceiveDatagrams @ 0x1C009009C (RawReceiveDatagrams.c)
 * Callees:
 *     RawBeginDelivery @ 0x1C00022B8 (RawBeginDelivery.c)
 *     INET_UNALIGNED_ADDR_EQUAL @ 0x1C0002310 (INET_UNALIGNED_ADDR_EQUAL.c)
 *     RawBeginMessageIndication @ 0x1C00A93E0 (RawBeginMessageIndication.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0qqqbr2qbr4qq @ 0x1C0131320 (McTemplateK0qqqbr2qbr4qq.c)
 *     RawReceiveFilterUnderprivilegedDatagram @ 0x1C01504A0 (RawReceiveFilterUnderprivilegedDatagram.c)
 */

__int64 *__fastcall RawDeliverDatagrams(__int64 a1, __int64 a2, __int64 a3, __int64 *a4)
{
  __int64 *v4; // r14
  __int64 v5; // rdi
  int v8; // edx
  int v9; // r8d
  __int64 v10; // r13
  int v11; // eax
  __int64 v12; // rcx
  __int64 v13; // r15
  __int64 v14; // rax
  __int64 v15; // r12
  __int64 v16; // rax
  int v17; // edx
  int v18; // r8d
  int v19; // r14d
  __int64 v20; // rax
  unsigned int v21; // r13d
  int v22; // r12d
  __int64 v23; // rdx
  __int64 *result; // rax
  int v25; // eax
  __int64 v26; // rax
  _QWORD *v27; // rbx
  _QWORD *v28; // r14
  void *v29; // rcx
  __int64 v30; // rax
  int v31; // edx
  int v32; // r8d
  int v33; // r9d
  __int64 v34; // rax
  int v35; // edx
  int v36; // r8d
  int v37; // r14d
  __int64 v38; // rax
  bool v39; // zf
  __int64 *v40; // rax
  int v41; // [rsp+28h] [rbp-D8h]
  int v42; // [rsp+38h] [rbp-C8h]
  __int64 *v43; // [rsp+60h] [rbp-A0h]
  __int64 v44; // [rsp+68h] [rbp-98h] BYREF
  __int64 v45; // [rsp+70h] [rbp-90h]
  __int64 v46; // [rsp+78h] [rbp-88h]
  __int64 v47; // [rsp+80h] [rbp-80h]
  _QWORD v48[2]; // [rsp+88h] [rbp-78h] BYREF
  _QWORD v49[2]; // [rsp+98h] [rbp-68h] BYREF
  int v50; // [rsp+A8h] [rbp-58h] BYREF
  _QWORD *v51; // [rsp+B0h] [rbp-50h]
  _QWORD v52[2]; // [rsp+B8h] [rbp-48h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C8h] [rbp-38h] BYREF
  char v54[120]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v55; // [rsp+158h] [rbp+58h]
  int v56; // [rsp+1D0h] [rbp+D0h] BYREF
  int v57; // [rsp+1D8h] [rbp+D8h]
  int v58; // [rsp+1E0h] [rbp+E0h]
  __int64 *v59; // [rsp+1E8h] [rbp+E8h]

  v59 = a4;
  v4 = &v44;
  v46 = *(_QWORD *)(a3 + 32);
  v5 = a3;
  v58 = *(_DWORD *)(a3 + 44);
  v43 = &v44;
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
    v10 = *(_QWORD *)(a2 + 168);
    v11 = *(_DWORD *)(a2 + 176);
  }
  else if ( a1 == *(_QWORD *)(a2 + 192) )
  {
    v10 = *(_QWORD *)(a2 + 184);
    v11 = *(_DWORD *)(a2 + 200);
  }
  else
  {
    v10 = 0LL;
    v11 = 0;
  }
  v12 = *(_QWORD *)(a2 + 208);
  v45 = v10;
  v57 = v11;
  if ( v12 && (*(_DWORD *)(a2 + 24) & 0x40) != 0 )
  {
    if ( *(_QWORD *)(a2 + 216) == a1 )
    {
      v30 = *(_QWORD *)(a1 + 48);
      v55 = v12;
      (*(void (__fastcall **)(_QWORD, char *))(v30 + 72))(*(_QWORD *)(a1 + 40), v54);
      v13 = v55;
    }
    else
    {
      v13 = -1LL;
    }
  }
  else
  {
    v13 = 0LL;
  }
  v14 = *(_QWORD *)(a2 + 112);
  if ( v14 )
    v15 = *(_QWORD *)(v14 + 16);
  else
    v15 = 0LL;
  _InterlockedDecrement((volatile signed __int32 *)(a2 + 8));
  v47 = v15;
  if ( v13
    && (v13 == -1 || !INET_UNALIGNED_ADDR_EQUAL(*(_WORD *)(a1 + 24), *(_QWORD *)(v13 + 16), *(_QWORD *)(v5 + 24))) )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F36 & 2) != 0 )
      McTemplateK0qqqbr2qbr4qq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        v8,
        v9,
        *(_DWORD *)(v5 + 44),
        *(_WORD *)(a1 + 24),
        0,
        0LL,
        0,
        0LL,
        5,
        1);
    goto LABEL_42;
  }
  v16 = *(_QWORD *)(a1 + 48);
  v48[0] = v10;
  v48[1] = v5;
  v19 = (*(__int64 (__fastcall **)(_QWORD *))(v16 + 56))(v48);
  if ( !v19 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F36 & 2) != 0 )
      McTemplateK0qqqbr2qbr4qq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        v17,
        v18,
        *(_DWORD *)(v5 + 44),
        *(_WORD *)(a1 + 24),
        0,
        0LL,
        0,
        0LL,
        6,
        1);
    goto LABEL_41;
  }
  if ( (*(_DWORD *)(a2 + 24) & 0x800) == 0 && (int)RawReceiveFilterUnderprivilegedDatagram(a1, v5) < 0
    || v19 == 1
    && v15
    && (unsigned int)(*(_DWORD *)(v46 + 24) - 1) <= 1
    && v15 != *(_QWORD *)(*(_QWORD *)(v5 + 32) + 16LL) )
  {
LABEL_41:
    v4 = &v44;
LABEL_42:
    v21 = 0;
    v22 = 0;
    goto LABEL_17;
  }
  v20 = RawBeginMessageIndication(a1, a2, v10, v57, v5, (__int64)&v56);
  v44 = v20;
  if ( v56 == 1 && (v19 != 2 || *(_DWORD *)(v5 + 44) == *(_DWORD *)(a2 + 64)) )
    *(_DWORD *)(*(_QWORD *)(v5 + 8) + 140LL) = 0;
  v4 = &v44;
  if ( v20 )
    v4 = (__int64 *)v20;
  v43 = v4;
  v21 = v20 != 0;
  v22 = v20 == 0;
LABEL_17:
  while ( 1 )
  {
    v5 = *(_QWORD *)v5;
    if ( !v5 )
      break;
    RawBeginDelivery(a1, v5);
    v33 = *(_DWORD *)(v5 + 44);
    if ( v58 != v33 || v46 != *(_QWORD *)(v5 + 32) )
      break;
    if ( v13
      && (v13 == -1 || !INET_UNALIGNED_ADDR_EQUAL(*(_WORD *)(a1 + 24), *(_QWORD *)(v13 + 16), *(_QWORD *)(v5 + 24))) )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F36 & 2) != 0 )
        McTemplateK0qqqbr2qbr4qq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          v31,
          v32,
          v33,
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
      v49[0] = v45;
      v34 = *(_QWORD *)(a1 + 48);
      v49[1] = v5;
      v37 = (*(__int64 (__fastcall **)(_QWORD *))(v34 + 56))(v49);
      if ( v37 )
      {
        if ( (*(_DWORD *)(a2 + 24) & 0x800) == 0 && (int)RawReceiveFilterUnderprivilegedDatagram(a1, v5) < 0
          || v37 == 1
          && v47
          && (unsigned int)(*(_DWORD *)(v46 + 24) - 1) <= 1
          && v47 != *(_QWORD *)(*(_QWORD *)(v5 + 32) + 16LL) )
        {
          goto LABEL_74;
        }
        v38 = RawBeginMessageIndication(a1, a2, v45, v57, v5, (__int64)&v56);
        v39 = v56 == 1;
        *v43 = v38;
        if ( v39 && (v37 != 2 || *(_DWORD *)(v5 + 44) == *(_DWORD *)(a2 + 64)) )
          *(_DWORD *)(*(_QWORD *)(v5 + 8) + 140LL) = 0;
        v40 = (__int64 *)*v43;
        v4 = v43;
        if ( *v43 )
        {
          ++v21;
          v43 = (__int64 *)*v43;
          v4 = v40;
        }
        else
        {
          ++v22;
        }
      }
      else
      {
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F36 & 2) != 0 )
          McTemplateK0qqqbr2qbr4qq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            v35,
            v36,
            *(_DWORD *)(v5 + 44),
            *(_WORD *)(a1 + 24),
            v37 & v41,
            0LL,
            v37 & v42,
            0LL,
            6,
            1);
LABEL_74:
        v4 = v43;
      }
    }
  }
  *v4 = 0LL;
  if ( v44 )
  {
    v25 = *(_DWORD *)(v46 + 24);
    if ( v25 == 3 )
      v50 = 6;
    else
      v50 = 5 - (v25 != 4);
    v26 = *(_QWORD *)(a2 + 128);
    v51 = (_QWORD *)v44;
    (*(void (__fastcall **)(_QWORD, int *))(v26 + 8))(*(_QWORD *)(a2 + 136), &v50);
    v27 = v51;
    while ( v27 )
    {
      v28 = v27;
      v27 = (_QWORD *)*v27;
      NetioDereferenceNetBufferList(v28[9], 0LL);
      v29 = (void *)v28[4];
      if ( v29 )
        ExFreePoolWithTag(v29, 0);
      FsbFree(v28);
    }
  }
  if ( (unsigned __int64)(v13 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    v52[0] = v13;
    v52[1] = 0LL;
    (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(a1 + 48) + 80LL))(v52);
  }
  if ( v22 || v21 )
  {
    v23 = 32LL * HIDWORD(KeGetPcr()[1].LockArray);
    *(_QWORD *)(v23 + *(_QWORD *)(a1 + 128)) += v21;
    *(_DWORD *)(v23 + *(_QWORD *)(a1 + 128) + 12) += v22;
  }
  result = v59;
  *v59 = v5;
  return result;
}
