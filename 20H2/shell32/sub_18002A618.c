/*
 * XREFs of sub_18002A618 @ 0x18002A618
 * Callers:
 *     sub_18002A4B0 @ 0x18002A4B0 (sub_18002A4B0.c)
 * Callees:
 *     sub_18002BEC8 @ 0x18002BEC8 (sub_18002BEC8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18002A618(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx
  int v5; // esi
  const unsigned __int16 *v6; // rdx
  const unsigned __int16 *v7; // rcx
  struct DirectUI::Value *String; // rax
  DirectUI::Value *v9; // rdi
  LPVOID v11; // [rsp+30h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-28h] BYREF
  PROPVARIANT pvar; // [rsp+40h] [rbp-20h] BYREF

  v3 = *(_QWORD *)(a1 + 224);
  v11 = 0LL;
  if ( v3 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v3 + 152LL))(v3, &v11);
  }
  else
  {
    v5 = sub_18002BEC8(*(_QWORD *)(a1 + 208), &pvar);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, PROPVARIANT *, _QWORD, LPVOID *))(*(_QWORD *)a2 + 176LL))(
             a2,
             &pvar,
             *(_DWORD *)(a1 + 216) != 0 ? 4096 : 2048,
             &v11);
      PropVariantClear(&pvar);
    }
  }
  if ( (*(int (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)a2 + 48LL))(a2, &pv) >= 0 )
  {
    DirectUI::Element::SetAccName((DirectUI::Element *)a1, (const unsigned __int16 *)pv);
    CoTaskMemFree(pv);
  }
  v6 = &pszStart;
  if ( v11 )
    v6 = (const unsigned __int16 *)v11;
  DirectUI::Element::SetAccValue((DirectUI::Element *)a1, v6);
  v7 = (const unsigned __int16 *)v11;
  if ( !v11 || !*(_WORD *)v11 )
    v7 = &word_1805F68C8;
  String = DirectUI::Value::CreateString(v7, 0LL);
  v9 = String;
  if ( String )
  {
    DirectUI::Element::SetValue(
      (DirectUI::Element *)a1,
      (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ContentProp,
      1,
      String);
    DirectUI::Value::Release(v9);
  }
  CoTaskMemFree(v11);
  return (unsigned int)v5;
}
