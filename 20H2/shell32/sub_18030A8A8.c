/*
 * XREFs of sub_18030A8A8 @ 0x18030A8A8
 * Callers:
 *     sub_180317CA4 @ 0x180317CA4 (sub_180317CA4.c)
 * Callees:
 *     sub_1800C5FE4 @ 0x1800C5FE4 (sub_1800C5FE4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180316C48 @ 0x180316C48 (sub_180316C48.c)
 *     sub_1804654C0 @ 0x1804654C0 (sub_1804654C0.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_18030A8A8(DirectUI::Element **a1, int a2, int a3, int a4, __int64 a5, __int64 a6, int a7)
{
  int v8; // edi
  unsigned __int16 v9; // ax
  DirectUI::Element *Descendent; // rax
  const unsigned __int16 *ContentString; // rbx
  const unsigned __int16 *AccName; // rax
  _BYTE v14[8]; // [rsp+40h] [rbp-38h] BYREF
  struct DirectUI::Value *v15; // [rsp+48h] [rbp-30h] BYREF
  struct DirectUI::Value *v16; // [rsp+50h] [rbp-28h] BYREF

  v8 = sub_1804654C0((unsigned int)a1[26], a2, a3, a4, a5, a6, a7, (__int64)v14);
  if ( v8 >= 0 && v14[0] )
  {
    v16 = 0LL;
    v15 = 0LL;
    v9 = StrToID(L"eltSummary");
    Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v9);
    ContentString = DirectUI::Element::GetContentString(Descendent, &v15);
    AccName = DirectUI::Element::GetAccName(a1[26], &v16);
    sub_180316C48(a1, AccName, ContentString);
    sub_1800C5FE4(&v15);
    sub_1800C5FE4(&v16);
  }
  return (unsigned int)v8;
}
