/*
 * XREFs of sub_18002A95C @ 0x18002A95C
 * Callers:
 *     sub_18002A75C @ 0x18002A75C (sub_18002A75C.c)
 *     sub_18002A870 @ 0x18002A870 (sub_18002A870.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_18002A95C(__int64 a1, DirectUI::Value *a2)
{
  const wchar_t *String; // rdx

  if ( *(_QWORD *)(a1 + 224) && DirectUI::Value::GetType(a2) == 5 )
  {
    String = DirectUI::Value::GetString(a2);
    if ( !String )
      String = L"GenericPreviewPaneControl";
    (*(void (__fastcall **)(_QWORD, const wchar_t *, _QWORD))(**(_QWORD **)(a1 + 224) + 40LL))(
      *(_QWORD *)(a1 + 224),
      String,
      0LL);
  }
}
