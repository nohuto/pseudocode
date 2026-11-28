/*
 * XREFs of sub_18051F844 @ 0x18051F844
 * Callers:
 *     sub_180018960 @ 0x180018960 (sub_180018960.c)
 *     sub_180066324 @ 0x180066324 (sub_180066324.c)
 *     sub_18042E200 @ 0x18042E200 (sub_18042E200.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18051F844(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  unsigned int v4; // ebx
  unsigned int v6; // [rsp+58h] [rbp+20h] BYREF

  v6 = a4;
  v4 = 0;
  if ( a1
    && (*(int (__fastcall **)(__int64, __int64, __int64, __int64, unsigned int *))(*(_QWORD *)a1 + 152LL))(
         a1,
         a2,
         0xFFFFFFFFLL,
         2LL,
         &v6) >= 0 )
  {
    return v6;
  }
  return v4;
}
