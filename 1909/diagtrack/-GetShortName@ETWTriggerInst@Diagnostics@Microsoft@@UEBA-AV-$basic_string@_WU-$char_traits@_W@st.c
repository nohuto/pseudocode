/*
 * XREFs of ?GetShortName@ETWTriggerInst@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801B72B0
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180040D48 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x18004CE4C (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_.c)
 *     ?substr@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA?AV12@_K_K@Z @ 0x180064560 (-substr@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA-AV12@_K_K@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ETWTriggerInst::GetShortName(__int64 a1, __int64 a2)
{
  unsigned __int64 v3; // rsi
  _QWORD *v5; // rax
  __int128 *FullyQualifiedName; // rax
  __int128 v8; // [rsp+20h] [rbp-48h] BYREF
  __int128 v9; // [rsp+30h] [rbp-38h] BYREF
  __int64 v10; // [rsp+40h] [rbp-28h] BYREF
  __int128 v11; // [rsp+50h] [rbp-18h] BYREF

  v3 = *(_QWORD *)(a1 + 952) + 1LL;
  if ( v3 > *((_QWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(a1, &v8) + 1) )
  {
    FullyQualifiedName = Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(a1, &v11);
  }
  else
  {
    v5 = Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(a1, &v9);
    FullyQualifiedName = (__int128 *)std::wstring_view::substr(v5, &v10, v3, 0xFFFFFFFFFFFFFFFFuLL);
  }
  v8 = *FullyQualifiedName;
  std::wstring::wstring(a2, (const void **)&v8);
  return a2;
}
