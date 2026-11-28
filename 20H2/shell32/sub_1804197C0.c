/*
 * XREFs of sub_1804197C0 @ 0x1804197C0
 * Callers:
 *     sub_180418D30 @ 0x180418D30 (sub_180418D30.c)
 *     sub_180419410 @ 0x180419410 (sub_180419410.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

int __fastcall sub_1804197C0(__int64 a1, DirectUI::Value *a2)
{
  int result; // eax
  const wchar_t *String; // rdx

  result = DirectUI::Value::GetType(a2);
  if ( result == 5 )
  {
    String = DirectUI::Value::GetString(a2);
    if ( !String )
      String = L"GenericPreviewPaneControl";
    return (*(__int64 (__fastcall **)(_QWORD, const wchar_t *, _QWORD))(**(_QWORD **)(a1 + 376) + 40LL))(
             *(_QWORD *)(a1 + 376),
             String,
             0LL);
  }
  return result;
}
