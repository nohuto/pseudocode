/*
 * XREFs of sub_1C0042D60 @ 0x1C0042D60
 * Callers:
 *     sub_1C0041820 @ 0x1C0041820 (sub_1C0041820.c)
 * Callees:
 *     sub_1C0005CB8 @ 0x1C0005CB8 (sub_1C0005CB8.c)
 *     sub_1C0005E5C @ 0x1C0005E5C (sub_1C0005E5C.c)
 *     sub_1C0005F00 @ 0x1C0005F00 (sub_1C0005F00.c)
 *     sub_1C0005FD4 @ 0x1C0005FD4 (sub_1C0005FD4.c)
 *     sub_1C00060FC @ 0x1C00060FC (sub_1C00060FC.c)
 *     sub_1C0007E50 @ 0x1C0007E50 (sub_1C0007E50.c)
 *     sub_1C0007FC0 @ 0x1C0007FC0 (sub_1C0007FC0.c)
 *     sub_1C0009AC4 @ 0x1C0009AC4 (sub_1C0009AC4.c)
 *     sub_1C0009B58 @ 0x1C0009B58 (sub_1C0009B58.c)
 *     sub_1C000A580 @ 0x1C000A580 (sub_1C000A580.c)
 *     sub_1C000AE88 @ 0x1C000AE88 (sub_1C000AE88.c)
 *     sub_1C000AEF0 @ 0x1C000AEF0 (sub_1C000AEF0.c)
 *     sub_1C000BF48 @ 0x1C000BF48 (sub_1C000BF48.c)
 *     sub_1C000E8EC @ 0x1C000E8EC (sub_1C000E8EC.c)
 *     __security_check_cookie @ 0x1C000F160 (__security_check_cookie.c)
 *     sub_1C000F800 @ 0x1C000F800 (sub_1C000F800.c)
 *     sub_1C000FAC0 @ 0x1C000FAC0 (sub_1C000FAC0.c)
 *     sub_1C001AB04 @ 0x1C001AB04 (sub_1C001AB04.c)
 *     sub_1C001C188 @ 0x1C001C188 (sub_1C001C188.c)
 *     sub_1C001C548 @ 0x1C001C548 (sub_1C001C548.c)
 *     sub_1C001C638 @ 0x1C001C638 (sub_1C001C638.c)
 *     sub_1C0042014 @ 0x1C0042014 (sub_1C0042014.c)
 *     sub_1C0043D10 @ 0x1C0043D10 (sub_1C0043D10.c)
 *     sub_1C004C6E4 @ 0x1C004C6E4 (sub_1C004C6E4.c)
 *     sub_1C00541DC @ 0x1C00541DC (sub_1C00541DC.c)
 *     sub_1C0054C3C @ 0x1C0054C3C (sub_1C0054C3C.c)
 *     sub_1C0060AA8 @ 0x1C0060AA8 (sub_1C0060AA8.c)
 */

__int64 __fastcall sub_1C0042D60(__int64 a1, _DWORD *a2)
{
  int v3; // edx
  int v4; // r12d
  __int64 v5; // rdi
  __int64 v6; // rax
  bool v7; // zf
  __int64 v8; // rax
  unsigned int v9; // r13d
  char v10; // r14
  __m128 *v11; // r10
  int v12; // edx
  char v13; // di
  __int64 v14; // r9
  unsigned __int64 v15; // rbx
  __int64 v16; // r8
  __int64 v17; // r9
  __int32 v18; // eax
  int v19; // eax
  int v20; // edx
  __int64 v21; // rcx
  int v22; // edi
  int v23; // edx
  int v24; // edi
  __int64 v25; // r9
  __int64 v26; // rdx
  __int64 v27; // r9
  __int64 v28; // r10
  unsigned __int64 v29; // rcx
  void *v30; // rdx
  int v31; // edx
  void *v32; // r9
  __int64 v33; // rcx
  char v34; // bl
  __int64 v35; // rdx
  __int64 v37; // rcx
  __int64 v38; // rcx
  __int64 v39; // rcx
  PVOID PoolWithTag; // rax
  bool v41; // bl
  __int64 v42; // r10
  __int64 i; // rdx
  __int64 v44; // rdx
  __int64 v46; // rdx
  __int64 v47; // rcx
  int Timeout; // [rsp+20h] [rbp-E0h]
  __m128 *v49; // [rsp+50h] [rbp-B0h] BYREF
  char v50; // [rsp+58h] [rbp-A8h] BYREF
  char v51; // [rsp+59h] [rbp-A7h]
  ULONG BitNumber; // [rsp+5Ch] [rbp-A4h] BYREF
  PVOID P; // [rsp+60h] [rbp-A0h]
  _DWORD *v54; // [rsp+68h] [rbp-98h]
  __m128 v55; // [rsp+70h] [rbp-90h] BYREF
  int v56; // [rsp+8Ch] [rbp-74h]
  int v57; // [rsp+90h] [rbp-70h]
  __int64 v58; // [rsp+F8h] [rbp-8h]
  __int64 v59; // [rsp+100h] [rbp+0h]
  __int64 v60; // [rsp+5E8h] [rbp+4E8h]
  __int64 v61; // [rsp+7A0h] [rbp+6A0h] BYREF
  int v62; // [rsp+7A8h] [rbp+6A8h]
  __int16 v63; // [rsp+7ACh] [rbp+6ACh]

  v54 = a2;
  v61 = 0LL;
  v62 = 0;
  v63 = 0;
  v49 = 0LL;
  sub_1C000FAC0(&v55, 0, 0x728uLL);
  v50 = 0;
  P = 0LL;
  if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 && *((_WORD *)off_1C0034008 + 36) )
  {
    LOBYTE(v3) = 5;
    sub_1C0005E5C(*(_QWORD *)(a1 + 864), v3, 2, 10, (__int64)&unk_1C002A210);
  }
  sub_1C0009B58(a1, 1);
  sub_1C0009AC4(a1, 1);
  v4 = 0;
  v5 = *((_QWORD *)DeviceObject + 8);
  KeEnterCriticalRegion();
  KeWaitForSingleObject((PVOID)(v5 + 8), Executive, 0, 0, 0LL);
  v6 = *(_QWORD *)(v5 + 40);
  if ( v6 )
  {
    v39 = -1LL;
    do
      ++v39;
    while ( *(_WORD *)(v6 + 2 * v39) );
    if ( v39 )
    {
      PoolWithTag = ExAllocatePoolWithTag(PagedPool, *(unsigned int *)(v5 + 32), 0x42696350u);
      P = PoolWithTag;
      if ( !PoolWithTag )
      {
        KeSetEvent((PRKEVENT)(v5 + 8), 0, 0);
        KeLeaveCriticalRegion();
        v9 = -1073741670;
        goto LABEL_68;
      }
      sub_1C000F800((char *)PoolWithTag, *(char **)(v5 + 40), *(unsigned int *)(v5 + 32));
    }
  }
  KeSetEvent((PRKEVENT)(v5 + 8), 0, 0);
  KeLeaveCriticalRegion();
  sub_1C0042014(a1);
  if ( sub_1C00060FC(a1) )
  {
    KeEnterCriticalRegion();
    KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
    v41 = sub_1C001AB04(a1);
    KeSetEvent(&Object, 0, 0);
    KeLeaveCriticalRegion();
    if ( v41 )
    {
LABEL_95:
      v9 = 0;
      goto LABEL_68;
    }
    sub_1C0060AA8(a1, 0LL);
  }
  if ( !*(_QWORD *)(a1 + 144)
    && !byte_1C0034611
    && (((*(_QWORD *)(a1 + 728) & 0x1000000LL) == 0) & !_bittest(&dword_1C0034400, 0x12u)) != 0 )
  {
    sub_1C00541DC(a1, 0LL);
    *(_QWORD *)(a1 + 728) |= 0x1000000uLL;
  }
  KeEnterCriticalRegion();
  KeWaitForSingleObject((PVOID)(a1 + 168), Executive, 0, 0, 0LL);
  v7 = *(_DWORD *)(a1 + 356) == 1;
  v8 = *(_QWORD *)(a1 + 152);
  v49 = (__m128 *)v8;
  if ( !v7 )
  {
    for ( ; v8; v49 = (__m128 *)v8 )
    {
      _InterlockedOr64((volatile signed __int64 *)(v8 + 1400), 0x100uLL);
      ++v4;
      v8 = v49[9].m128_i64[1];
    }
    KeSetEvent((PRKEVENT)(a1 + 168), 0, 0);
    KeLeaveCriticalRegion();
    goto LABEL_95;
  }
  for ( ; v8; v49 = (__m128 *)v8 )
  {
    _InterlockedAnd64((volatile signed __int64 *)(v8 + 1400), 0xFFFFFFFFFFFFFEFFuLL);
    v8 = v49[9].m128_i64[1];
  }
  v49 = 0LL;
  v51 = 0;
  v9 = -1073741275;
  BitNumber = 0;
  v10 = 1;
  RtlClearAllBits((PRTL_BITMAP)(a1 + 216));
LABEL_10:
  while ( 2 )
  {
    v11 = v49;
LABEL_11:
    v13 = sub_1C0007E50(a1, (__int64)v11, v10, &BitNumber);
    v15 = BitNumber;
    if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 && *((_WORD *)off_1C0034008 + 36) )
      sub_1C001C548(*(_QWORD *)(a1 + 864), (unsigned __int8)BitNumber >> 5, (__int64)&off_1C0034000, v14, Timeout);
    if ( v13 )
    {
      if ( _bittest64(*(const signed __int64 **)(a1 + 224), v15) )
      {
        if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
        {
          LOBYTE(v12) = 3;
          sub_1C0005E5C(*(_QWORD *)(a1 + 864), v12, 2, 12, (__int64)&unk_1C002A210);
        }
        break;
      }
      RtlSetBit((PRTL_BITMAP)(a1 + 216), v15);
      v11 = *(__m128 **)(a1 + 152);
      v10 = 0;
      v49 = v11;
      if ( v11 )
      {
        while ( 1 )
        {
          v18 = v11[2].m128_i32[0];
          if ( v18 == (_DWORD)v15 )
          {
            v29 = v11[87].m128_u64[1];
            if ( (v29 & 0x80000000) != 0 )
              goto LABEL_11;
            if ( (v29 & 0x200) == 0 )
            {
              if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 && *((_WORD *)off_1C0034008 + 36) )
              {
                sub_1C001C638(*(_QWORD *)(a1 + 864), (unsigned __int8)v18 >> 5, v16, v17, Timeout);
                v11 = v49;
              }
              if ( sub_1C000A580((__int64)v11) )
                break;
            }
          }
          v11 = (__m128 *)v11[9].m128_u64[1];
          v49 = v11;
          if ( !v11 )
            goto LABEL_19;
        }
        if ( off_1C0034000 != v30 )
        {
          sub_1C001C188(
            *(_QWORD *)(a1 + 864),
            (*(_DWORD *)(v11[9].m128_u64[0] + 728) >> 30) & 1,
            v11[2].m128_i32[0] & 0x1F,
            v17,
            Timeout);
          v11 = v49;
        }
        _InterlockedOr64(&v11[87].m128_i64[1], 0x100uLL);
        continue;
      }
LABEL_19:
      v19 = sub_1C0007FC0(a1, v15, (__int64)&v61);
      if ( v19 < 0 )
      {
        if ( v19 == -1073741632 )
        {
          if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
          {
            if ( *((_WORD *)off_1C0034008 + 36) )
            {
              LOBYTE(v20) = 5;
              sub_1C0005E5C(*(_QWORD *)(a1 + 864), v20, 2, 15, (__int64)&unk_1C002A210);
            }
          }
        }
        else if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
        {
          LOBYTE(v20) = 3;
          sub_1C0005CB8(*(_QWORD *)(a1 + 864), v20, 2, 16, (__int64)&unk_1C002A210, v19);
        }
        continue;
      }
      if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 && *((_WORD *)off_1C0034008 + 36) )
        sub_1C0005F00(*(_QWORD *)(a1 + 864), 5u, 2u, 0x11u, (__int64)&unk_1C002A210);
      v21 = *(_QWORD *)(a1 + 152);
      v49 = (__m128 *)v21;
      if ( !v21 )
      {
LABEL_30:
        v22 = (int)P;
        goto LABEL_31;
      }
      while ( 1 )
      {
        if ( *(_DWORD *)(v21 + 32) == (_DWORD)v15 && (*(_DWORD *)(v21 + 1400) & 0x200LL) == 0 )
        {
          if ( sub_1C000AEF0(v21, (__int64)&v61) )
          {
            if ( off_1C0034000 != v32 && *((_WORD *)off_1C0034008 + 36) )
            {
              LOBYTE(v31) = 5;
              sub_1C0005E5C(*(_QWORD *)(a1 + 864), v31, 2, 18, (__int64)&unk_1C002A210);
            }
            v22 = (int)P;
            if ( (int)sub_1C000AE88((__int64)v49, (__int64)P, &v50) < 0 )
            {
              v50 = 0;
              goto LABEL_54;
            }
            if ( !v50 )
            {
LABEL_54:
              if ( (v15 & 0xE0) != 0 || (v63 & 0x80u) == 0 )
                _InterlockedAnd64(&v49[87].m128_i64[1], 0xFFFFFFFFFF7FFFFFuLL);
              else
                _InterlockedOr64(&v49[87].m128_i64[1], 0x800000uLL);
              _InterlockedOr64(&v49[87].m128_i64[1], 0x100uLL);
              v9 = 0;
              goto LABEL_10;
            }
LABEL_31:
            KeSetEvent((PRKEVENT)(a1 + 168), 0, 0);
            KeLeaveCriticalRegion();
            if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 && *((_WORD *)off_1C0034008 + 36) )
            {
              LOBYTE(v23) = 5;
              sub_1C0005E5C(*(_QWORD *)(a1 + 864), v23, 2, 19, (__int64)&unk_1C002A210);
            }
            v24 = sub_1C0043D10(a1, v15, (unsigned int)&v61, v22, (__int64)&v49);
            KeEnterCriticalRegion();
            KeWaitForSingleObject((PVOID)(a1 + 168), Executive, 0, 0, 0LL);
            if ( v24 >= 0 )
            {
              v25 = (__int64)v49;
              if ( v49 )
              {
                v49[9].m128_u64[1] = 0LL;
                if ( *(_QWORD *)(a1 + 152) )
                {
                  if ( sub_1C000E8EC(v25, *(_QWORD *)(a1 + 160)) )
                  {
                    *(_QWORD *)(v26 + 152) = v27;
                    *(_QWORD *)(a1 + 160) = v27;
LABEL_39:
                    v51 = 1;
                    v9 = 0;
                    _InterlockedIncrement((volatile signed __int32 *)(a1 + 856));
                    goto LABEL_10;
                  }
                  if ( !sub_1C000E8EC(v28, v27) )
                  {
                    for ( i = *(_QWORD *)(v42 + 152); i; i = *(_QWORD *)(v44 + 152) )
                    {
                      if ( !sub_1C000E8EC(v25, i) )
                        break;
                      v42 = v44;
                    }
                    *(_QWORD *)(v25 + 152) = *(_QWORD *)(v42 + 152);
                    *(_QWORD *)(v42 + 152) = v25;
                    if ( *(_QWORD *)(a1 + 160) == v42 )
                      *(_QWORD *)(a1 + 160) = v25;
                    goto LABEL_39;
                  }
                  *(_QWORD *)(v25 + 152) = v42;
                }
                else
                {
                  *(_QWORD *)(a1 + 160) = v25;
                }
                *(_QWORD *)(a1 + 152) = v25;
                goto LABEL_39;
              }
            }
            sub_1C000FAC0(&v55, 0, 0x728uLL);
            v56 = *(_DWORD *)(a1 + 292);
            v58 = *(_QWORD *)(a1 + 136);
            v57 = v15;
            v59 = a1;
            if ( (v63 & 0x80u) != 0 )
              v60 |= 0x800000uLL;
            v11 = &v55;
            v49 = &v55;
            goto LABEL_11;
          }
          v21 = (__int64)v49;
        }
        v21 = *(_QWORD *)(v21 + 152);
        v49 = (__m128 *)v21;
        if ( !v21 )
          goto LABEL_30;
      }
    }
    break;
  }
  v33 = *(_QWORD *)(a1 + 152);
  v34 = v51;
  v49 = (__m128 *)v33;
  if ( v33 )
  {
    v35 = v33;
    do
    {
      if ( (*(_DWORD *)(v33 + 1400) & 0x100LL) != 0 )
      {
        ++v4;
      }
      else
      {
        v34 = 1;
        _InterlockedOr64((volatile signed __int64 *)(v35 + 1400), 0x200uLL);
        if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
        {
          LOBYTE(v35) = 3;
          sub_1C000BF48(*(_QWORD *)(a1 + 864), v35, 2, 20, (__int64)&unk_1C002A210, (char)v49);
        }
        v38 = *(_QWORD *)(a1 + 952);
        if ( v38 )
          sub_1C0054C3C(v38, v49[2].m128_u32[0]);
        v33 = (__int64)v49;
      }
      v35 = *(_QWORD *)(v33 + 152);
      v49 = (__m128 *)v35;
      v33 = v35;
    }
    while ( v35 );
  }
  KeSetEvent((PRKEVENT)(a1 + 168), 0, 0);
  KeLeaveCriticalRegion();
  if ( v34 )
    sub_1C004C6E4(a1);
  if ( !v4 )
  {
    _InterlockedOr64((volatile signed __int64 *)(a1 + 728), 0x80000uLL);
    if ( sub_1C00060FC(a1) && sub_1C001AB04(v37) )
    {
      LOBYTE(v46) = 1;
      sub_1C0060AA8(v47, v46);
    }
  }
  if ( P )
    ExFreePoolWithTag(P, 0x42696350u);
LABEL_68:
  sub_1C0009AC4(a1, 0);
  sub_1C0005FD4(a1, 0);
  *v54 = v4;
  sub_1C0009B58(a1, 0);
  return v9;
}
