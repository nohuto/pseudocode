/*
 * XREFs of sub_1C0009C70 @ 0x1C0009C70
 * Callers:
 *     sub_1C00066F0 @ 0x1C00066F0 (sub_1C00066F0.c)
 *     sub_1C00198F4 @ 0x1C00198F4 (sub_1C00198F4.c)
 * Callees:
 *     sub_1C0005FC0 @ 0x1C0005FC0 (sub_1C0005FC0.c)
 *     sub_1C0008F20 @ 0x1C0008F20 (sub_1C0008F20.c)
 *     sub_1C000A290 @ 0x1C000A290 (sub_1C000A290.c)
 *     sub_1C000D830 @ 0x1C000D830 (sub_1C000D830.c)
 *     _guard_dispatch_icall_nop @ 0x1C0010150 (_guard_dispatch_icall_nop.c)
 *     sub_1C00104C0 @ 0x1C00104C0 (sub_1C00104C0.c)
 *     sub_1C0012CDC @ 0x1C0012CDC (sub_1C0012CDC.c)
 *     sub_1C0017424 @ 0x1C0017424 (sub_1C0017424.c)
 *     sub_1C0017560 @ 0x1C0017560 (sub_1C0017560.c)
 *     sub_1C0018410 @ 0x1C0018410 (sub_1C0018410.c)
 *     sub_1C00185C4 @ 0x1C00185C4 (sub_1C00185C4.c)
 */

__int64 __fastcall sub_1C0009C70(__int64 *a1, __int64 a2, ULONG_PTR a3, _BYTE *a4, unsigned int a5, char a6, _BYTE *a7)
{
  __int64 v7; // rdi
  __int64 v10; // rsi
  __int64 v12; // r13
  unsigned int v13; // edi
  __int64 v14; // rcx
  __int64 v15; // r10
  __int64 v16; // rbx
  unsigned int v17; // r11d
  unsigned int v18; // r9d
  __int64 v19; // rdx
  _BYTE *v20; // r9
  unsigned int v21; // r10d
  _BYTE *v22; // rax
  unsigned __int8 v23; // cl
  _BYTE *v24; // rbx
  unsigned int v25; // r15d
  unsigned int v26; // r8d
  __int64 v27; // rcx
  unsigned __int8 *v28; // rdx
  int v29; // r9d
  int v30; // edx
  int v31; // r13d
  unsigned int v32; // r12d
  _DWORD *PoolWithTag; // rax
  int v34; // edx
  _DWORD *v35; // rbx
  __int64 v36; // rdx
  int v37; // r8d
  int v38; // r9d
  int v39; // r13d
  __int64 v40; // rax
  __int64 v41; // rax
  __int64 v42; // rdi
  unsigned __int8 *v43; // rax
  __int64 v44; // r14
  __int64 v45; // rsi
  int v46; // edx
  int v48; // [rsp+30h] [rbp-78h]
  char v49; // [rsp+38h] [rbp-70h]
  _BYTE *v50; // [rsp+70h] [rbp-38h]
  __int64 v51; // [rsp+78h] [rbp-30h]
  unsigned int v52; // [rsp+C8h] [rbp+20h]

  v7 = 0LL;
  v10 = a2;
  *a7 = 0;
  if ( !a4 || !a5 )
    return (unsigned int)-1073741592;
  v12 = *(_QWORD *)(*(_QWORD *)(a3 + 184) + 48LL);
  v51 = v12;
  if ( v12 )
  {
    v7 = *(_QWORD *)(v12 + 24);
    if ( !v7 )
    {
      v13 = -1073741727;
      if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
      {
        v14 = *(_QWORD *)(a2 + 64);
        v49 = *(_QWORD *)(a2 + 48);
        v48 = *(_DWORD *)(a2 + 8);
        LOBYTE(a2) = 3;
        sub_1C000D830(a1[75], a2, 8, 83, (__int64)&unk_1C001E198, *(_QWORD *)(v14 + 32), v48, v49, 97);
      }
      return v13;
    }
    _InterlockedIncrement((volatile signed __int32 *)(v7 + 168));
  }
  v15 = a1[11];
  v16 = 0LL;
  v17 = *(_DWORD *)(a2 + 8);
  if ( !v15 )
    goto LABEL_14;
  v18 = *((_DWORD *)a1 + 24);
  v19 = 0LL;
  if ( !v18 )
    goto LABEL_14;
  while ( *(unsigned __int8 *)(v15 + 40 * v19 + 4) != v17 )
  {
    v19 = (unsigned int)(v19 + 1);
    if ( (unsigned int)v19 >= v18 )
      goto LABEL_14;
  }
  v16 = v15 + 40 * v19;
  if ( !v16 )
  {
LABEL_14:
    sub_1C0017424(a1, v17);
    if ( !v16 )
      return (unsigned int)-1073741667;
  }
  if ( !*(_WORD *)(v16 + 22) )
  {
    v13 = -1073741808;
    if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
    {
      LOBYTE(v19) = 3;
      sub_1C000D830(
        a1[75],
        v19,
        8,
        84,
        (__int64)&unk_1C001E198,
        *(_QWORD *)(*(_QWORD *)(v10 + 64) + 32LL),
        *(_DWORD *)(v10 + 8),
        *(_QWORD *)(v10 + 48),
        16);
    }
    return v13;
  }
  v20 = (_BYTE *)a1[13];
  v21 = a5 - 1;
  v22 = a4 + 1;
  if ( *v20 )
  {
    v22 = a4;
    v21 = a5;
  }
  v23 = 0;
  v50 = v22;
  v52 = v21;
  if ( *v20 )
    v23 = *a4;
  v24 = 0LL;
  v25 = v23;
  if ( !v20 )
    goto LABEL_29;
  v26 = *((_DWORD *)a1 + 28);
  v27 = 0LL;
  if ( !v26 )
    goto LABEL_29;
  while ( 1 )
  {
    v28 = &v20[8 * v27];
    if ( *v28 == v25 )
      break;
    v27 = (unsigned int)(v27 + 1);
    if ( (unsigned int)v27 >= v26 )
      goto LABEL_29;
  }
  v24 = &v20[8 * v27];
  if ( !v28 )
  {
LABEL_29:
    sub_1C0017560(a1, v25);
    if ( !v24 )
    {
      v13 = -1073741811;
      if ( off_1C0024000 == (_UNKNOWN *)&off_1C0024000 )
        return v13;
      v29 = 85;
LABEL_32:
      LOBYTE(v28) = 3;
      sub_1C00185C4(a1[75], (_DWORD)v28, 8, v29);
      return v13;
    }
    v21 = v52;
  }
  if ( v12 && (unsigned __int8)v24[1] != *(_DWORD *)v7 )
  {
    v13 = -1073741808;
    if ( off_1C0024000 == (_UNKNOWN *)&off_1C0024000 )
      return v13;
    v29 = 86;
    goto LABEL_32;
  }
  v30 = *((unsigned __int16 *)v24 + 2);
  if ( (_WORD)v30 && (v31 = (unsigned __int16)v30, v21 >= (unsigned __int16)v30) )
  {
    v32 = 24;
    if ( !a6 )
      v32 = 16;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v32, 0x43646948u);
    v35 = PoolWithTag;
    if ( PoolWithTag )
    {
      sub_1C00104C0(PoolWithTag, 0LL, v32);
      v35[2] = v31;
      v39 = 721507;
      *(_QWORD *)v35 = v50;
      *((_BYTE *)v35 + 12) = v25;
      *(_QWORD *)(a3 + 112) = v35;
      if ( a6 )
      {
        v35[4] |= 1u;
        v35[5] = 0;
      }
      else
      {
        v39 = 720911;
      }
      v40 = *(_QWORD *)(a3 + 184);
      *(_BYTE *)(v40 - 72) = 15;
      *(_DWORD *)(v40 - 48) = v39;
      *(_DWORD *)(v40 - 56) = v32;
      v41 = *(_QWORD *)(a3 + 184);
      *(_QWORD *)(v41 - 16) = sub_1C0009900;
      *(_QWORD *)(v41 - 8) = v10;
      *(_BYTE *)(v41 - 69) = -32;
      if ( v51 )
      {
        v36 = *(_QWORD *)(v7 + 136);
        if ( v36 )
        {
          IoIncrementKeepAliveCount(*(_QWORD *)(v7 + 96));
          _InterlockedIncrement((volatile signed __int32 *)(v7 + 144));
        }
      }
      if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
        sub_1C000A290(a1[75], v36, v37, v38);
      v42 = *a1;
      if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 && *((_WORD *)off_1C0024008 + 36) )
      {
        LOBYTE(v36) = 5;
        sub_1C0012CDC(*((_QWORD *)off_1C0024008 + 8), v36, 4, 10, (__int64)&unk_1C001E178);
      }
      if ( (char)--*(_BYTE *)(a3 + 67) <= 0 )
        KeBugCheckEx(0x35u, a3, 0LL, 0LL, 0LL);
      v43 = (unsigned __int8 *)(*(_QWORD *)(a3 + 184) - 72LL);
      *(_QWORD *)(a3 + 184) = v43;
      v44 = *v43;
      *((_QWORD *)v43 + 5) = v42;
      v45 = *(_QWORD *)(v42 + 64);
      v13 = (*(__int64 (__fastcall **)(__int64, ULONG_PTR))(*(_QWORD *)(v45 + 40) + 8 * v44 + 32))(v42, a3);
      if ( *(_BYTE *)(v45 + 24) )
        v45 = *(_QWORD *)(v45 + 96);
      if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
      {
        if ( *((_WORD *)off_1C0024008 + 36) )
        {
          LOBYTE(v46) = 5;
          sub_1C0008F20(
            *(_QWORD *)(v45 + 632),
            v46,
            4,
            11,
            (__int64)&unk_1C001E178,
            *(_QWORD *)(v45 + 32),
            a3,
            v44,
            v13);
        }
        if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 && *((_WORD *)off_1C0024008 + 36) )
        {
          LOBYTE(v46) = 5;
          sub_1C0012CDC(*((_QWORD *)off_1C0024008 + 8), v46, 4, 12, (__int64)&unk_1C001E178);
        }
      }
      *a7 = 1;
    }
    else
    {
      v13 = -1073741670;
      if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
      {
        LOBYTE(v34) = 2;
        sub_1C0005FC0(
          a1[75],
          v34,
          8,
          88,
          (__int64)&unk_1C001E198,
          *(_QWORD *)(*(_QWORD *)(v10 + 64) + 32LL),
          *(_DWORD *)(v10 + 8),
          *(_QWORD *)(v10 + 48),
          a3,
          154);
      }
    }
  }
  else
  {
    v13 = -1073741811;
    if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
      sub_1C0018410(a1[75], v30, v26, (_DWORD)v20);
  }
  return v13;
}
