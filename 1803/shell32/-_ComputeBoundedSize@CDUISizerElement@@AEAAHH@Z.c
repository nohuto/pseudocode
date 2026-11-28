/*
 * XREFs of ?_ComputeBoundedSize@CDUISizerElement@@AEAAHH@Z @ 0x18006DC5C
 * Callers:
 *     ?_Render@CDUISizerElement@@AEAAJXZ @ 0x18006DD50 (-_Render@CDUISizerElement@@AEAAJXZ.c)
 *     ?Notify@CProperTreeModuleInner@@UEAAJPEBG@Z @ 0x18006EC70 (-Notify@CProperTreeModuleInner@@UEAAJPEBG@Z.c)
 *     ?_UpdateButton@CProperTreeModuleInner@@AEAAXXZ @ 0x18006ECE0 (-_UpdateButton@CProperTreeModuleInner@@AEAAXXZ.c)
 *     ?OnInput@CDUISizerElement@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x1804B66C0 (-OnInput@CDUISizerElement@@UEAAXPEAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?GetMinSize@CDUISizerElement@@QEAAHXZ @ 0x18006D418 (-GetMinSize@CDUISizerElement@@QEAAHXZ.c)
 *     ?_ReadVisibleFromPropBag@CDUISizerElement@@AEAAJPEAH@Z @ 0x18006D844 (-_ReadVisibleFromPropBag@CDUISizerElement@@AEAAJPEAH@Z.c)
 *     ?_ReadMaxxedOutFromPropBag@CDUISizerElement@@AEAAJPEAH@Z @ 0x18006D878 (-_ReadMaxxedOutFromPropBag@CDUISizerElement@@AEAAJPEAH@Z.c)
 *     ?_GetLogicalContainerSize@CDUISizerElement@@AEAAJPEAH@Z @ 0x18006DAEC (-_GetLogicalContainerSize@CDUISizerElement@@AEAAJPEAH@Z.c)
 */

__int64 __fastcall CDUISizerElement::_ComputeBoundedSize(CDUISizerElement *this, int a2)
{
  DirectUI::Value *Value; // rbx
  int Int; // r12d
  int MinSize; // ebx
  int v7; // esi
  int v9; // eax
  int v10; // [rsp+68h] [rbp+10h] BYREF
  int v11; // [rsp+70h] [rbp+18h] BYREF
  int v12; // [rsp+78h] [rbp+20h] BYREF

  CDUISizerElement::_ReadMaxxedOutFromPropBag(this, &v11);
  if ( v11 )
    a2 = 0x7FFFFFFF;
  Value = DirectUI::Element::GetValue(this, (const struct DirectUI::PropertyInfo *)&off_1804F27E8, 2, 0LL);
  Int = DirectUI::Value::GetInt(Value);
  DirectUI::Value::Release(Value);
  MinSize = CDUISizerElement::GetMinSize(this);
  if ( CDUISizerElement::_ReadVisibleFromPropBag(this, &v12) < 0 || v12 )
  {
    v10 = -1;
    v7 = 0;
    if ( Int != -1 && (int)CDUISizerElement::_GetLogicalContainerSize((DirectUI::Element **)this, &v10) >= 0 && v10 > 0 )
    {
      v9 = v10 - Int;
      if ( v10 - Int < 0 || v9 < MinSize )
      {
        a2 = 0;
        v7 = 1;
      }
      else
      {
        if ( a2 < v9 )
          v9 = a2;
        a2 = v9;
      }
    }
    if ( MinSize != -1 && !v7 && MinSize > a2 )
      return (unsigned int)MinSize;
  }
  else
  {
    return 0;
  }
  return (unsigned int)a2;
}
