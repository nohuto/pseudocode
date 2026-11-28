/*
 * XREFs of sub_1C0043AD0 @ 0x1C0043AD0
 * Callers:
 *     sub_1C0054660 @ 0x1C0054660 (sub_1C0054660.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000F160 (__security_check_cookie.c)
 *     RtlFreeRangeList @ 0x1C000F1D3 (RtlFreeRangeList.c)
 *     RtlCopyRangeList @ 0x1C000F2AB (RtlCopyRangeList.c)
 *     _guard_dispatch_icall_nop @ 0x1C000F7E0 (_guard_dispatch_icall_nop.c)
 *     sub_1C000FAC0 @ 0x1C000FAC0 (sub_1C000FAC0.c)
 */

__int64 __fastcall sub_1C0043AD0(__int64 a1, _QWORD **a2)
{
  struct _RTL_RANGE_LIST *v4; // rdx
  struct _RTL_RANGE_LIST *v5; // rcx
  _QWORD *v6; // rdi
  int (__fastcall *v7)(__int64, __m128 *, unsigned __int16 *, __int64 *, unsigned __int64 *); // rax
  __int64 v8; // rsi
  int v9; // edx
  unsigned __int64 v10; // rdx
  int v11; // esi
  __int64 v12; // rcx
  __int64 result; // rax
  _OWORD v14[2]; // [rsp+30h] [rbp-79h] BYREF
  _QWORD *v15; // [rsp+50h] [rbp-59h]
  __m128 *v16; // [rsp+58h] [rbp-51h]
  __int64 v17; // [rsp+60h] [rbp-49h]
  __m128 *v18; // [rsp+68h] [rbp-41h]
  __int16 v19; // [rsp+70h] [rbp-39h]
  char v20; // [rsp+72h] [rbp-37h]
  _BYTE P[13]; // [rsp+73h] [rbp-36h] BYREF
  __m128 v22; // [rsp+80h] [rbp-29h] BYREF
  __int64 v23; // [rsp+90h] [rbp-19h] BYREF
  unsigned __int64 v24; // [rsp+98h] [rbp-11h] BYREF
  int v25; // [rsp+A4h] [rbp-5h]
  __int64 v26; // [rsp+A8h] [rbp-1h]

  v17 = 1LL;
  memset(v14, 0, sizeof(v14));
  v15 = 0LL;
  memset(P, 0, sizeof(P));
  sub_1C000FAC0(&v22, 0, 0x40uLL);
  v4 = *(struct _RTL_RANGE_LIST **)(a1 + 40);
  v5 = *(struct _RTL_RANGE_LIST **)(a1 + 48);
  v18 = &v22;
  v16 = &v22;
  v19 = 2;
  v20 = 1;
  RtlCopyRangeList(v5, v4);
  v6 = (_QWORD *)**a2;
  if ( *a2 == v6 )
  {
LABEL_21:
    RtlFreeRangeList(*(PRTL_RANGE_LIST *)(a1 + 40));
    v12 = *(_QWORD *)(a1 + 40);
    *(_QWORD *)(a1 + 40) = *(_QWORD *)(a1 + 48);
    result = 0LL;
    *(_QWORD *)(a1 + 48) = v12;
    return result;
  }
  while ( 1 )
  {
    v7 = *(int (__fastcall **)(__int64, __m128 *, unsigned __int16 *, __int64 *, unsigned __int64 *))(a1 + 120);
    v15 = v6;
    v8 = v6[3];
    v26 = v8;
    if ( v7(v8, &v22, &v22.m128_u16[4], &v23, &v24) >= 0 )
    {
      v9 = 0;
      v25 = 0;
      if ( *(_BYTE *)(v8 + 2) == 3 )
      {
        v9 = 1;
        v25 = 1;
      }
      if ( v22.m128_u64[1] - v22.m128_u64[0] + 1 == v23 )
      {
        v9 |= 2u;
        v25 = v9;
      }
      if ( ((*(_BYTE *)(v8 + 1) - 3) & 0xFB) == 0 && (*(_WORD *)(v8 + 4) & 0x100) != 0 )
      {
        v9 |= 8u;
        v25 = v9;
      }
      if ( v22.m128_u64[1] < v22.m128_u64[0] )
        v25 = v9 | 4;
    }
    v14[0] = v22;
    *(_QWORD *)&P[5] = 0LL;
    P[0] = 0;
    if ( !v23 || !v24 || v22.m128_u64[1] < v22.m128_u64[0] )
      goto LABEL_20;
    v10 = v24 == 1 ? 0LL : v22.m128_u64[0] % v24;
    if ( v10 || v22.m128_u64[1] - v22.m128_u64[0] + 1 != v23 )
      goto LABEL_20;
    v11 = (*(__int64 (__fastcall **)(__int64, _OWORD *, unsigned __int64))(a1 + 224))(a1, v14, v22.m128_u64[0]);
    if ( v11 < 0 )
      break;
    (*(void (__fastcall **)(__int64, _OWORD *))(a1 + 256))(a1, v14);
    (*(void (__fastcall **)(unsigned __int64, _QWORD, _QWORD))(a1 + 128))(v16[2].m128_u64[1], *(_QWORD *)&v14[0], v6[9]);
    if ( (v19 & 0x10) != 0 )
    {
      ExFreePoolWithTag(*(PVOID *)&P[5], 0);
      v19 &= ~0x10u;
    }
LABEL_20:
    v6 = (_QWORD *)*v6;
    if ( *a2 == v6 )
      goto LABEL_21;
  }
  RtlFreeRangeList(*(PRTL_RANGE_LIST *)(a1 + 48));
  return (unsigned int)v11;
}
