/*
 * XREFs of WorkerRoutine @ 0x1C0054CE0
 * Callers:
 *     sub_1C000EDD0 @ 0x1C000EDD0 (sub_1C000EDD0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000F7E0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall WorkerRoutine(_QWORD *DeviceObject, _BYTE *Context)
{
  _BYTE *v2; // rbx
  int v4; // eax

  v2 = *(_BYTE **)Context;
  if ( *(_BYTE *)(*(_QWORD *)Context + 65LL) )
    *(_BYTE *)(*((_QWORD *)v2 + 23) + 3LL) |= 1u;
  v4 = *((_DWORD *)v2 + 12);
  if ( v4 >= 0 )
    v4 = (*((__int64 (__fastcall **)(_BYTE *, _QWORD, _QWORD))Context + 2))(
           v2,
           *((_QWORD *)Context + 1),
           DeviceObject[8]);
  *((_DWORD *)v2 + 12) = v4;
  if ( Context[24] )
    IofCompleteRequest((PIRP)v2, 0);
}
