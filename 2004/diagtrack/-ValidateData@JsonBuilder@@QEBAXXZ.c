/*
 * XREFs of ?ValidateData@JsonBuilder@@QEBAXXZ @ 0x18007D550
 * Callers:
 *     ?DeserializeSubtypelessScenarioObjectFromSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAXVScenarioDbObjectType@23@_KAEAVIScenarioSerializable@23@@Z @ 0x18007BEE0 (-DeserializeSubtypelessScenarioObjectFromSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAXVS.c)
 *     ?GetSerializedScenarioObjectFromSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBA?AVJsonBuilder@@VScenarioDbObjectType@23@_K@Z @ 0x18007CFD0 (-GetSerializedScenarioObjectFromSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBA-AVJsonBuild.c)
 * Callees:
 *     ?Validate@Validator@JsonBuilder@@QEAAXXZ @ 0x18007D770 (-Validate@Validator@JsonBuilder@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall JsonBuilder::ValidateData(JsonBuilder *this)
{
  unsigned int v1; // edx
  unsigned int v2; // ebx
  HANDLE ProcessHeap; // rax
  void *v4; // rax
  void *v5; // rbx
  HANDLE v6; // rax
  __int64 v7; // [rsp+28h] [rbp-20h] BYREF
  unsigned int v8; // [rsp+30h] [rbp-18h]
  LPVOID lpMem; // [rsp+38h] [rbp-10h]

  v1 = *((_DWORD *)this + 2);
  if ( v1 )
  {
    v7 = *(_QWORD *)this;
    v8 = v1;
    v2 = (v1 >> 2) + 1;
    ProcessHeap = GetProcessHeap();
    v4 = HeapAlloc(ProcessHeap, 0, v2);
    if ( !v4 )
    {
      std::_Xbad_alloc();
      __debugbreak();
      JUMPOUT(0x18007D5EBLL);
    }
    lpMem = v4;
    JsonBuilder::Validator::Validate((JsonBuilder::Validator *)&v7);
    v5 = lpMem;
    if ( lpMem )
    {
      v6 = GetProcessHeap();
      HeapFree(v6, 0, v5);
    }
  }
}
