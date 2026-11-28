/*
 * XREFs of ?GetPossibleValues@CBrailleOutputTableTypeSetting@Accessibility@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x18009BCB0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180015A6C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetTableTypesForSelectedLanguage@BrailleTranslationSettings@Accessibility@SystemSettings@@QEBAJPEAPEAUIInspectable@@@Z @ 0x18009C9FC (-GetTableTypesForSelectedLanguage@BrailleTranslationSettings@Accessibility@SystemSettings@@QEBAJ.c)
 *     ??0?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x1801048D8 (--0-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 */

__int64 __fastcall SystemSettings::Accessibility::CBrailleOutputTableTypeSetting::GetPossibleValues(
        SystemSettings::Accessibility::CBrailleOutputTableTypeSetting *this,
        struct IInspectable **a2)
{
  unsigned int TableTypesForSelectedLanguage; // ebx
  SystemSettings::Accessibility::BrailleTranslationSettings *v5; // [rsp+20h] [rbp-18h] BYREF
  std::_Ref_count_base *v6; // [rsp+28h] [rbp-10h]

  std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(&v5);
  TableTypesForSelectedLanguage = SystemSettings::Accessibility::BrailleTranslationSettings::GetTableTypesForSelectedLanguage(
                                    v5,
                                    a2);
  if ( v6 )
    std::_Ref_count_base::_Decref(v6);
  return TableTypesForSelectedLanguage;
}
