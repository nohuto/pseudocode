/*
 * XREFs of ?SerializeToBinary@ITriggerInst@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1801B1B50
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801F736C (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ITriggerInst::SerializeToBinary(
        __int64 a1,
        __int64 a2,
        __int128 *a3,
        __int64 a4)
{
  __int64 *v8; // rax
  __int64 v9; // r9
  __int128 v11; // [rsp+40h] [rbp-28h] BYREF
  char v12; // [rsp+50h] [rbp-18h] BYREF
  __int64 v13; // [rsp+70h] [rbp+8h] BYREF

  v8 = (__int64 *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a1 - 576) + 48LL))(a1 - 576);
  v9 = *v8;
  v11 = *a3;
  (*(void (__fastcall **)(__int64 *, __int64, __int128 *, __int64))(v9 + 48))(v8, a2, &v11, a4);
  v13 = *(_QWORD *)(a1 - 320);
  *(_QWORD *)&v11 = L"time";
  *((_QWORD *)&v11 + 1) = 4LL;
  return JsonBuilder::AddValue(a2, (unsigned int)&v12, 0, (_DWORD)a3, (__int64)&v11, 246, 8, (__int64)&v13);
}
