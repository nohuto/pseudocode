/*
 * XREFs of sub_1803182B8 @ 0x1803182B8
 * Callers:
 *     sub_180308600 @ 0x180308600 (sub_180308600.c)
 * Callees:
 *     sub_180021464 @ 0x180021464 (sub_180021464.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180215AD0 @ 0x180215AD0 (sub_180215AD0.c)
 */

int __fastcall sub_1803182B8(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  int result; // eax
  DirectUI::Element *v8; // rbx
  unsigned __int16 v9; // ax
  DirectUI::Element *Descendent; // rax
  WCHAR pszBuf[264]; // [rsp+30h] [rbp-658h] BYREF
  WCHAR v12[264]; // [rsp+240h] [rbp-448h] BYREF
  WCHAR Buffer[264]; // [rsp+450h] [rbp-238h] BYREF

  sub_180021464(a3 - a2, v12, 0x104u);
  StrFormatByteSizeW(a5 - a4, pszBuf, 0x104u);
  result = sub_180215AD0(0x8085u, Buffer, 0x104u, v12, pszBuf);
  if ( result >= 0 )
  {
    v8 = *(DirectUI::Element **)(a1 + 152);
    v9 = StrToID(L"eltItemsRemaining");
    Descendent = DirectUI::Element::FindDescendent(v8, v9);
    return DirectUI::Element::SetContentString(Descendent, Buffer);
  }
  return result;
}
