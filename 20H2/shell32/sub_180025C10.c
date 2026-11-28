/*
 * XREFs of sub_180025C10 @ 0x180025C10
 * Callers:
 *     sub_18002C900 @ 0x18002C900 (sub_18002C900.c)
 *     sub_18012DBD0 @ 0x18012DBD0 (sub_18012DBD0.c)
 *     sub_18012DBE0 @ 0x18012DBE0 (sub_18012DBE0.c)
 *     sub_18012DBF0 @ 0x18012DBF0 (sub_18012DBF0.c)
 *     sub_18012DC00 @ 0x18012DC00 (sub_18012DC00.c)
 *     sub_18012DC10 @ 0x18012DC10 (sub_18012DC10.c)
 *     sub_18012DC20 @ 0x18012DC20 (sub_18012DC20.c)
 *     sub_1801C2AC0 @ 0x1801C2AC0 (sub_1801C2AC0.c)
 *     sub_1802EF830 @ 0x1802EF830 (sub_1802EF830.c)
 *     sub_1802F1BE0 @ 0x1802F1BE0 (sub_1802F1BE0.c)
 *     sub_1802F1C40 @ 0x1802F1C40 (sub_1802F1C40.c)
 *     sub_1802F3860 @ 0x1802F3860 (sub_1802F3860.c)
 *     sub_1802F3A50 @ 0x1802F3A50 (sub_1802F3A50.c)
 *     sub_1802F3AE0 @ 0x1802F3AE0 (sub_1802F3AE0.c)
 *     sub_1802F3B60 @ 0x1802F3B60 (sub_1802F3B60.c)
 *     sub_1802F3BF0 @ 0x1802F3BF0 (sub_1802F3BF0.c)
 *     sub_18031A950 @ 0x18031A950 (sub_18031A950.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180025C10(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 49);
  if ( !v1 && a1 )
    (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 40LL))(a1, 1LL);
  return v1;
}
