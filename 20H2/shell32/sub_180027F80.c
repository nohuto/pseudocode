/*
 * XREFs of sub_180027F80 @ 0x180027F80
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800281D8 @ 0x1800281D8 (sub_1800281D8.c)
 *     sub_180028FEC @ 0x180028FEC (sub_180028FEC.c)
 *     sub_1800292D0 @ 0x1800292D0 (sub_1800292D0.c)
 *     sub_180029328 @ 0x180029328 (sub_180029328.c)
 */

__int64 __fastcall sub_180027F80(__int64 a1)
{
  DirectUI::Element *v1; // rbp
  DirectUI::Element *Parent; // rbx
  DirectUI::Element *v4; // r14
  DirectUI::Value *Value; // rbx
  int Bool; // eax
  DirectUI::Value *v7; // rdi
  BOOL v8; // ebx
  DirectUI::Value *v9; // rdi
  BOOL v10; // ebx
  DirectUI::Value *v11; // rbx
  const unsigned __int16 *String; // rax
  _OWORD *v13; // rax
  struct HGADGET__ *DisplayNode; // rax

  v1 = (DirectUI::Element *)(a1 - 232);
  Parent = DirectUI::Element::GetParent((DirectUI::Element *)(a1 - 232));
  v4 = (DirectUI::Element *)sub_1800292D0(Parent);
  *(_DWORD *)(a1 + 44) = (unsigned __int8)sub_180029328(v4);
  Value = DirectUI::Element::GetValue(Parent, (const struct DirectUI::PropertyInfo *(*)(void))sub_1800DD070, 1, 0LL);
  if ( DirectUI::Value::GetType(Value) == -1 )
    Bool = *(_DWORD *)(a1 + 44);
  else
    Bool = DirectUI::Value::GetBool(Value);
  *(_DWORD *)(a1 + 72) = Bool;
  DirectUI::Value::Release(Value);
  DirectUI::Element::SetLayoutPos(v1, *(_DWORD *)(a1 + 72) != 0 ? 4 : 0);
  v7 = DirectUI::Element::GetValue(v4, (const struct DirectUI::PropertyInfo *(*)(void))sub_1800DD000, 2, 0LL);
  v8 = DirectUI::Value::GetBool(v7);
  DirectUI::Value::Release(v7);
  *(_DWORD *)(a1 + 48) = v8;
  v9 = DirectUI::Element::GetValue(v4, (const struct DirectUI::PropertyInfo *(*)(void))sub_1800DD020, 2, 0LL);
  v10 = DirectUI::Value::GetBool(v9);
  DirectUI::Value::Release(v9);
  *(_DWORD *)(a1 + 52) = v10;
  sub_180028FEC(v1);
  v11 = DirectUI::Element::GetValue(v4, (const struct DirectUI::PropertyInfo *(*)(void))sub_1800DD080, 2, 0LL);
  String = DirectUI::Value::GetString(v11);
  if ( !String || !(unsigned int)SHCORE_200(String, a1 + 104) )
  {
    v13 = &unk_1805FE0C0;
    if ( !*(_DWORD *)(a1 + 72) )
      v13 = &unk_1805FE0D0;
    *(_OWORD *)(a1 + 104) = *v13;
  }
  DirectUI::Value::Release(v11);
  if ( *(_DWORD *)(a1 + 60) != -1 )
  {
    DisplayNode = DirectUI::Element::GetDisplayNode(v1);
    SetGadgetStyle(DisplayNode, 128LL, 128LL);
  }
  sub_1800281D8(v1, 0LL);
  return 0LL;
}
