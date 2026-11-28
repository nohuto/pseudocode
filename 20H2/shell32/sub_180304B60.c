/*
 * XREFs of sub_180304B60 @ 0x180304B60
 * Callers:
 *     <none>
 * Callees:
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     sub_1800C5FE4 @ 0x1800C5FE4 (sub_1800C5FE4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180304B60(__int64 a1, char **a2)
{
  DirectUI::Element *v3; // rbx
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // rax
  const WCHAR *ContentString; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned __int64 v9; // r9
  unsigned int v10; // ebx
  __int64 v12; // [rsp+20h] [rbp-28h]
  struct DirectUI::Value *v13; // [rsp+30h] [rbp-18h] BYREF

  *a2 = 0LL;
  v13 = 0LL;
  v3 = *(DirectUI::Element **)(a1 + 128);
  v4 = StrToID(L"eltSummary");
  Descendent = DirectUI::Element::FindDescendent(v3, v4);
  ContentString = DirectUI::Element::GetContentString(Descendent, &v13);
  if ( ContentString )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( ContentString[v9] );
    v10 = sub_180062A10(v8, v7, ContentString, v9, v12, a2);
  }
  else
  {
    v10 = -2147467259;
  }
  sub_1800C5FE4(&v13);
  return v10;
}
