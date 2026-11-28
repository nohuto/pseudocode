/*
 * XREFs of sub_180319B68 @ 0x180319B68
 * Callers:
 *     sub_18030CAD8 @ 0x18030CAD8 (sub_18030CAD8.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180300780 @ 0x180300780 (sub_180300780.c)
 *     sub_180310764 @ 0x180310764 (sub_180310764.c)
 *     sub_18050DFA4 @ 0x18050DFA4 (sub_18050DFA4.c)
 */

__int64 __fastcall sub_180319B68(__int64 a1, __int64 a2, __int64 a3, __int64 a4, DirectUI::Element **a5)
{
  int v6; // ecx
  int v7; // edi
  int v8; // r9d
  DirectUI::Element *v9; // rbx
  __int64 v10; // rdx
  DirectUI::Element *v12; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v13[8]; // [rsp+38h] [rbp-20h] BYREF

  v7 = sub_180300780(a1, a2, a3, &v12);
  if ( v7 >= 0 )
  {
    v9 = v12;
    v7 = sub_18050DFA4(v6, (unsigned int)L"idOperationInterrupt", (_DWORD)v12, v8, 0LL, (__int64)v13);
    if ( v7 >= 0 )
    {
      v7 = sub_180310764((__int64)v9, v10, a2);
      if ( v7 >= 0 )
      {
        *a5 = v9;
        v9 = 0LL;
      }
    }
    if ( v9 )
      DirectUI::Element::Destroy(v9, 0);
  }
  return (unsigned int)v7;
}
