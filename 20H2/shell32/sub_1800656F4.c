/*
 * XREFs of sub_1800656F4 @ 0x1800656F4
 * Callers:
 *     ?ungetwc_text_mode_nolock@@YAGGV__crt_stdio_stream@@@Z @ 0x18006572C (-ungetwc_text_mode_nolock@@YAGGV__crt_stdio_stream@@@Z.c)
 *     sub_180066324 @ 0x180066324 (sub_180066324.c)
 *     sub_180068F90 @ 0x180068F90 (sub_180068F90.c)
 *     sub_18006B120 @ 0x18006B120 (sub_18006B120.c)
 *     sub_18006B1C0 @ 0x18006B1C0 (sub_18006B1C0.c)
 *     sub_1800BC0B4 @ 0x1800BC0B4 (sub_1800BC0B4.c)
 *     sub_1800C4960 @ 0x1800C4960 (sub_1800C4960.c)
 *     sub_18042C0B0 @ 0x18042C0B0 (sub_18042C0B0.c)
 *     sub_18042CBC0 @ 0x18042CBC0 (sub_18042CBC0.c)
 *     sub_18042E200 @ 0x18042E200 (sub_18042E200.c)
 *     sub_18042E6B0 @ 0x18042E6B0 (sub_18042E6B0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800656F4(__int64 a1)
{
  unsigned int v1; // ebx
  unsigned int v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  if ( a1 && (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a1 + 120LL))(a1, &v3) >= 0 )
    return v3;
  return v1;
}
