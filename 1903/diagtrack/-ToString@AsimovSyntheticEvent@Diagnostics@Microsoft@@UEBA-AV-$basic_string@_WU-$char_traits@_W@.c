/*
 * XREFs of ?ToString@AsimovSyntheticEvent@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801482B0
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180036988 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x180042AEC (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_.c)
 */

__int64 __fastcall Microsoft::Diagnostics::AsimovSyntheticEvent::ToString(__int64 a1, __int64 a2)
{
  const void **FullyQualifiedName; // rax
  __int128 v5; // [rsp+20h] [rbp-18h] BYREF

  FullyQualifiedName = (const void **)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(a1, &v5);
  std::wstring::wstring(a2, FullyQualifiedName);
  return a2;
}
