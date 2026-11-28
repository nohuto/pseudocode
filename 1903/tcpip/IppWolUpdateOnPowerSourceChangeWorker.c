/*
 * XREFs of IppWolUpdateOnPowerSourceChangeWorker @ 0x1C017AA60
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1C0069ED0 (IppDereferenceInterface.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 */

void __fastcall IppWolUpdateOnPowerSourceChangeWorker(_QWORD *P)
{
  _QWORD **v1; // rbx
  _QWORD *v3; // rdi
  _QWORD v4[9]; // [rsp+20h] [rbp-48h] BYREF

  v1 = (_QWORD **)P[2];
  v3 = *v1;
  memset(v4, 0, 0x38uLL);
  v4[2] = v3[13];
  v4[5] = v1 + 1;
  HIDWORD(v4[3]) = 21;
  LODWORD(v4[6]) = 4;
  (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v3[14] + 24LL) + 16LL))(v4);
  IppDereferenceInterface(v3);
  ExFreePoolWithTag(P, 0);
}
