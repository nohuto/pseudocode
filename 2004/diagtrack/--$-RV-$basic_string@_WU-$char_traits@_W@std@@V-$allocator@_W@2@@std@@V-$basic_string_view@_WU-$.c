/*
 * XREFs of ??$?RV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@1@@CaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@QEBA_NAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x1800DB880
 * Callers:
 *     ?PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScenarioDef@23@@Z @ 0x1800447F0 (-PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScena.c)
 *     ?IsKilled@KillSwitchManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VTriggerPersistence@23@@Z @ 0x1800DAB84 (-IsKilled@KillSwitchManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$char_traits@_.c)
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate::operator()<std::wstring,std::wstring_view>(
        __int64 a1,
        _QWORD *a2,
        __int128 *a3)
{
  _QWORD *v3; // rax
  unsigned __int64 v4; // rbx
  __int64 v5; // r8
  int v6; // eax
  int v7; // ebx
  __int128 v9; // [rsp+20h] [rbp-18h]

  v3 = a2;
  v4 = a2[2];
  v9 = *a3;
  if ( a2[3] >= 8uLL )
    v3 = (_QWORD *)*a2;
  v5 = a2[2];
  if ( *((_QWORD *)&v9 + 1) < v4 )
    v5 = *((_QWORD *)&v9 + 1);
  v6 = _o__wcsnicmp(v3, v9, v5);
  if ( v6 )
    v7 = v6;
  else
    v7 = v4 - DWORD2(v9);
  return v7 < 0;
}
