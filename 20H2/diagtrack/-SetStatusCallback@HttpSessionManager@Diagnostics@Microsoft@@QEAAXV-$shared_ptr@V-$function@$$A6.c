/*
 * XREFs of ?SetStatusCallback@HttpSessionManager@Diagnostics@Microsoft@@QEAAXV?$shared_ptr@V?$function@$$A6AXKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@std@@@std@@@Z @ 0x180175858
 * Callers:
 *     ??0AsimovHttpClient@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1800ECBE0 (--0AsimovHttpClient@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@s.c)
 * Callees:
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180017CA0 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800218E0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::HttpSessionManager::SetStatusCallback(__int64 a1, _QWORD *a2)
{
  __int64 v3; // r10
  __int64 *v4; // rax
  __int64 v5; // r9
  __int64 v6; // rdx
  __int64 v7; // r8
  std::_Ref_count_base *v8; // rcx
  std::_Ref_count_base *v9; // rcx
  std::_Ref_count_base *v10[3]; // [rsp+20h] [rbp-18h] BYREF

  std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
    v10,
    a2);
  v5 = *v4;
  *v4 = *(_QWORD *)(v3 + 32);
  v6 = *(_QWORD *)(v3 + 40);
  *(_QWORD *)(v3 + 32) = v5;
  v7 = v4[1];
  v4[1] = v6;
  v8 = v10[1];
  *(_QWORD *)(v3 + 40) = v7;
  if ( v8 )
    std::_Ref_count_base::_Decref(v8);
  v9 = (std::_Ref_count_base *)a2[1];
  if ( v9 )
    std::_Ref_count_base::_Decref(v9);
}
