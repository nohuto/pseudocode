/*
 * XREFs of ?DeserializeScenarioObjectFromSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAXVScenarioDbObjectType@23@_KAEAVIScenarioSerializable@23@@Z @ 0x1801335A0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x1801F9F70 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::ScenariosSqliteTable::DeserializeScenarioObjectFromSql(
        __int64 a1,
        unsigned __int16 a2,
        __int64 a3,
        __int64 *a4)
{
  __int64 v5; // rax
  void **v6; // [rsp+40h] [rbp-38h] BYREF
  int v7; // [rsp+48h] [rbp-30h]
  void *lpMem[5]; // [rsp+50h] [rbp-28h] BYREF

  (*(void (__fastcall **)(__int64, void **, _QWORD, __int64))(*(_QWORD *)a1 + 56LL))(a1, lpMem, a2, a3);
  v5 = *a4;
  v6 = lpMem;
  v7 = 0;
  (*(void (__fastcall **)(__int64 *, void **, void ***))(v5 + 40))(a4, lpMem, &v6);
  JsonInternal::PodVectorBase::Deallocate(lpMem[0]);
}
