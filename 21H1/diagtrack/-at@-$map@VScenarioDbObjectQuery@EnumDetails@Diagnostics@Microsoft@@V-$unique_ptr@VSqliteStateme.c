/*
 * XREFs of ?at@?$map@VScenarioDbObjectQuery@EnumDetails@Diagnostics@Microsoft@@V?$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U?$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@@std@@U?$less@VScenarioDbObjectQuery@EnumDetails@Diagnostics@Microsoft@@@6@V?$allocator@U?$pair@$$CBVScenarioDbObjectQuery@EnumDetails@Diagnostics@Microsoft@@V?$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U?$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@@std@@@std@@@6@@std@@QEBAAEBV?$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U?$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@@2@AEBVScenarioDbObjectQuery@EnumDetails@Diagnostics@Microsoft@@@Z @ 0x180015220
 * Callers:
 *     ?RemoveRefObject@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAXVScenarioDbObjectType@23@_K@Z @ 0x180014BC0 (-RemoveRefObject@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAXVScenarioDbObjectType@23@_K@Z.c)
 *     ?AddRefObject@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBAXVScenarioDbObjectType@23@_K@Z @ 0x180014FD0 (-AddRefObject@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBAXVScenarioDbObjectType@23@_K@Z.c)
 *     ?GetObjectReferenceCount@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBAKVScenarioDbObjectType@23@_K@Z @ 0x180015280 (-GetObjectReferenceCount@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBAKVScenarioDbObjectType@.c)
 *     ?DeleteObject@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAXVScenarioDbObjectType@23@_K@Z @ 0x1800153C0 (-DeleteObject@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAXVScenarioDbObjectType@23@_K@Z.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall std::map<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>>::at(
        __int64 *a1,
        unsigned __int16 *a2)
{
  __int64 *v2; // r9
  __int64 *v3; // r8
  __int64 *v4; // rax
  unsigned __int16 v5; // cx

  v2 = (__int64 *)*a1;
  v3 = (__int64 *)*a1;
  v4 = *(__int64 **)(*a1 + 8);
  if ( *((_BYTE *)v4 + 25) )
    goto LABEL_10;
  v5 = *a2;
  do
  {
    if ( *((_WORD *)v4 + 16) >= v5 )
    {
      v3 = v4;
      v4 = (__int64 *)*v4;
    }
    else
    {
      v4 = (__int64 *)v4[2];
    }
  }
  while ( !*((_BYTE *)v4 + 25) );
  if ( v3 == v2 || v5 < *((_WORD *)v3 + 16) )
  {
LABEL_10:
    std::_Xout_of_range("invalid map<K, T> key");
    __debugbreak();
    JUMPOUT(0x180015279LL);
  }
  return v3 + 5;
}
