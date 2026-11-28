/*
 * XREFs of sub_1802FB774 @ 0x1802FB774
 * Callers:
 *     sub_1802FB800 @ 0x1802FB800 (sub_1802FB800.c)
 *     sub_180345208 @ 0x180345208 (sub_180345208.c)
 *     sub_18036A1B4 @ 0x18036A1B4 (sub_18036A1B4.c)
 *     sub_1803B3BC8 @ 0x1803B3BC8 (sub_1803B3BC8.c)
 *     sub_1804AC4D4 @ 0x1804AC4D4 (sub_1804AC4D4.c)
 *     sub_18051955C @ 0x18051955C (sub_18051955C.c)
 * Callees:
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802FB774(__int64 a1, __int64 a2)
{
  __int16 v2; // si
  _WORD *v3; // rbx
  size_t v4; // rdi
  _WORD *v5; // rax

  v2 = a1;
  if ( a2 )
    return (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 24LL))(a2, a1);
  v4 = a1 + 8;
  if ( (unsigned __int64)(a1 + 8) > 0x10001 )
    return 0LL;
  v5 = CoTaskMemAlloc(a1 + 8);
  v3 = v5;
  if ( v5 )
  {
    memset(v5, 0, v4);
    v3[2] = v2;
    *v3 = v4 - 2;
  }
  return (__int64)v3;
}
