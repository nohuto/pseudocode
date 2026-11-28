/*
 * XREFs of ?DeserializeScenarioObjectFromSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAXVScenarioDbObjectType@23@_KAEAVIScenarioSerializable@23@@Z @ 0x1801319E0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x1801F1364 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::ScenariosSqliteTable::DeserializeScenarioObjectFromSql(
        __int64 a1,
        unsigned __int16 a2,
        __int64 a3,
        __int64 a4)
{
  void **v5; // [rsp+40h] [rbp-38h] BYREF
  int v6; // [rsp+48h] [rbp-30h]
  void *lpMem[5]; // [rsp+50h] [rbp-28h] BYREF

  (*(void (__fastcall **)(__int64, void **, _QWORD, __int64))(*(_QWORD *)a1 + 56LL))(a1, lpMem, a2, a3);
  v5 = lpMem;
  v6 = 0;
  (*(void (__fastcall **)(__int64, void **, void ***))(*(_QWORD *)a4 + 40LL))(a4, lpMem, &v5);
  JsonInternal::PodVectorBase::Deallocate(lpMem[0]);
}
