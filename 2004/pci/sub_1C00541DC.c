/*
 * XREFs of sub_1C00541DC @ 0x1C00541DC
 * Callers:
 *     sub_1C0042D60 @ 0x1C0042D60 (sub_1C0042D60.c)
 *     sub_1C004CDEC @ 0x1C004CDEC (sub_1C004CDEC.c)
 *     sub_1C0064834 @ 0x1C0064834 (sub_1C0064834.c)
 * Callees:
 *     sub_1C0005E5C @ 0x1C0005E5C (sub_1C0005E5C.c)
 *     sub_1C0007818 @ 0x1C0007818 (sub_1C0007818.c)
 *     sub_1C000BF48 @ 0x1C000BF48 (sub_1C000BF48.c)
 *     sub_1C000EA88 @ 0x1C000EA88 (sub_1C000EA88.c)
 *     sub_1C0025284 @ 0x1C0025284 (sub_1C0025284.c)
 *     sub_1C0042640 @ 0x1C0042640 (sub_1C0042640.c)
 *     sub_1C004AE04 @ 0x1C004AE04 (sub_1C004AE04.c)
 *     sub_1C005365C @ 0x1C005365C (sub_1C005365C.c)
 *     sub_1C005441C @ 0x1C005441C (sub_1C005441C.c)
 *     sub_1C0064D7C @ 0x1C0064D7C (sub_1C0064D7C.c)
 *     sub_1C0068D50 @ 0x1C0068D50 (sub_1C0068D50.c)
 */

__int64 __fastcall sub_1C00541DC(__int64 a1, unsigned __int8 a2)
{
  __int64 v2; // rax
  unsigned __int64 v3; // r13
  __int64 v5; // rsi
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  int v9; // edi
  int v10; // r14d
  int v11; // r12d
  __int64 v12; // rcx
  unsigned __int8 v13; // r9
  unsigned int v14; // eax
  char v15; // dl
  __int64 v16; // rcx
  unsigned __int64 v17; // r15
  __m128 *v18; // rax
  int v19; // edx
  __int64 v20; // rsi
  int v21; // eax
  bool v22; // zf
  unsigned __int8 v23; // r12
  _QWORD *v24; // r8
  unsigned int v25; // esi
  __int64 v27; // r13
  __int64 v28; // r15
  int Timeout; // [rsp+20h] [rbp-38h]
  unsigned __int8 v30; // [rsp+40h] [rbp-18h] BYREF
  unsigned __int8 v31; // [rsp+41h] [rbp-17h] BYREF
  char v32; // [rsp+42h] [rbp-16h]
  __int64 v33; // [rsp+48h] [rbp-10h]
  unsigned __int8 v34; // [rsp+A0h] [rbp+48h] BYREF
  unsigned __int8 v35; // [rsp+A8h] [rbp+50h]
  unsigned __int8 v36; // [rsp+B0h] [rbp+58h] BYREF
  unsigned __int8 v37; // [rsp+B8h] [rbp+60h] BYREF

  v35 = a2;
  v2 = *(_QWORD *)(a1 + 136);
  v3 = 0LL;
  v37 = 0;
  v30 = 0;
  v5 = *(_QWORD *)(v2 + 32);
  v34 = *(_BYTE *)(a1 + 292);
  v31 = 0;
  v33 = v5;
  v32 = sub_1C005441C(a1, &v31, &v30);
  v9 = v30;
  v10 = v31;
  if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
    sub_1C000EA88(*(_QWORD *)(a1 + 864), v6, v7, v8, Timeout);
  if ( (unsigned __int8)v10 > (unsigned __int8)v9 )
  {
    if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
      sub_1C0025284(*(_QWORD *)(a1 + 864), v6, v7, v8, Timeout);
    return 3221225473LL;
  }
  if ( !(_BYTE)v10 && !(_BYTE)v9 )
  {
    if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
    {
      LOBYTE(v6) = 2;
      sub_1C000BF48(*(_QWORD *)(a1 + 864), v6, 4, 15, (__int64)&unk_1C0029B38, a1);
    }
    return 3221225473LL;
  }
  v11 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 8LL) + 8LL);
  v12 = *(_QWORD *)(a1 + 144);
  if ( v12 )
  {
    v15 = 0;
    v13 = *(_BYTE *)(*(_QWORD *)(a1 + 104) + 292LL);
    v36 = v13;
    v14 = *(_DWORD *)(v12 + 8);
  }
  else
  {
    v13 = 0;
    v36 = 0;
    v14 = 0;
    v15 = 1;
  }
  v16 = *(_QWORD *)(a1 + 952);
  v17 = 0LL;
  if ( v16 )
  {
    v17 = *(_QWORD *)(v16 + 120);
    v3 = *(_QWORD *)(v16 + 152);
  }
  v18 = sub_1C004AE04(v5, 0LL, v11, v13, v14, v15, *(char **)(a1 + 952));
  v20 = (__int64)v18;
  if ( v18 )
  {
    v18[7].m128_i32[1] = 0;
    *(_QWORD *)(a1 + 952) = v18[6].m128_u64[1];
    v18[3].m128_i8[14] = v36;
    v18[4].m128_i32[1] = (v11 << 8) | v36;
    v18[3].m128_i8[15] = v34;
    v21 = (v11 << 8) | v34;
    *(_BYTE *)(v20 + 64) = v9;
    *(_DWORD *)(v20 + 72) = v21;
    *(_BYTE *)(v20 + 76) = v10;
    *(_BYTE *)(v20 + 77) = v9;
    v22 = (*(_BYTE *)(a1 + 1200) & 1) == 0;
    *(_BYTE *)(v20 + 136) = *(_BYTE *)(a1 + 1200) & 1;
    if ( !v22 )
      *(_BYTE *)(v20 + 124) = 1;
    KeEnterCriticalRegion();
    KeWaitForSingleObject((PVOID)(a1 + 168), Executive, 0, 0, 0LL);
    if ( (*(_DWORD *)(a1 + 1200) & 1) != 0 )
    {
      KeWaitForSingleObject((PVOID)(*(_QWORD *)(a1 + 1016) + 168LL), Executive, 0, 0, 0LL);
      KeWaitForSingleObject((PVOID)(*(_QWORD *)(a1 + 1016) + 64LL), Executive, 0, 0, 0LL);
    }
    v23 = v35;
    sub_1C0042640(v33, a1, v20, v9, v35);
    if ( (*(_DWORD *)(a1 + 1200) & 1) != 0 )
    {
      v24 = *(_QWORD **)(a1 + 952);
      if ( v17 > v24[15] )
      {
        v24[14] = ~(v17 - 1) & (v17 + v24[14] - 1LL);
        *(_QWORD *)(*(_QWORD *)(a1 + 952) + 120LL) = v17;
        v24 = *(_QWORD **)(a1 + 952);
      }
      if ( v3 > v24[19] )
      {
        v24[18] = (v3 + v24[18] - 1LL) & ~(v3 - 1);
        *(_QWORD *)(*(_QWORD *)(a1 + 952) + 152LL) = v3;
      }
    }
    if ( !v32 )
    {
      if ( v23 )
      {
        LOBYTE(v24) = v9;
        sub_1C0068D50(v20, (unsigned int)(v9 - v10 + 1), v24, *(_QWORD *)(a1 + 864));
        v27 = v33;
        sub_1C005365C(v20, (__int64 (__fastcall *)(_UNKNOWN **, __int64, __int64))sub_1C0068E80, v33, 0LL, 0);
        v28 = *(_QWORD *)(a1 + 152);
        if ( v28 )
        {
          do
          {
            if ( *(_BYTE *)(v28 + 48) && (*(_DWORD *)(v28 + 1400) & 0x100LL) != 0 )
            {
              sub_1C0007818(
                v27,
                *(unsigned int *)(v28 + 28),
                *(unsigned int *)(v28 + 32),
                (__int64)&v36,
                (__int64)&v34,
                (__int64)&v37);
              *(_BYTE *)(v28 + 1088) = v34;
              *(_BYTE *)(v28 + 1089) = v37;
              RtlSetBits((PRTL_BITMAP)(a1 + 304), v34, v37 - v34 + 1);
              RtlSetBit((PRTL_BITMAP)(*(_QWORD *)(a1 + 136) + 80LL), v34);
              _InterlockedOr64((volatile signed __int64 *)(v28 + 1400), 2uLL);
            }
            v28 = *(_QWORD *)(v28 + 152);
          }
          while ( v28 );
          LOBYTE(v9) = v30;
          LOBYTE(v10) = v31;
        }
      }
    }
    if ( (*(_DWORD *)(a1 + 1200) & 1) != 0 )
    {
      KeSetEvent((PRKEVENT)(*(_QWORD *)(a1 + 1016) + 64LL), 0, 0);
      KeSetEvent((PRKEVENT)(*(_QWORD *)(a1 + 1016) + 168LL), 0, 0);
    }
    KeSetEvent((PRKEVENT)(a1 + 168), 0, 0);
    KeLeaveCriticalRegion();
    sub_1C005365C(v20, (__int64 (__fastcall *)(_UNKNOWN **, __int64, __int64))sub_1C00554C0, 0LL, 0LL, 1);
    v25 = 0;
  }
  else
  {
    if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
    {
      LOBYTE(v19) = 2;
      sub_1C0005E5C(*(_QWORD *)(a1 + 864), v19, 4, 16, (__int64)&unk_1C0029B38);
    }
    v23 = v35;
    v25 = -1073741670;
  }
  if ( v32 && !v23 && (*(_DWORD *)(a1 + 1200) & 1) != 0 )
    sub_1C0064D7C(a1 + 1008, (unsigned __int8)v10, (unsigned __int8)v9);
  return v25;
}
