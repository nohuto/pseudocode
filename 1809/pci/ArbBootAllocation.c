/*
 * XREFs of ArbBootAllocation @ 0x1C0048B10
 * Callers:
 *     PciMemoryArbiter_BootAllocation @ 0x1C0048AD0 (PciMemoryArbiter_BootAllocation.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000B320 (__security_check_cookie.c)
 *     RtlFreeRangeList_0 @ 0x1C000B393 (RtlFreeRangeList_0.c)
 *     RtlCopyRangeList_0 @ 0x1C000B435 (RtlCopyRangeList_0.c)
 *     _guard_dispatch_icall_nop @ 0x1C000C0E0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C000C440 (memset.c)
 */

__int64 __fastcall ArbBootAllocation(__int64 a1, _QWORD **a2)
{
  struct _RTL_RANGE_LIST *v4; // rdx
  struct _RTL_RANGE_LIST *v5; // rcx
  _QWORD *v6; // rdi
  int (__fastcall *v7)(__int64, _QWORD *, _QWORD *, _QWORD *, _QWORD *); // rax
  __int64 v8; // rsi
  int v9; // edx
  __int64 v10; // rdx
  int v11; // esi
  __int64 v12; // rcx
  __int64 result; // rax
  _QWORD v14[10]; // [rsp+30h] [rbp-79h] BYREF
  _QWORD v15[8]; // [rsp+80h] [rbp-29h] BYREF

  memset(v14, 0, sizeof(v14));
  memset(v15, 0, sizeof(v15));
  v4 = *(struct _RTL_RANGE_LIST **)(a1 + 40);
  v5 = *(struct _RTL_RANGE_LIST **)(a1 + 48);
  v14[7] = v15;
  v14[5] = v15;
  LOWORD(v14[8]) = 2;
  LODWORD(v14[6]) = 1;
  BYTE2(v14[8]) = 1;
  RtlCopyRangeList_0(v5, v4);
  v6 = (_QWORD *)**a2;
  if ( *a2 == v6 )
  {
LABEL_21:
    RtlFreeRangeList_0(*(PRTL_RANGE_LIST *)(a1 + 40));
    v12 = *(_QWORD *)(a1 + 40);
    *(_QWORD *)(a1 + 40) = *(_QWORD *)(a1 + 48);
    result = 0LL;
    *(_QWORD *)(a1 + 48) = v12;
    return result;
  }
  while ( 1 )
  {
    v7 = *(int (__fastcall **)(__int64, _QWORD *, _QWORD *, _QWORD *, _QWORD *))(a1 + 120);
    v14[4] = v6;
    v8 = v6[3];
    v15[5] = v8;
    if ( v7(v8, v15, &v15[1], &v15[2], &v15[3]) >= 0 )
    {
      v9 = 0;
      HIDWORD(v15[4]) = 0;
      if ( *(_BYTE *)(v8 + 2) == 3 )
      {
        v9 = 1;
        HIDWORD(v15[4]) = 1;
      }
      if ( v15[1] - v15[0] + 1LL == v15[2] )
      {
        v9 |= 2u;
        HIDWORD(v15[4]) = v9;
      }
      if ( ((*(_BYTE *)(v8 + 1) - 3) & 0xFB) == 0 && (*(_WORD *)(v8 + 4) & 0x100) != 0 )
      {
        v9 |= 8u;
        HIDWORD(v15[4]) = v9;
      }
      if ( v15[1] < v15[0] )
        HIDWORD(v15[4]) = v9 | 4;
    }
    v14[0] = v15[0];
    v14[1] = v15[1];
    v14[9] = 0LL;
    BYTE3(v14[8]) = 0;
    if ( !v15[2] || !v15[3] || v15[1] < v15[0] )
      goto LABEL_20;
    v10 = v15[3] == 1LL ? 0LL : v15[0] % v15[3];
    if ( v10 || v15[1] - v15[0] + 1LL != v15[2] )
      goto LABEL_20;
    v11 = (*(__int64 (__fastcall **)(__int64, _QWORD *, _QWORD))(a1 + 224))(a1, v14, v15[0]);
    if ( v11 < 0 )
      break;
    (*(void (__fastcall **)(__int64, _QWORD *))(a1 + 256))(a1, v14);
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(a1 + 128))(*(_QWORD *)(v14[5] + 40LL), v14[0], v6[9]);
    if ( (v14[8] & 0x10) != 0 )
    {
      ExFreePoolWithTag((PVOID)v14[9], 0);
      LOWORD(v14[8]) &= ~0x10u;
    }
LABEL_20:
    v6 = (_QWORD *)*v6;
    if ( *a2 == v6 )
      goto LABEL_21;
  }
  RtlFreeRangeList_0(*(PRTL_RANGE_LIST *)(a1 + 48));
  return (unsigned int)v11;
}
