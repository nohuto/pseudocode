/*
 * XREFs of Tag @ 0x1C0029700
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C00031C0 @ 0x1C00031C0 (sub_1C00031C0.c)
 *     sub_1C0005790 @ 0x1C0005790 (sub_1C0005790.c)
 *     _guard_dispatch_icall_nop @ 0x1C000CC90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Tag(PDEVICE_OBJECT DeviceObject, _IRP *Context)
{
  __int64 v2; // rdi
  __int64 v4; // rbp
  _QWORD *v5; // rbx

  v2 = *((_QWORD *)Context + 15);
  *((_QWORD *)Context + 15) = 0LL;
  v4 = *(_QWORD *)(v2 + 232);
  v5 = *(_QWORD **)(*((_QWORD *)Context + 23) + 32LL);
  sub_1C0005790(*(_QWORD *)(v4 + 1368), 4u, 7u, 0x44u, (__int64)&unk_1C0015288, v5, *v5);
  ((void (__fastcall *)(_QWORD))*v5)(v5[1]);
  IoCsqInsertIrp((PIO_CSQ)(v2 + 120), Context, 0LL);
  sub_1C00031C0(v4, (__int64)Tag);
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v4 + 200), Tag, 0x20u);
}
