/*
 * XREFs of sub_1801D2A90 @ 0x1801D2A90
 * Callers:
 *     sub_1801D2B04 @ 0x1801D2B04 (sub_1801D2B04.c)
 * Callees:
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1801D2A90(__int64 a1, int a2, int a3, _QWORD *a4)
{
  unsigned int v6; // ebx
  __int64 *v7; // rax
  __int64 v8; // r8

  *a4 = 0LL;
  v6 = -2147467259;
  v7 = (__int64 *)sub_1800A7B40(*(int **)(a1 + 792), a2 - 1LL);
  if ( v7 )
  {
    v8 = *v7;
    if ( a3 )
      return (unsigned int)(*(__int64 (__fastcall **)(__int64 *, _QWORD *))(v8 + 32))(v7, a4);
    else
      return (unsigned int)(*(__int64 (__fastcall **)(__int64 *, _QWORD *))(v8 + 40))(v7, a4);
  }
  return v6;
}
