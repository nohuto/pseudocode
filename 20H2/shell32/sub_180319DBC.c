/*
 * XREFs of sub_180319DBC @ 0x180319DBC
 * Callers:
 *     sub_18030D11C @ 0x18030D11C (sub_18030D11C.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180300B30 @ 0x180300B30 (sub_180300B30.c)
 *     sub_180310D58 @ 0x180310D58 (sub_180310D58.c)
 *     sub_18050DFA4 @ 0x18050DFA4 (sub_18050DFA4.c)
 */

__int64 __fastcall sub_180319DBC(__int64 a1, __int64 a2, __int64 a3, DirectUI::Element **a4)
{
  int v5; // ecx
  int v6; // edi
  int v7; // r9d
  DirectUI::Element *v8; // rbx
  DirectUI::Element *v10; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v11[8]; // [rsp+38h] [rbp-20h] BYREF

  v6 = sub_180300B30(a1, a2, a3, &v10);
  if ( v6 >= 0 )
  {
    v8 = v10;
    v6 = sub_18050DFA4(v5, (unsigned int)L"idOperationTile", (_DWORD)v10, v7, 0LL, (__int64)v11);
    if ( v6 >= 0 )
    {
      v6 = sub_180310D58((__int64)v8);
      if ( v6 >= 0 )
      {
        *a4 = v8;
        v8 = 0LL;
      }
    }
    if ( v8 )
      DirectUI::Element::Destroy(v8, 0);
  }
  return (unsigned int)v6;
}
