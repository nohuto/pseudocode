/*
 * XREFs of ArbBootAllocation @ 0x1C0042CF0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C000B090 (__security_check_cookie.c)
 *     RtlAddRange_0 @ 0x1C000B0D9 (RtlAddRange_0.c)
 *     RtlFreeRangeList_0 @ 0x1C000B0F1 (RtlFreeRangeList_0.c)
 *     _guard_dispatch_icall_nop @ 0x1C000C4D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C000C840 (memset.c)
 *     ArbAddAllocation @ 0x1C0043710 (ArbAddAllocation.c)
 */

__int64 __fastcall ArbBootAllocation(__int64 a1, _QWORD **a2)
{
  struct _RTL_RANGE_LIST *v4; // rdx
  struct _RTL_RANGE_LIST *v5; // rcx
  _QWORD *v6; // r14
  __int64 (__fastcall *v7)(ULONGLONG, ULONGLONG *, ULONGLONG *, ULONGLONG *, ULONGLONG *); // rax
  ULONGLONG v8; // rdi
  int v9; // esi
  ULONGLONG v10; // rax
  ULONGLONG v11; // r8
  unsigned __int64 v12; // rcx
  ULONGLONG v13; // r10
  unsigned __int64 v14; // r9
  int v15; // edx
  unsigned __int64 v16; // rdx
  int v17; // edi
  __int64 (__fastcall *v18)(); // rax
  __int16 v19; // ax
  __int64 v20; // r8
  __int64 v21; // r10
  __int64 v22; // r9
  __int64 (__fastcall *v23)(); // rax
  char v24; // dl
  __int16 v25; // cx
  __int64 v26; // rcx
  __int64 result; // rax
  int v28; // eax
  __int64 v29; // rcx
  unsigned __int64 v30; // rdi
  __int64 v31; // rsi
  unsigned __int64 v32; // rdi
  __m128i Start[5]; // [rsp+40h] [rbp-C0h] BYREF
  _OWORD v34[4]; // [rsp+90h] [rbp-70h] BYREF
  __m128i v35; // [rsp+D0h] [rbp-30h]
  ULONGLONG MinimumAddress[8]; // [rsp+E0h] [rbp-20h] BYREF

  memset(Start, 0, sizeof(Start));
  memset(MinimumAddress, 0, sizeof(MinimumAddress));
  v4 = *(struct _RTL_RANGE_LIST **)(a1 + 40);
  v5 = *(struct _RTL_RANGE_LIST **)(a1 + 48);
  Start[3].m128i_i64[1] = (__int64)MinimumAddress;
  Start[2].m128i_i64[1] = (__int64)MinimumAddress;
  Start[4].m128i_i16[0] = 2;
  Start[3].m128i_i32[0] = 1;
  Start[4].m128i_i8[2] = 1;
  RtlCopyRangeList(v5, v4);
  v6 = (_QWORD *)**a2;
  if ( *a2 == v6 )
  {
LABEL_40:
    RtlFreeRangeList_0(*(PRTL_RANGE_LIST *)(a1 + 40));
    v26 = *(_QWORD *)(a1 + 40);
    *(_QWORD *)(a1 + 40) = *(_QWORD *)(a1 + 48);
    result = 0LL;
    *(_QWORD *)(a1 + 48) = v26;
    return result;
  }
  while ( 1 )
  {
    v7 = *(__int64 (__fastcall **)(ULONGLONG, ULONGLONG *, ULONGLONG *, ULONGLONG *, ULONGLONG *))(a1 + 120);
    Start[2].m128i_i64[0] = (__int64)v6;
    v8 = v6[3];
    MinimumAddress[5] = v8;
    if ( (char *)v7 == (char *)&PciArbiter_UnpackRequirement )
    {
      v9 = 0;
      if ( *(_BYTE *)(v8 + 1) == 6 )
      {
        v14 = *(_QWORD *)(v8 + 16);
        MinimumAddress[0] = v14;
        v12 = *(_QWORD *)(v8 + 24);
        MinimumAddress[1] = v12;
        v13 = *(unsigned int *)(v8 + 8);
        MinimumAddress[2] = v13;
        v11 = *(unsigned int *)(v8 + 12);
      }
      else
      {
        v10 = RtlIoDecodeMemIoResource(
                (PIO_RESOURCE_DESCRIPTOR)v8,
                &MinimumAddress[3],
                MinimumAddress,
                &MinimumAddress[1]);
        v11 = MinimumAddress[3];
        v12 = MinimumAddress[1];
        v13 = v10;
        v14 = MinimumAddress[0];
        MinimumAddress[2] = v10;
      }
      if ( !v11 )
        v11 = 1LL;
      MinimumAddress[3] = v11;
      if ( *(_BYTE *)(v8 + 1) == 3 && (*(_BYTE *)(v8 + 4) & 0x10) != 0 && v12 > 0xFFFFFF )
      {
        if ( v14 <= 0xFFFFFF )
        {
          v12 = 0xFFFFFFLL;
          MinimumAddress[1] = 0xFFFFFFLL;
        }
        else
        {
          v9 = -1073741823;
        }
      }
    }
    else
    {
      v28 = v7(v8, MinimumAddress, &MinimumAddress[1], &MinimumAddress[2], &MinimumAddress[3]);
      v11 = MinimumAddress[3];
      v13 = MinimumAddress[2];
      v9 = v28;
      v12 = MinimumAddress[1];
      v14 = MinimumAddress[0];
    }
    if ( v9 >= 0 )
    {
      v15 = 0;
      HIDWORD(MinimumAddress[4]) = 0;
      if ( *(_BYTE *)(v8 + 2) == 3 )
      {
        v15 = 1;
        HIDWORD(MinimumAddress[4]) = 1;
      }
      if ( v12 - v14 + 1 == v13 )
      {
        v15 |= 2u;
        HIDWORD(MinimumAddress[4]) = v15;
      }
      if ( ((*(_BYTE *)(v8 + 1) - 3) & 0xFB) == 0 && (*(_WORD *)(v8 + 4) & 0x100) != 0 )
      {
        v15 |= 8u;
        HIDWORD(MinimumAddress[4]) = v15;
      }
      if ( v12 < v14 )
        HIDWORD(MinimumAddress[4]) = v15 | 4;
    }
    Start[0].m128i_i64[0] = v14;
    Start[0].m128i_i64[1] = v12;
    Start[4].m128i_i64[1] = 0LL;
    Start[4].m128i_i8[3] = 0;
    if ( !v13 || !v11 || v12 < v14 )
      goto LABEL_39;
    v16 = v11 == 1 ? 0LL : v14 % v11;
    if ( v16 || v12 - v14 + 1 != v13 )
      goto LABEL_39;
    v17 = (*(__int64 (__fastcall **)(__int64, __m128i *))(a1 + 224))(a1, Start);
    if ( v17 < 0 )
      break;
    v18 = *(__int64 (__fastcall **)())(a1 + 256);
    if ( v18 == PciIoArbiter_AddAllocation )
    {
      v34[0] = Start[0];
      v34[2] = Start[2];
      v35 = Start[4];
      v34[1] = Start[1];
      v34[3] = Start[3];
      if ( (_mm_cvtsi128_si32(_mm_srli_si128(Start[4], 8)) & 0xC) == 0xC && Start[0].m128i_i64[0] < 0xFFFFuLL )
      {
        v29 = Start[0].m128i_i64[1];
        if ( Start[0].m128i_i64[0] < (unsigned __int64)Start[0].m128i_i64[1] )
        {
          v30 = *(_QWORD *)&v34[0];
          do
          {
            if ( v30 >= 0xFFFF )
              break;
            *((_QWORD *)&v34[0] + 1) = v29 - v30 < 0xFF ? v29 : v30 + 255;
            ArbAddAllocation(a1, v34);
            v29 = Start[0].m128i_i64[1];
            v30 += 1024LL;
            *(_QWORD *)&v34[0] = v30;
          }
          while ( v30 < Start[0].m128i_i64[1] );
        }
      }
      else
      {
        RtlAddRange_0(
          *(PRTL_RANGE_LIST *)(a1 + 48),
          Start[0].m128i_u64[0],
          Start[0].m128i_u64[1],
          Start[4].m128i_u8[2],
          2 * (*(_DWORD *)(Start[2].m128i_i64[1] + 36) & 1) + 1,
          0LL,
          *(PVOID *)(Start[2].m128i_i64[0] + 32));
        v19 = *(_WORD *)(*(_QWORD *)(Start[2].m128i_i64[1] + 40) + 4LL);
        if ( (v19 & 0xC) != 0 )
        {
          if ( (v19 & 0x20) == 0 )
            v35.m128i_i8[2] |= 0x10u;
          v31 = 1024LL;
          if ( (v19 & 4) == 0 )
            v31 = 4096LL;
          v32 = v31 + *(_QWORD *)&v34[0];
          for ( *(_QWORD *)&v34[0] = v32; v32 <= 0xFFFF; *(_QWORD *)&v34[0] = v32 )
          {
            *((_QWORD *)&v34[0] + 1) = v32 + *(_QWORD *)(Start[2].m128i_i64[1] + 16) - 1LL;
            ArbAddAllocation(a1, v34);
            v32 += v31;
          }
        }
      }
    }
    else
    {
      ((void (__fastcall *)(__int64, __m128i *))v18)(a1, Start);
    }
    v20 = v6[9];
    v21 = Start[0].m128i_i64[0];
    v22 = *(_QWORD *)(Start[2].m128i_i64[1] + 40);
    v23 = *(__int64 (__fastcall **)())(a1 + 128);
    if ( v23 == PciArbiter_PackResource )
    {
      v24 = *(_BYTE *)(v22 + 1);
      v25 = *(_WORD *)(v22 + 4);
      if ( v24 == 3 )
      {
        if ( (v25 & 0x44) == 0x40 )
          goto LABEL_42;
      }
      else if ( v24 != 7 )
      {
LABEL_34:
        if ( v24 != 1 || (v25 & 0x80u) == 0 )
        {
LABEL_36:
          *(_BYTE *)v20 = v24;
          *(_WORD *)(v20 + 2) = *(_WORD *)(v22 + 4);
          *(_BYTE *)(v20 + 1) = *(_BYTE *)(v22 + 2);
          *(_QWORD *)(v20 + 4) = v21;
          *(_DWORD *)(v20 + 12) = *(_DWORD *)(v22 + 8);
          goto LABEL_37;
        }
LABEL_42:
        if ( !*(_DWORD *)(v22 + 8) )
          v24 = 0;
        goto LABEL_36;
      }
      if ( (v25 & 0x44) != 0x44 )
        goto LABEL_34;
      goto LABEL_42;
    }
    ((void (__fastcall *)(_QWORD, __int64, __int64))v23)(
      *(_QWORD *)(Start[2].m128i_i64[1] + 40),
      Start[0].m128i_i64[0],
      v20);
LABEL_37:
    if ( (Start[4].m128i_i8[0] & 0x10) != 0 )
    {
      ExFreePoolWithTag((PVOID)Start[4].m128i_i64[1], 0);
      Start[4].m128i_i16[0] &= ~0x10u;
    }
LABEL_39:
    v6 = (_QWORD *)*v6;
    if ( *a2 == v6 )
      goto LABEL_40;
  }
  RtlFreeRangeList_0(*(PRTL_RANGE_LIST *)(a1 + 48));
  return (unsigned int)v17;
}
