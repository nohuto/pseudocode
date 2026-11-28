/*
 * XREFs of RawDeliverDatagrams @ 0x1C008BC84
 * Callers:
 *     RawReceiveDatagrams @ 0x1C0076D3C (RawReceiveDatagrams.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C0029B88 (RtlAcquireReadLockAtDpcLevel.c)
 *     RawEndMessageIndication @ 0x1C008BEB0 (RawEndMessageIndication.c)
 *     RawBeginMessageIndication @ 0x1C008BF08 (RawBeginMessageIndication.c)
 *     INET_UNALIGNED_ADDR_EQUAL @ 0x1C00947F0 (INET_UNALIGNED_ADDR_EQUAL.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00A0340 (memset.c)
 *     McTemplateK0qqqbr2qbr4qq_EtwWriteTransfer @ 0x1C00F0F5C (McTemplateK0qqqbr2qbr4qq_EtwWriteTransfer.c)
 *     RawBeginDelivery @ 0x1C011F63C (RawBeginDelivery.c)
 *     RawReceiveFilterUnderprivilegedDatagram @ 0x1C011F678 (RawReceiveFilterUnderprivilegedDatagram.c)
 */

__int64 *__fastcall RawDeliverDatagrams(__int64 a1, __int64 a2, __int64 a3, __int64 *a4)
{
  __int64 v4; // rax
  __int64 v6; // rsi
  int v8; // edx
  int v9; // r8d
  __int64 v10; // r13
  int v11; // eax
  __int64 v12; // r14
  __int64 v13; // r15
  __int64 v14; // rax
  __int64 v15; // r12
  __int64 v16; // rax
  int v17; // edx
  int v18; // r8d
  int v19; // r14d
  __int64 v20; // rax
  __int64 *v21; // r14
  unsigned int v22; // r13d
  int v23; // r12d
  int v24; // eax
  __int64 v25; // rax
  unsigned __int64 v26; // rdx
  __int64 *result; // rax
  __int64 v28; // rax
  __int64 v29; // rcx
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
  int v41; // [rsp+28h] [rbp-D8h]
  int v42; // [rsp+38h] [rbp-C8h]
  __int64 *v43; // [rsp+60h] [rbp-A0h]
  __int64 v44; // [rsp+68h] [rbp-98h] BYREF
  __int64 v45; // [rsp+70h] [rbp-90h]
  __int64 v46; // [rsp+78h] [rbp-88h]
  __int64 v47; // [rsp+80h] [rbp-80h]
  _DWORD v48[2]; // [rsp+88h] [rbp-78h] BYREF
  __int64 v49; // [rsp+90h] [rbp-70h]
  _QWORD v50[2]; // [rsp+98h] [rbp-68h] BYREF
  _QWORD v51[2]; // [rsp+A8h] [rbp-58h] BYREF
  _QWORD v52[3]; // [rsp+B8h] [rbp-48h] BYREF
  _QWORD v53[28]; // [rsp+D0h] [rbp-30h] BYREF
  int v54; // [rsp+1C0h] [rbp+C0h] BYREF
  int v55; // [rsp+1C8h] [rbp+C8h]
  int v56; // [rsp+1D0h] [rbp+D0h]
  __int64 *v57; // [rsp+1D8h] [rbp+D8h]

  v57 = a4;
  v4 = *(_QWORD *)(a3 + 32);
  v44 = 0LL;
  v54 = 0;
  v6 = a3;
  v43 = &v44;
  v46 = v4;
  v56 = *(_DWORD *)(a3 + 44);
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)a2);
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
  v55 = v11;
  if ( v12 && (*(_DWORD *)(a2 + 24) & 0x40) != 0 )
  {
    if ( *(_QWORD *)(a2 + 216) == a1 )
    {
      memset(v53, 0, 0x98uLL);
      v28 = *(_QWORD *)(a1 + 48);
      v29 = *(_QWORD *)(a1 + 40);
      v53[15] = v12;
      (*(void (__fastcall **)(__int64, _QWORD *))(v28 + 64))(v29, v53);
      v13 = v53[15];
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
    && (v13 == -1 || !(unsigned __int8)INET_UNALIGNED_ADDR_EQUAL(*(unsigned __int16 *)(a1 + 24), *(_QWORD *)(v13 + 16))) )
  {
    if ( dword_1C01FECA4 == 1 && (byte_1C0206D46 & 2) != 0 )
      McTemplateK0qqqbr2qbr4qq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        v8,
        v9,
        *(_DWORD *)(v6 + 44),
        *(_WORD *)(a1 + 24),
        0,
        0LL,
        0,
        0LL,
        5,
        1);
    goto LABEL_51;
  }
  v16 = *(_QWORD *)(a1 + 48);
  v50[0] = v10;
  v50[1] = v6;
  v19 = (*(__int64 (__fastcall **)(_QWORD *))(v16 + 48))(v50);
  if ( !v19 )
  {
    if ( dword_1C01FECA4 == 1 && (byte_1C0206D46 & 2) != 0 )
      McTemplateK0qqqbr2qbr4qq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        v17,
        v18,
        *(_DWORD *)(v6 + 44),
        *(_WORD *)(a1 + 24),
        0,
        0LL,
        0,
        0LL,
        6,
        1);
    goto LABEL_51;
  }
  if ( (*(_DWORD *)(a2 + 24) & 0x800) == 0 && (int)RawReceiveFilterUnderprivilegedDatagram(a1, v6) < 0
    || v19 == 1
    && v15
    && (unsigned int)(*(_DWORD *)(v46 + 24) - 1) <= 1
    && v15 != *(_QWORD *)(*(_QWORD *)(v6 + 32) + 16LL) )
  {
LABEL_51:
    v22 = 0;
    v21 = &v44;
    v23 = 0;
    goto LABEL_18;
  }
  v20 = RawBeginMessageIndication(a1, a2, v10, v55, v6, (__int64)&v54);
  v44 = v20;
  if ( v54 == 1 && (v19 != 2 || *(_DWORD *)(v6 + 44) == *(_DWORD *)(a2 + 64)) )
    *(_DWORD *)(*(_QWORD *)(v6 + 8) + 140LL) = 0;
  v21 = &v44;
  if ( v20 )
    v21 = (__int64 *)v20;
  v43 = v21;
  v22 = v20 != 0;
  v23 = v20 == 0;
LABEL_18:
  while ( 1 )
  {
    v6 = *(_QWORD *)v6;
    if ( !v6 )
      break;
    RawBeginDelivery(a1, v6);
    v32 = *(_DWORD *)(v6 + 44);
    if ( v56 != v32 || v46 != *(_QWORD *)(v6 + 32) )
      break;
    if ( v13
      && (v13 == -1 || !(unsigned __int8)INET_UNALIGNED_ADDR_EQUAL(
                                           *(unsigned __int16 *)(a1 + 24),
                                           *(_QWORD *)(v13 + 16))) )
    {
      if ( dword_1C01FECA4 == 1 && (byte_1C0206D46 & 2) != 0 )
        McTemplateK0qqqbr2qbr4qq_EtwWriteTransfer(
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
      v51[0] = v45;
      v33 = *(_QWORD *)(a1 + 48);
      v51[1] = v6;
      v36 = (*(__int64 (__fastcall **)(_QWORD *))(v33 + 48))(v51);
      if ( v36 )
      {
        if ( (*(_DWORD *)(a2 + 24) & 0x800) == 0 && (int)RawReceiveFilterUnderprivilegedDatagram(a1, v6) < 0
          || v36 == 1
          && v47
          && (unsigned int)(*(_DWORD *)(v46 + 24) - 1) <= 1
          && v47 != *(_QWORD *)(*(_QWORD *)(v6 + 32) + 16LL) )
        {
          goto LABEL_64;
        }
        v37 = RawBeginMessageIndication(a1, a2, v45, v55, v6, (__int64)&v54);
        v38 = v54 == 1;
        *v43 = v37;
        if ( v38 && (v36 != 2 || *(_DWORD *)(v6 + 44) == *(_DWORD *)(a2 + 64)) )
          *(_DWORD *)(*(_QWORD *)(v6 + 8) + 140LL) = 0;
        v39 = (__int64 *)*v43;
        v21 = v43;
        if ( *v43 )
        {
          ++v22;
          v43 = (__int64 *)*v43;
          v21 = v39;
        }
        else
        {
          ++v23;
        }
      }
      else
      {
        if ( dword_1C01FECA4 == 1 && (byte_1C0206D46 & 2) != 0 )
          McTemplateK0qqqbr2qbr4qq_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            v34,
            v35,
            *(_DWORD *)(v6 + 44),
            *(_WORD *)(a1 + 24),
            v36 & v41,
            0LL,
            v36 & v42,
            0LL,
            6,
            1);
LABEL_64:
        v21 = v43;
      }
    }
  }
  *v21 = 0LL;
  if ( v44 )
  {
    v48[1] = 0;
    v24 = *(_DWORD *)(v46 + 24);
    v48[0] = v24 == 3 ? 6 : 5 - (v24 != 4);
    v25 = *(_QWORD *)(a2 + 128);
    v49 = v44;
    (*(void (__fastcall **)(_QWORD, _DWORD *))(v25 + 8))(*(_QWORD *)(a2 + 136), v48);
    if ( v49 )
      RawEndMessageIndication();
  }
  if ( (unsigned __int64)(v13 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    v40 = *(_QWORD *)(a1 + 48);
    v52[1] = 0LL;
    v52[0] = v13;
    (*(void (__fastcall **)(_QWORD *))(v40 + 72))(v52);
  }
  if ( v23 || v22 )
  {
    v26 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6;
    *(_QWORD *)(v26 + *(_QWORD *)(a1 + 128)) += v22;
    *(_DWORD *)(v26 + *(_QWORD *)(a1 + 128) + 12) += v23;
  }
  result = v57;
  *v57 = v6;
  return result;
}
