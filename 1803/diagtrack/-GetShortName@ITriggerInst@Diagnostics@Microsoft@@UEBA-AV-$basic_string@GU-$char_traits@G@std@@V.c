/*
 * XREFs of ?GetShortName@ITriggerInst@Diagnostics@Microsoft@@UEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18015ED60
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180003BB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBAAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18004170C (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBAAEBV-$basic_string@GU-$char_trait.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ITriggerInst::GetShortName(__int64 a1, __int64 a2)
{
  __int64 FullyQualifiedName; // rax

  FullyQualifiedName = Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(a1);
  std::wstring::wstring(a2, FullyQualifiedName);
  return a2;
}
