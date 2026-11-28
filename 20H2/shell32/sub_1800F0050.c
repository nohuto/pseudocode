/*
 * XREFs of sub_1800F0050 @ 0x1800F0050
 * Callers:
 *     <none>
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     sub_1800F0200 @ 0x1800F0200 (sub_1800F0200.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800F0050(__int64 a1, const WCHAR *a2)
{
  DirectUI::Element *v2; // r14
  char **v5; // rsi
  __int64 v6; // rdx
  __int64 v7; // rcx
  unsigned __int64 v8; // r9
  int v9; // esi
  __int64 v10; // rcx
  unsigned __int16 v11; // ax
  DirectUI::Element *Descendent; // rbp
  struct DirectUI::Value *String; // rax
  DirectUI::Value *v14; // rbx
  __int64 v15; // rcx
  unsigned __int16 v16; // ax
  DirectUI::Element *v17; // rax
  __int64 v19; // [rsp+20h] [rbp-258h]
  WCHAR pszMenu[264]; // [rsp+30h] [rbp-248h] BYREF

  v2 = (DirectUI::Element *)(a1 - 200);
  if ( a2 )
  {
    v5 = (char **)(a1 + 32);
    CoTaskMemFree(*(LPVOID *)(a1 + 32));
    v8 = -1LL;
    *v5 = 0LL;
    do
      ++v8;
    while ( a2[v8] );
    sub_180062A10(v7, v6, a2, v8, v19, v5);
    DirectUI::Element::SetAccName(v2, a2);
    sub_1800F0200(v2);
  }
  v9 = sub_180055790(pszMenu, 260LL, (__int64)a2);
  SHStripMneumonicW(pszMenu);
  v10 = *(_QWORD *)(a1 + 16);
  if ( v10 )
  {
    v11 = StrToID(v10);
    Descendent = DirectUI::Element::FindDescendent(v2, v11);
    if ( Descendent )
    {
      String = DirectUI::Value::CreateString(a2, 0LL);
      v14 = String;
      if ( String )
      {
        DirectUI::Element::SetValue(
          Descendent,
          (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ContentProp,
          1,
          String);
        DirectUI::Value::Release(v14);
      }
      if ( v9 >= 0 )
        DirectUI::Element::SetAccName(Descendent, pszMenu);
    }
  }
  v15 = *(_QWORD *)(a1 + 24);
  if ( v15 )
  {
    if ( v9 >= 0 )
    {
      v16 = StrToID(v15);
      v17 = DirectUI::Element::FindDescendent(v2, v16);
      if ( v17 )
        DirectUI::Element::SetAccName(v17, pszMenu);
    }
  }
  return 0LL;
}
