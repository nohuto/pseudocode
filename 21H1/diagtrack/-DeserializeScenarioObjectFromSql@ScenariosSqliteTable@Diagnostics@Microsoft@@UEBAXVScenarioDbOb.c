/*
 * XREFs of ?DeserializeScenarioObjectFromSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAXVScenarioDbObjectType@23@_KAEAVIScenarioSerializable@23@@Z @ 0x18008DA90
 * Callers:
 *     <none>
 * Callees:
 *     ?GetSerializedScenarioObjectFromSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBA?AVJsonBuilder@@VScenarioDbObjectType@23@_K@Z @ 0x18008DB20 (-GetSerializedScenarioObjectFromSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBA-AVJsonBuild.c)
 *     _guard_dispatch_icall_nop @ 0x1802A6140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
int __fastcall Microsoft::Diagnostics::ScenariosSqliteTable::DeserializeScenarioObjectFromSql(
        __int64 a1,
        unsigned __int16 a2,
        __int64 a3,
        __int64 *a4)
{
  __int64 v5; // rax
  int result; // eax
  void *v7; // rbx
  HANDLE ProcessHeap; // rax
  LPVOID *v9; // [rsp+20h] [rbp-38h] BYREF
  int v10; // [rsp+28h] [rbp-30h]
  LPVOID lpMem[5]; // [rsp+30h] [rbp-28h] BYREF

  Microsoft::Diagnostics::ScenariosSqliteTable::GetSerializedScenarioObjectFromSql(a1, lpMem, a2, a3);
  v5 = *a4;
  v9 = lpMem;
  v10 = 0;
  result = (*(__int64 (__fastcall **)(__int64 *, LPVOID *, LPVOID **))(v5 + 40))(a4, lpMem, &v9);
  v7 = lpMem[0];
  if ( lpMem[0] )
  {
    ProcessHeap = GetProcessHeap();
    return HeapFree(ProcessHeap, 0, v7);
  }
  return result;
}
