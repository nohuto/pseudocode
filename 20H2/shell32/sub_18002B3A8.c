/*
 * XREFs of sub_18002B3A8 @ 0x18002B3A8
 * Callers:
 *     sub_18002B2B8 @ 0x18002B2B8 (sub_18002B2B8.c)
 * Callees:
 *     sub_18002B5B4 @ 0x18002B5B4 (sub_18002B5B4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_18002B3A8(__int64 a1, DirectUI::Element *a2, __int64 a3)
{
  int (__fastcall *v5)(__int64, LPVOID *); // rbx
  unsigned __int16 *v6; // rbx
  unsigned __int16 v7; // ax
  DirectUI::Element *v8; // rdi
  struct DirectUI::Value *String; // rax
  DirectUI::Value *v10; // rsi
  unsigned int v11; // edi
  unsigned __int16 v13; // ax
  DirectUI::Element *v14; // rax
  unsigned __int16 v15; // ax
  DirectUI::Element *v16; // rbx
  unsigned __int16 v17; // ax
  DirectUI::Element *Descendent; // rax
  LPVOID pv; // [rsp+28h] [rbp-20h] BYREF
  int v20; // [rsp+30h] [rbp-18h] BYREF

  pv = 0LL;
  v5 = *(int (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)a3 + 48LL);
  CoTaskMemFree(0LL);
  if ( v5(a3, &pv) < 0 )
  {
    v17 = StrToID(L"PropertyLabel");
    Descendent = DirectUI::Element::FindDescendent(a2, v17);
    v11 = DirectUI::Element::SetVisible(Descendent, 0);
  }
  else if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)a3 + 72LL))(a3, &v20) >= 0 && (v20 & 0x200) != 0 )
  {
    v13 = StrToID(L"PropertyLabel");
    v14 = DirectUI::Element::FindDescendent(a2, v13);
    v11 = DirectUI::Element::SetVisible(v14, 0);
    v15 = StrToID(L"PropertyValue");
    v16 = DirectUI::Element::FindDescendent(a2, v15);
    DirectUI::Element::SetAccDesc(v16, (const unsigned __int16 *)pv);
    DirectUI::Element::SetTooltip(v16, 1);
  }
  else
  {
    v6 = (unsigned __int16 *)sub_18002B5B4(hInstance, 16925LL, pv);
    LocalFree(0LL);
    if ( v6
      && (v7 = StrToID(L"PropertyLabel"),
          v8 = DirectUI::Element::FindDescendent(a2, v7),
          String = DirectUI::Value::CreateString(v6, 0LL),
          (v10 = String) != 0LL) )
    {
      v11 = DirectUI::Element::SetValue(
              v8,
              (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ContentProp,
              1,
              String);
      DirectUI::Value::Release(v10);
    }
    else
    {
      v11 = -2147024882;
    }
    LocalFree(v6);
  }
  CoTaskMemFree(pv);
  return v11;
}
