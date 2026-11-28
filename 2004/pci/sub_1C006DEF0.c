/*
 * XREFs of sub_1C006DEF0 @ 0x1C006DEF0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C000F160 (__security_check_cookie.c)
 *     RtlFreeRangeList @ 0x1C000F1D3 (RtlFreeRangeList.c)
 *     RtlDeleteOwnersRanges @ 0x1C000F299 (RtlDeleteOwnersRanges.c)
 *     RtlCopyRangeList @ 0x1C000F2AB (RtlCopyRangeList.c)
 *     _guard_dispatch_icall_nop @ 0x1C000F7E0 (_guard_dispatch_icall_nop.c)
 *     sub_1C000F800 @ 0x1C000F800 (sub_1C000F800.c)
 *     sub_1C000FAC0 @ 0x1C000FAC0 (sub_1C000FAC0.c)
 *     sub_1C006E4F8 @ 0x1C006E4F8 (sub_1C006E4F8.c)
 */

__int64 __fastcall sub_1C006DEF0(__int64 a1, __int64 a2)
{
  unsigned int v4; // r14d
  char *PoolWithTag; // rsi
  __int64 v6; // r13
  __int64 v7; // r12
  struct _RTL_RANGE_LIST *v8; // rdx
  struct _RTL_RANGE_LIST *v9; // rcx
  NTSTATUS v10; // edi
  _DEVICE_OBJECT *v11; // rcx
  NTSTATUS DeviceProperty; // eax
  int v13; // ecx
  NTSTATUS v14; // eax
  int v15; // ecx
  unsigned __int8 (__fastcall *v16)(__int64, __m128 *); // rax
  char *v17; // r12
  __int64 v18; // rax
  __int64 v19; // r13
  __int64 v21; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v22; // [rsp+38h] [rbp-C8h]
  ULONG ResultLength; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v24; // [rsp+48h] [rbp-B8h]
  __m128 v25; // [rsp+50h] [rbp-B0h] BYREF
  __m128 v26; // [rsp+60h] [rbp-A0h]
  __m128 *v27; // [rsp+70h] [rbp-90h]
  __m128 *v28; // [rsp+78h] [rbp-88h]
  __int64 v29; // [rsp+80h] [rbp-80h]
  __m128 *v30; // [rsp+88h] [rbp-78h]
  __int64 v31; // [rsp+90h] [rbp-70h]
  PVOID P_6; // [rsp+98h] [rbp-68h]
  __m128 v33[2]; // [rsp+A0h] [rbp-60h] BYREF
  _DEVICE_OBJECT *v34; // [rsp+C0h] [rbp-40h]
  int v35; // [rsp+C8h] [rbp-38h]
  int PropertyBuffer; // [rsp+D8h] [rbp-28h] BYREF
  _DWORD v37[8]; // [rsp+E0h] [rbp-20h] BYREF
  __m128 v38[4]; // [rsp+100h] [rbp+0h] BYREF

  sub_1C000FAC0(v33, 0, 0x60uLL);
  sub_1C000FAC0(v38, 0, 0x40uLL);
  v21 = 0LL;
  v4 = 0;
  ResultLength = 0;
  PoolWithTag = 0LL;
  LODWORD(v6) = 10;
  sub_1C000FAC0(&v25, 0, 0x50uLL);
  v7 = *(_QWORD *)(a1 + 336);
  v8 = *(struct _RTL_RANGE_LIST **)(a1 + 40);
  v22 = *(_QWORD *)(a1 + 328);
  *(_QWORD *)(a1 + 336) = ArbpQueryConflictCallback;
  v9 = *(struct _RTL_RANGE_LIST **)(a1 + 48);
  *(_QWORD *)(a1 + 328) = &v21;
  v24 = v7;
  v10 = RtlCopyRangeList(v9, v8);
  if ( v10 < 0 )
    goto LABEL_18;
  v10 = sub_1C006E4F8(a1, *(_QWORD *)(a2 + 8), v38);
  if ( v10 < 0 )
    goto LABEL_18;
  v25 = v38[0];
  v28 = v38;
  v30 = v38;
  v27 = v33;
  v26 = v38[0];
  v11 = *(_DEVICE_OBJECT **)a2;
  v29 = 1LL;
  LOWORD(P_6) = 0;
  *(_DWORD *)((char *)&P_6 + 2) = 0;
  HIWORD(P_6) = 0;
  v31 = 4LL;
  v35 = 4;
  v34 = v11;
  DeviceProperty = IoGetDeviceProperty(v11, DevicePropertyLegacyBusType, 4u, &PropertyBuffer, &ResultLength);
  v13 = PropertyBuffer;
  if ( DeviceProperty < 0 )
    v13 = 1;
  PropertyBuffer = v13;
  v14 = IoGetDeviceProperty(*(PDEVICE_OBJECT *)a2, DevicePropertyBusNumber, 4u, v37, &ResultLength);
  v15 = v37[0];
  if ( v14 < 0 )
    v15 = 0;
  v37[0] = v15;
  PoolWithTag = (char *)ExAllocatePoolWithTag(PagedPool, 0xF0uLL, 0x43627241u);
  if ( !PoolWithTag )
  {
    v10 = -1073741670;
LABEL_18:
    v19 = v22;
    goto LABEL_19;
  }
  v10 = (*(__int64 (__fastcall **)(__int64, __m128 *))(a1 + 224))(a1, &v25);
  if ( v10 < 0 )
    goto LABEL_18;
  RtlDeleteOwnersRanges(*(PRTL_RANGE_LIST *)(a1 + 48), (PVOID)v27[2].m128_u64[0]);
  while ( 1 )
  {
    v26 = v25;
    v10 = 0;
    v16 = *(unsigned __int8 (__fastcall **)(__int64, __m128 *))(a1 + 248);
    v21 = 0LL;
    if ( v16(a1, &v25) )
      break;
    if ( v4 == (_DWORD)v6 )
    {
      v6 = (unsigned int)(v6 + 5);
      v17 = PoolWithTag;
      PoolWithTag = (char *)ExAllocatePoolWithTag(PagedPool, 24 * v6, 0x43627241u);
      if ( !PoolWithTag )
      {
        v10 = -1073741670;
        PoolWithTag = v17;
LABEL_17:
        v7 = v24;
        goto LABEL_18;
      }
      sub_1C000F800(PoolWithTag, v17, 24LL * v4);
      ExFreePoolWithTag(v17, 0);
    }
    v18 = v4++;
    if ( !v21 )
    {
      *(_QWORD *)&PoolWithTag[24 * v18 + 16] = -1LL;
      *(_QWORD *)&PoolWithTag[24 * v18] = 0LL;
      *(_QWORD *)&PoolWithTag[24 * v18 + 8] = 0LL;
      break;
    }
    *(_QWORD *)&PoolWithTag[24 * v18] = *(_QWORD *)(v21 + 24);
    *(_QWORD *)&PoolWithTag[24 * v18 + 8] = *(_QWORD *)v21;
    *(_QWORD *)&PoolWithTag[24 * v18 + 16] = *(_QWORD *)(v21 + 8);
    v10 = RtlDeleteOwnersRanges(*(PRTL_RANGE_LIST *)(a1 + 48), *(PVOID *)(v21 + 24));
    if ( v10 < 0 )
      goto LABEL_17;
  }
  RtlFreeRangeList(*(PRTL_RANGE_LIST *)(a1 + 48));
  v7 = v24;
  v19 = v22;
  *(_QWORD *)(a1 + 336) = v24;
  *(_QWORD *)(a1 + 328) = v19;
  **(_QWORD **)(a2 + 24) = PoolWithTag;
  **(_DWORD **)(a2 + 16) = v4;
LABEL_19:
  if ( (v31 & 0x10) != 0 )
  {
    ExFreePoolWithTag(P_6, 0);
    LOWORD(v31) = v31 & 0xFFEF;
  }
  if ( v10 < 0 )
  {
    if ( PoolWithTag )
      ExFreePoolWithTag(PoolWithTag, 0);
    RtlFreeRangeList(*(PRTL_RANGE_LIST *)(a1 + 48));
    *(_QWORD *)(a1 + 336) = v7;
    *(_QWORD *)(a1 + 328) = v19;
    **(_QWORD **)(a2 + 24) = 0LL;
  }
  return (unsigned int)v10;
}
