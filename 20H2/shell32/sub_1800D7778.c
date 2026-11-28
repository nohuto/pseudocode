/*
 * XREFs of sub_1800D7778 @ 0x1800D7778
 * Callers:
 *     sub_1800D76C0 @ 0x1800D76C0 (sub_1800D76C0.c)
 *     sub_1800D7810 @ 0x1800D7810 (sub_1800D7810.c)
 * Callees:
 *     sub_18006D7DC @ 0x18006D7DC (sub_18006D7DC.c)
 *     sub_180100718 @ 0x180100718 (sub_180100718.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

int __fastcall sub_1800D7778(__int64 a1)
{
  HRESULT v2; // eax
  BOOL v3; // ecx
  __int64 v4; // rax
  int v5; // eax
  BOOL value; // [rsp+20h] [rbp-18h] BYREF
  int v8; // [rsp+24h] [rbp-14h] BYREF

  v2 = PSPropertyBag_ReadBOOL(*(IPropertyBag **)(a1 + 248), L"ProperTreeExpandoSizer_MaxxedOut", &value);
  v3 = value;
  if ( v2 < 0 )
    v3 = 0;
  value = v3;
  if ( !v3 && *(_QWORD *)(a1 + 296) )
  {
    if ( (int)sub_180100718(a1, &v8) < 0 )
    {
      v3 = value;
    }
    else
    {
      v5 = sub_18006D7DC(*(DirectUI::Element **)(a1 + 296), 0x7FFFFFFF);
      v3 = value;
      if ( v8 >= v5 )
        v3 = 1;
      value = v3;
    }
  }
  v4 = *(_QWORD *)(a1 + 280);
  if ( v4 && *(_QWORD *)(a1 + 288) )
  {
    DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)(a1 + 280), v3 ? 1 : -3);
    LODWORD(v4) = DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)(a1 + 288), value ? -3 : 1);
  }
  return v4;
}
