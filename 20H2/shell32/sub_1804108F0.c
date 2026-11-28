/*
 * XREFs of sub_1804108F0 @ 0x1804108F0
 * Callers:
 *     sub_180410B38 @ 0x180410B38 (sub_180410B38.c)
 * Callees:
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18040DC44 @ 0x18040DC44 (sub_18040DC44.c)
 */

__int64 __fastcall sub_1804108F0(DirectUI::Element *a1, char **a2)
{
  int v4; // ebx
  DirectUI::Element *Parent; // rax
  DirectUI::Value *Value; // rsi
  const WCHAR *String; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  unsigned __int64 v10; // r9
  __int64 v12; // [rsp+20h] [rbp-38h]
  void *v13; // [rsp+30h] [rbp-28h] BYREF

  *a2 = 0LL;
  v4 = sub_18040DC44((__int64)a1, (__int64)a2, &v13);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(void *, void *, char **))(*(_QWORD *)v13 + 136LL))(v13, &unk_1806028D0, a2);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 16LL))(v13);
  }
  if ( v4 < 0 )
  {
    Parent = DirectUI::Element::GetParent(a1);
    Value = DirectUI::Element::GetValue(Parent, (const struct DirectUI::PropertyInfo *(*)(void))sub_1800DD170, 2, 0LL);
    String = DirectUI::Value::GetString(Value);
    v10 = -1LL;
    do
      ++v10;
    while ( String[v10] );
    v4 = sub_180062A10(v9, v8, String, v10, v12, a2);
    DirectUI::Value::Release(Value);
  }
  return (unsigned int)v4;
}
