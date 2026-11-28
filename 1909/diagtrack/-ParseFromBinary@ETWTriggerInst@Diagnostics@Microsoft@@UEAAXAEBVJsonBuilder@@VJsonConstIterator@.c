/*
 * XREFs of ?ParseFromBinary@ETWTriggerInst@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1801CBF30
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?ParseFromBinary@ITriggerInst@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1801B11D0 (-ParseFromBinary@ITriggerInst@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ETWTriggerInst::ParseFromBinary(__int64 a1, __int64 a2, __int128 *a3)
{
  __int64 v6; // rax
  __int128 v8; // [rsp+20h] [rbp-18h] BYREF

  v8 = *a3;
  Microsoft::Diagnostics::ITriggerInst::ParseFromBinary(a1, a2, &v8);
  v6 = *(_QWORD *)(a1 + 264);
  v8 = *a3;
  return (*(__int64 (__fastcall **)(__int64, __int64, __int128 *))(v6 + 40))(a1 + 264, a2, &v8);
}
