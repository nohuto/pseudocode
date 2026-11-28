/*
 * XREFs of sub_180464174 @ 0x180464174
 * Callers:
 *     sub_180300BC4 @ 0x180300BC4 (sub_180300BC4.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18050DFA4 @ 0x18050DFA4 (sub_18050DFA4.c)
 */

__int64 __fastcall sub_180464174(__int64 a1, __int64 a2, struct DirectUI::Element *a3, unsigned int *a4)
{
  int v6; // ecx
  int v7; // edi
  int v8; // r9d
  wchar_t **v9; // rbx
  __int64 v10; // rsi
  unsigned __int16 v11; // ax
  struct DirectUI::Element *v13; // [rsp+30h] [rbp-28h] BYREF

  *(_OWORD *)(a1 + 200) = 0LL;
  *(_OWORD *)(a1 + 216) = 0LL;
  *(_QWORD *)(a1 + 232) = 0LL;
  *(_DWORD *)(a1 + 240) = 0;
  v7 = DirectUI::Element::Initialize((DirectUI::Element *)a1, 0, a3, a4);
  if ( v7 >= 0 )
  {
    v7 = sub_18050DFA4(v6, (unsigned int)L"idTileHeader", 0, v8, (__int64)a4, (__int64)&v13);
    if ( v7 >= 0 )
    {
      v7 = DirectUI::Element::Add((DirectUI::Element *)a1, v13);
      if ( v7 >= 0 )
      {
        v9 = off_1806D5120;
        v10 = a1 - (_QWORD)off_1806D5120;
        do
        {
          v11 = StrToID(*v9);
          *(wchar_t **)((char *)v9++ + v10 + 200) = (wchar_t *)DirectUI::Element::FindDescendent(v13, v11);
        }
        while ( (__int64)v9 < (__int64)off_1806D5148 );
      }
    }
  }
  return (unsigned int)v7;
}
