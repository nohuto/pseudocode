/*
 * XREFs of ?_SetThemeOnControl@CDisplayElement@@IEAAXPEAVValue@DirectUI@@@Z @ 0x18000DD4C
 * Callers:
 *     ?_AddDrawControl@CDisplayElement@@IEAAJPEAUIPropertyDescription@@AEBU_GUID@@@Z @ 0x18000DB4C (-_AddDrawControl@CDisplayElement@@IEAAJPEAUIPropertyDescription@@AEBU_GUID@@@Z.c)
 *     ?OnPropertyChanged@CDisplayElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x18000DC60 (-OnPropertyChanged@CDisplayElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CDisplayElement::_SetThemeOnControl(CDisplayElement *this, struct DirectUI::Value *a2)
{
  const wchar_t *String; // rdx

  if ( *((_QWORD *)this + 28) && DirectUI::Value::GetType(a2) == 5 )
  {
    String = DirectUI::Value::GetString(a2);
    if ( !String )
      String = L"GenericPreviewPaneControl";
    (*(void (__fastcall **)(_QWORD, const wchar_t *, _QWORD))(**((_QWORD **)this + 28) + 40LL))(
      *((_QWORD *)this + 28),
      String,
      0LL);
  }
}
