/*
 * XREFs of ?GetFilterResult@DeploymentFilterParseCache@Diagnostics@Microsoft@@QEAA?AV?$optional@V?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@VResult@Filters@Diagnostics@Microsoft@@@std@@@std@@_K@Z @ 0x180111890
 * Callers:
 *     ?EvaluateScenarioFilters@ScenarioManager@Diagnostics@Microsoft@@AEBA_NAEBU_GUID@@AEBV?$map@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@@std@@AEAVDeploymentFilterParseCache@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@@Z @ 0x1801106F4 (-EvaluateScenarioFilters@ScenarioManager@Diagnostics@Microsoft@@AEBA_NAEBU_GUID@@AEBV-$map@UScen.c)
 * Callees:
 *     memset_0 @ 0x18000C78E (memset_0.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180040710 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
_BYTE *__fastcall Microsoft::Diagnostics::DeploymentFilterParseCache::GetFilterResult(
        __int64 *a1,
        _BYTE *a2,
        unsigned __int64 a3)
{
  __int64 *v4; // rdx
  __int64 *v5; // rax
  __int64 *v6; // rdi

  v4 = (__int64 *)*a1;
  v5 = *(__int64 **)(*a1 + 8);
  v6 = (__int64 *)*a1;
  if ( *((_BYTE *)v5 + 25) )
    goto LABEL_8;
  do
  {
    if ( v5[4] >= a3 )
    {
      v6 = v5;
      v5 = (__int64 *)*v5;
    }
    else
    {
      v5 = (__int64 *)v5[2];
    }
  }
  while ( !*((_BYTE *)v5 + 25) );
  if ( v6 == v4 || a3 < v6[4] )
LABEL_8:
    v6 = (__int64 *)*a1;
  if ( v6 == v4 )
  {
    memset_0(a2, 0, 0x50uLL);
    *a2 = 0;
    a2[72] = 0;
  }
  else
  {
    *(_DWORD *)a2 = *((_DWORD *)v6 + 10);
    std::wstring::wstring((__int64)(a2 + 8));
    std::wstring::wstring((__int64)(a2 + 40));
    a2[72] = 1;
  }
  return a2;
}
