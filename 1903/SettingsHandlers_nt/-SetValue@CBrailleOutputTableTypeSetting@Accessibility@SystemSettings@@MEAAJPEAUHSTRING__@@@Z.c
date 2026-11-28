/*
 * XREFs of ?SetValue@CBrailleOutputTableTypeSetting@Accessibility@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x1800C9600
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18000AD00 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18000E6D0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180014960 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     ??0?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x1800B5F04 (--0-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 *     ?SetTableType@BrailleTranslationSettings@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800C9478 (-SetTableType@BrailleTranslationSettings@Accessibility@SystemSettings@@QEAAJAEBV-$basic_string@G.c)
 */

__int64 __fastcall SystemSettings::Accessibility::CBrailleOutputTableTypeSetting::SetValue(
        SystemSettings::Accessibility::CBrailleOutputTableTypeSetting *this,
        HSTRING a2)
{
  WCHAR *StringRawBuffer; // rax
  unsigned int v3; // ebx
  __int64 v5; // [rsp+20h] [rbp-48h] BYREF
  std::_Ref_count_base *v6; // [rsp+28h] [rbp-40h]
  void *v7[4]; // [rsp+30h] [rbp-38h] BYREF

  StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(a2, 0LL);
  std::wstring::wstring(v7, StringRawBuffer);
  std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
    &v5,
    (__int64 *)&xmmword_180365870);
  v3 = SystemSettings::Accessibility::BrailleTranslationSettings::SetTableType(v5, v7);
  if ( v6 )
    std::_Ref_count_base::_Decref(v6);
  std::wstring::_Tidy(v7, 1, 0LL);
  return v3;
}
