/*
 * XREFs of ?_SyncEditControlProps@CMetadataElement@@AEAAXXZ @ 0x1803E7BE0
 * Callers:
 *     ?OnPropertyChanged@CMetadataElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x180019290 (-OnPropertyChanged@CMetadataElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 *     ?_AddActiveControl@CMetadataElement@@AEAAJPEAUHWND__@@@Z @ 0x1803E7844 (-_AddActiveControl@CMetadataElement@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CMetadataElement::_SyncEditControlProps(DirectUI::Element **this)
{
  DirectUI::Value *Value; // rdi
  const unsigned __int16 *String; // rax
  DirectUI::Element *v4; // rsi
  struct DirectUI::Value *v5; // rax
  DirectUI::Value *v6; // rbx

  Value = DirectUI::Element::GetValue(
            (DirectUI::Element *)this,
            (const struct DirectUI::PropertyInfo *)&off_1805669C0,
            2,
            0LL);
  String = DirectUI::Value::GetString(Value);
  v4 = this[31];
  v5 = DirectUI::Value::CreateString(String, 0LL);
  v6 = v5;
  if ( v5 )
  {
    DirectUI::Element::SetValue(v4, (const struct DirectUI::PropertyInfo *)&off_180582FB8, 1, v5);
    DirectUI::Value::Release(v6);
  }
  DirectUI::Value::Release(Value);
}
