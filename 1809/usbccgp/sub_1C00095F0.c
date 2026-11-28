/*
 * XREFs of sub_1C00095F0 @ 0x1C00095F0
 * Callers:
 *     sub_1C0001880 @ 0x1C0001880 (sub_1C0001880.c)
 *     sub_1C0020740 @ 0x1C0020740 (sub_1C0020740.c)
 * Callees:
 *     sub_1C00066F0 @ 0x1C00066F0 (sub_1C00066F0.c)
 */

NTSTATUS __fastcall sub_1C00095F0(
        __int64 a1,
        _DEVICE_OBJECT *a2,
        _IRP *a3,
        IO_COMPLETION_ROUTINE *a4,
        _DEVICE_OBJECT *DeviceObject,
        PVOID Context)
{
  __int64 v6; // rax
  __int64 v10; // r14
  NTSTATUS v11; // eax
  int v12; // edx
  __int64 v14; // rax
  __int64 InvokeOnError; // [rsp+28h] [rbp-20h]

  v6 = *((_QWORD *)a3 + 23);
  *(_OWORD *)(v6 - 72) = *(_OWORD *)v6;
  *(_OWORD *)(v6 - 56) = *(_OWORD *)(v6 + 16);
  *(_OWORD *)(v6 - 40) = *(_OWORD *)(v6 + 32);
  *(_QWORD *)(v6 - 24) = *(_QWORD *)(v6 + 48);
  *(_BYTE *)(v6 - 69) = 0;
  v10 = *(_QWORD *)(a1 + 1368);
  v11 = IoSetCompletionRoutineEx(DeviceObject, a3, a4, Context, 1u, 1u, 1u);
  if ( v11 < 0 )
  {
    LODWORD(InvokeOnError) = v11;
    LOBYTE(v12) = 3;
    sub_1C00066F0(v10, v12, 1, 57, (__int64)&unk_1C00154C8, InvokeOnError);
    v14 = *((_QWORD *)a3 + 23);
    *(_QWORD *)(v14 - 16) = a4;
    *(_QWORD *)(v14 - 8) = Context;
    *(_BYTE *)(v14 - 69) = -32;
  }
  return IofCallDriver(a2, a3);
}
