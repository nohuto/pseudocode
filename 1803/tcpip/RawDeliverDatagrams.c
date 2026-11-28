/*
 * XREFs of RawDeliverDatagrams @ 0x1C00856C0
 * Callers:
 *     RawReceiveDatagrams @ 0x1C0056A6C (RawReceiveDatagrams.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C000E01C (RtlAcquireReadLockAtDpcLevel.c)
 *     RawEndMessageIndication @ 0x1C00858DC (RawEndMessageIndication.c)
 *     RawBeginMessageIndication @ 0x1C0085928 (RawBeginMessageIndication.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0qqqbqbqq @ 0x1C00EA648 (McTemplateK0qqqbqbqq.c)
 *     RawBeginDelivery @ 0x1C01187E8 (RawBeginDelivery.c)
 *     RawReceiveFilterUnderprivilegedDatagram @ 0x1C0118820 (RawReceiveFilterUnderprivilegedDatagram.c)
 */

__int64 *__fastcall RawDeliverDatagrams(__int64 a1, __int64 a2, __int64 a3, __int64 *a4)
{
  __int64 *v4; // r14
  __int64 v6; // rsi
  _QWORD *v8; // rdx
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
  int v23; // eax
  __int64 v24; // rax
  __int64 v25; // rdx
  __int64 *result; // rax
  __int64 v27; // rax
  _QWORD *v28; // rcx
  _QWORD *v29; // rdx
  int v30; // r8d
  int v31; // r9d
  _QWORD *v32; // rcx
  __int64 v33; // rax
  int v34; // edx
  int v35; // r8d
  int v36; // r14d
  __int64 v37; // rax
  bool v38; // zf
  __int64 *v39; // rax
  int v40; // [rsp+28h] [rbp-D8h]
  int v41; // [rsp+38h] [rbp-C8h]
  __int64 *v42; // [rsp+60h] [rbp-A0h]
  __int64 v43; // [rsp+68h] [rbp-98h] BYREF
  __int64 v44; // [rsp+70h] [rbp-90h]
  __int64 v45; // [rsp+78h] [rbp-88h]
  __int64 v46; // [rsp+80h] [rbp-80h]
  _QWORD v47[2]; // [rsp+88h] [rbp-78h] BYREF
  _QWORD v48[2]; // [rsp+98h] [rbp-68h] BYREF
  int v49; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v50; // [rsp+B0h] [rbp-50h]
  _QWORD v51[3]; // [rsp+B8h] [rbp-48h] BYREF
  char v52[120]; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v53; // [rsp+148h] [rbp+48h]
  int v54; // [rsp+1C0h] [rbp+C0h] BYREF
  int v55; // [rsp+1C8h] [rbp+C8h]
  int v56; // [rsp+1D0h] [rbp+D0h]
  __int64 *v57; // [rsp+1D8h] [rbp+D8h]

  v57 = a4;
  v4 = &v43;
  v45 = *(_QWORD *)(a3 + 32);
  v56 = *(_DWORD *)(a3 + 44);
  v6 = a3;
  v42 = &v43;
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
  v44 = v10;
  v55 = v11;
  if ( v12 && (*(_DWORD *)(a2 + 24) & 0x40) != 0 )
  {
    if ( *(_QWORD *)(a2 + 216) == a1 )
    {
      v27 = *(_QWORD *)(a1 + 48);
      v53 = v12;
      (*(void (__fastcall **)(_QWORD, char *))(v27 + 72))(*(_QWORD *)(a1 + 40), v52);
      v13 = v53;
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
  v46 = v15;
  if ( !v13 )
    goto LABEL_8;
  if ( v13 == -1 )
    goto LABEL_44;
  v28 = *(_QWORD **)(v6 + 24);
  v8 = *(_QWORD **)(v13 + 16);
  if ( *(_WORD *)(a1 + 24) == 23 )
  {
    if ( v8[1] == v28[1] && *v8 == *v28 )
      goto LABEL_8;
LABEL_44:
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F14 & 0x20000) != 0 )
      McTemplateK0qqqbqbqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (_DWORD)v8,
        v9,
        *(_DWORD *)(v6 + 44),
        *(_WORD *)(a1 + 24),
        0,
        0LL,
        0,
        0LL,
        5,
        1);
    goto LABEL_56;
  }
  if ( *(_DWORD *)v8 != *(_DWORD *)v28 )
    goto LABEL_44;
LABEL_8:
  v16 = *(_QWORD *)(a1 + 48);
  v47[0] = v10;
  v47[1] = v6;
  v19 = (*(__int64 (__fastcall **)(_QWORD *))(v16 + 56))(v47);
  if ( !v19 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F14 & 0x20000) != 0 )
      McTemplateK0qqqbqbqq(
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
    goto LABEL_55;
  }
  if ( (*(_DWORD *)(a2 + 24) & 0x1000) == 0 && (int)RawReceiveFilterUnderprivilegedDatagram(a1, v6) < 0
    || v19 == 1
    && v15
    && (unsigned int)(*(_DWORD *)(v45 + 24) - 1) <= 1
    && v15 != *(_QWORD *)(*(_QWORD *)(v6 + 32) + 16LL) )
  {
LABEL_55:
    v4 = &v43;
LABEL_56:
    v21 = 0;
    v22 = 0;
    goto LABEL_18;
  }
  v20 = RawBeginMessageIndication(a1, a2, v10, v55, v6, (__int64)&v54);
  v43 = v20;
  if ( v54 == 1 && (v19 != 2 || *(_DWORD *)(v6 + 44) == *(_DWORD *)(a2 + 64)) )
    *(_DWORD *)(*(_QWORD *)(v6 + 8) + 140LL) = 0;
  v4 = &v43;
  if ( v20 )
    v4 = (__int64 *)v20;
  v42 = v4;
  v21 = v20 != 0;
  v22 = v20 == 0;
LABEL_18:
  while ( 1 )
  {
    v6 = *(_QWORD *)v6;
    if ( !v6 )
      break;
    RawBeginDelivery(a1, v6);
    v31 = *(_DWORD *)(v6 + 44);
    if ( v56 != v31 || v45 != *(_QWORD *)(v6 + 32) )
      break;
    if ( !v13 )
      goto LABEL_64;
    if ( v13 == -1 )
      goto LABEL_70;
    v32 = *(_QWORD **)(v6 + 24);
    v29 = *(_QWORD **)(v13 + 16);
    if ( *(_WORD *)(a1 + 24) == 23 )
    {
      if ( v29[1] != v32[1] || *v29 != *v32 )
        goto LABEL_70;
LABEL_64:
      v48[0] = v44;
      v33 = *(_QWORD *)(a1 + 48);
      v48[1] = v6;
      v36 = (*(__int64 (__fastcall **)(_QWORD *))(v33 + 56))(v48);
      if ( !v36 )
      {
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F14 & 0x20000) != 0 )
          McTemplateK0qqqbqbqq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            v34,
            v35,
            *(_DWORD *)(v6 + 44),
            *(_WORD *)(a1 + 24),
            v36 & v40,
            0LL,
            v36 & v41,
            0LL,
            6,
            1);
        goto LABEL_68;
      }
      if ( (*(_DWORD *)(a2 + 24) & 0x1000) == 0 && (int)RawReceiveFilterUnderprivilegedDatagram(a1, v6) < 0
        || v36 == 1
        && v46
        && (unsigned int)(*(_DWORD *)(v45 + 24) - 1) <= 1
        && v46 != *(_QWORD *)(*(_QWORD *)(v6 + 32) + 16LL) )
      {
LABEL_68:
        v4 = v42;
      }
      else
      {
        v37 = RawBeginMessageIndication(a1, a2, v44, v55, v6, (__int64)&v54);
        v38 = v54 == 1;
        *v42 = v37;
        if ( v38 && (v36 != 2 || *(_DWORD *)(v6 + 44) == *(_DWORD *)(a2 + 64)) )
          *(_DWORD *)(*(_QWORD *)(v6 + 8) + 140LL) = 0;
        v39 = (__int64 *)*v42;
        v4 = v42;
        if ( *v42 )
        {
          ++v21;
          v42 = (__int64 *)*v42;
          v4 = v39;
        }
        else
        {
          ++v22;
        }
      }
    }
    else
    {
      if ( *(_DWORD *)v29 == *(_DWORD *)v32 )
        goto LABEL_64;
LABEL_70:
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F14 & 0x20000) != 0 )
        McTemplateK0qqqbqbqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (_DWORD)v29,
          v30,
          v31,
          *(_WORD *)(a1 + 24),
          0,
          0LL,
          0,
          0LL,
          5,
          1);
    }
  }
  *v4 = 0LL;
  if ( v43 )
  {
    v23 = *(_DWORD *)(v45 + 24);
    v49 = v23 == 3 ? 6 : 5 - (v23 != 4);
    v24 = *(_QWORD *)(a2 + 128);
    v50 = v43;
    (*(void (__fastcall **)(_QWORD, int *))(v24 + 8))(*(_QWORD *)(a2 + 136), &v49);
    if ( v50 )
      RawEndMessageIndication();
  }
  if ( (unsigned __int64)(v13 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    v51[0] = v13;
    v51[1] = 0LL;
    (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(a1 + 48) + 80LL))(v51);
  }
  if ( v22 || v21 )
  {
    v25 = 32LL * HIDWORD(KeGetPcr()[1].LockArray);
    *(_QWORD *)(*(_QWORD *)(a1 + 128) + v25) += v21;
    *(_DWORD *)(*(_QWORD *)(a1 + 128) + v25 + 12) += v22;
  }
  result = v57;
  *v57 = v6;
  return result;
}
