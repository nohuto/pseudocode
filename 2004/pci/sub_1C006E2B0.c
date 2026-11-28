/*
 * XREFs of sub_1C006E2B0 @ 0x1C006E2B0
 * Callers:
 *     sub_1C005D8A0 @ 0x1C005D8A0 (sub_1C005D8A0.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000F160 (__security_check_cookie.c)
 *     RtlFreeRangeList @ 0x1C000F1D3 (RtlFreeRangeList.c)
 *     RtlDeleteOwnersRanges @ 0x1C000F299 (RtlDeleteOwnersRanges.c)
 *     RtlCopyRangeList @ 0x1C000F2AB (RtlCopyRangeList.c)
 *     _guard_dispatch_icall_nop @ 0x1C000F7E0 (_guard_dispatch_icall_nop.c)
 *     sub_1C000FAC0 @ 0x1C000FAC0 (sub_1C000FAC0.c)
 *     sub_1C006E4F8 @ 0x1C006E4F8 (sub_1C006E4F8.c)
 */

__int64 __fastcall sub_1C006E2B0(__int64 a1, __int64 ***a2)
{
  __int64 **v4; // r8
  NTSTATUS v5; // edi
  __int64 **i; // rsi
  __int64 *j; // rsi
  __int64 (__fastcall *v8)(__int64, __m128 *); // rax
  __int64 v10; // [rsp+30h] [rbp-69h] BYREF
  __m128 v11[2]; // [rsp+40h] [rbp-59h] BYREF
  __int64 *v12; // [rsp+60h] [rbp-39h]
  __m128 *v13; // [rsp+68h] [rbp-31h]
  int v14; // [rsp+70h] [rbp-29h]
  __m128 *v15; // [rsp+78h] [rbp-21h]
  __int16 v16; // [rsp+80h] [rbp-19h]
  PVOID P; // [rsp+88h] [rbp-11h]
  __m128 v18[4]; // [rsp+90h] [rbp-9h] BYREF

  v10 = 0LL;
  sub_1C000FAC0(v11, 0, 0x50uLL);
  sub_1C000FAC0(v18, 0, 0x40uLL);
  v4 = a2[2];
  v15 = v18;
  v14 = 1;
  v13 = v18;
  v16 = 1;
  if ( v4 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 **, _QWORD))(a1 + 280))(
           a1,
           *((unsigned int *)a2 + 2),
           v4,
           *(_QWORD *)(a1 + 48));
    if ( v5 >= 0 )
      goto LABEL_8;
LABEL_17:
    RtlFreeRangeList(*(PRTL_RANGE_LIST *)(a1 + 48));
    return (unsigned int)v5;
  }
  v5 = RtlCopyRangeList(*(PRTL_RANGE_LIST *)(a1 + 48), *(PRTL_RANGE_LIST *)(a1 + 40));
  if ( v5 < 0 )
    goto LABEL_17;
  for ( i = (__int64 **)**a2; *a2 != i; i = (__int64 **)*i )
  {
    v5 = RtlDeleteOwnersRanges(*(PRTL_RANGE_LIST *)(a1 + 48), i[4]);
    if ( v5 < 0 )
      goto LABEL_17;
  }
LABEL_8:
  for ( j = **a2; *a2 != (__int64 **)j; j = (__int64 *)*j )
  {
    P = 0LL;
    v12 = j;
    v5 = sub_1C006E4F8(a1, j[10], v18);
    if ( *((_DWORD *)j + 22) != 2 )
    {
      (*(void (__fastcall **)(__int64, __m128 *, __int64 *))(a1 + 136))(j[9], v11, &v10);
      v8 = *(__int64 (__fastcall **)(__int64, __m128 *))(a1 + 224);
      v11[0].m128_u64[1] = v11[0].m128_u64[0] - 1 + v10;
      v5 = v8(a1, v11);
      if ( v5 < 0 )
        goto LABEL_17;
      if ( v10 )
        (*(void (__fastcall **)(__int64, __m128 *))(a1 + 256))(a1, v11);
      if ( (v16 & 0x10) != 0 )
      {
        ExFreePoolWithTag(P, 0);
        v16 &= ~0x10u;
      }
    }
  }
  return (unsigned int)v5;
}
