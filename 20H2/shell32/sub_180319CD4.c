/*
 * XREFs of sub_180319CD4 @ 0x180319CD4
 * Callers:
 *     sub_18030CCB4 @ 0x18030CCB4 (sub_18030CCB4.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1803008A0 @ 0x1803008A0 (sub_1803008A0.c)
 *     sub_18030108C @ 0x18030108C (sub_18030108C.c)
 *     sub_180310B1C @ 0x180310B1C (sub_180310B1C.c)
 *     sub_18050DFA4 @ 0x18050DFA4 (sub_18050DFA4.c)
 */

__int64 __fastcall sub_180319CD4(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        unsigned int a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        DirectUI::Element **a9)
{
  int v12; // edi
  DirectUI::Element *v13; // rbx
  int v14; // ecx
  int v15; // r9d
  DirectUI::AccessibleButton *v17; // [rsp+30h] [rbp-38h] BYREF

  *a9 = 0LL;
  v12 = sub_1803008A0(a1, a2, &v17);
  if ( v12 >= 0 )
  {
    v13 = (DirectUI::Element *)sub_18030108C((__int64)v17);
    v12 = sub_18050DFA4(v14, (unsigned int)L"idItemTile", (_DWORD)v13, v15, 0LL, (__int64)&v17);
    if ( v12 >= 0 )
    {
      v12 = sub_180310B1C((__int64)v13, a2, a3, a4, a5, a6);
      if ( v12 >= 0 )
      {
        *a9 = v13;
        v13 = 0LL;
      }
    }
    if ( v13 )
      DirectUI::Element::Destroy(v13, 0);
  }
  return (unsigned int)v12;
}
