/*
 * XREFs of sub_1C0005BE0 @ 0x1C0005BE0
 * Callers:
 *     sub_1C0002AE0 @ 0x1C0002AE0 (sub_1C0002AE0.c)
 *     sub_1C000A9E4 @ 0x1C000A9E4 (sub_1C000A9E4.c)
 *     sub_1C00134C0 @ 0x1C00134C0 (sub_1C00134C0.c)
 *     sub_1C0013A64 @ 0x1C0013A64 (sub_1C0013A64.c)
 *     sub_1C0013DD0 @ 0x1C0013DD0 (sub_1C0013DD0.c)
 *     sub_1C00145A8 @ 0x1C00145A8 (sub_1C00145A8.c)
 *     sub_1C0021070 @ 0x1C0021070 (sub_1C0021070.c)
 *     sub_1C0023FC0 @ 0x1C0023FC0 (sub_1C0023FC0.c)
 *     sub_1C0024790 @ 0x1C0024790 (sub_1C0024790.c)
 * Callees:
 *     sub_1C00066F0 @ 0x1C00066F0 (sub_1C00066F0.c)
 */

int __fastcall sub_1C0005BE0(int a1, _DEVICE_OBJECT *a2, _IRP *a3, IO_COMPLETION_ROUTINE *a4, PVOID Context)
{
  __int64 v8; // rax
  int v9; // edx
  __int64 InvokeOnError; // [rsp+28h] [rbp-20h]

  LODWORD(v8) = IoSetCompletionRoutineEx(a2, a3, a4, Context, 1u, 1u, 1u);
  if ( (int)v8 < 0 )
  {
    LODWORD(InvokeOnError) = v8;
    LOBYTE(v9) = 3;
    sub_1C00066F0(a1, v9, 1, 57, (__int64)&unk_1C00154C8, InvokeOnError);
    v8 = *((_QWORD *)a3 + 23);
    *(_QWORD *)(v8 - 16) = a4;
    *(_QWORD *)(v8 - 8) = Context;
    *(_BYTE *)(v8 - 69) = -32;
  }
  return v8;
}
