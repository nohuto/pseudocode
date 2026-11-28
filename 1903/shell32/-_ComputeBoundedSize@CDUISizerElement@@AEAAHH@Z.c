/*
 * XREFs of ?_ComputeBoundedSize@CDUISizerElement@@AEAAHH@Z @ 0x1800C30D4
 * Callers:
 *     ?_Render@CDUISizerElement@@AEAAJXZ @ 0x1800C3380 (-_Render@CDUISizerElement@@AEAAJXZ.c)
 *     ?_UpdateButton@CProperTreeModuleInner@@AEAAXXZ @ 0x1800CB2E8 (-_UpdateButton@CProperTreeModuleInner@@AEAAXXZ.c)
 *     ?Notify@CProperTreeModuleInner@@UEAAJPEBG@Z @ 0x1800CB380 (-Notify@CProperTreeModuleInner@@UEAAJPEBG@Z.c)
 *     ?OnInput@CDUISizerElement@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x180533800 (-OnInput@CDUISizerElement@@UEAAXPEAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?_GetLogicalContainerSize@CDUISizerElement@@AEAAJPEAH@Z @ 0x1800C2F00 (-_GetLogicalContainerSize@CDUISizerElement@@AEAAJPEAH@Z.c)
 *     ?_ReadVisibleFromPropBag@CDUISizerElement@@AEAAJPEAH@Z @ 0x1800C34AC (-_ReadVisibleFromPropBag@CDUISizerElement@@AEAAJPEAH@Z.c)
 *     ?GetMinSize@CDUISizerElement@@QEAAHXZ @ 0x1800C34EC (-GetMinSize@CDUISizerElement@@QEAAHXZ.c)
 *     ?_ReadMaxxedOutFromPropBag@CDUISizerElement@@AEAAJPEAH@Z @ 0x1800C3548 (-_ReadMaxxedOutFromPropBag@CDUISizerElement@@AEAAJPEAH@Z.c)
 */

__int64 __fastcall CDUISizerElement::_ComputeBoundedSize(DirectUI::Element **this, int a2)
{
  DirectUI::Value *Value; // rbx
  int Int; // r12d
  int MinSize; // ebx
  DirectUI::Element *v7; // rcx
  int v8; // esi
  const struct tagSIZE *Extent; // rax
  int v10; // eax
  struct DirectUI::Value *v12; // [rsp+20h] [rbp-48h] BYREF
  int v13; // [rsp+78h] [rbp+10h] BYREF
  int v14; // [rsp+80h] [rbp+18h] BYREF
  int v15; // [rsp+88h] [rbp+20h] BYREF

  CDUISizerElement::_ReadMaxxedOutFromPropBag((CDUISizerElement *)this, &v14);
  if ( v14 )
    a2 = 0x7FFFFFFF;
  Value = DirectUI::Element::GetValue(
            (DirectUI::Element *)this,
            (const struct DirectUI::PropertyInfo *)&off_180572558,
            2,
            0LL);
  Int = DirectUI::Value::GetInt(Value);
  DirectUI::Value::Release(Value);
  MinSize = CDUISizerElement::GetMinSize((CDUISizerElement *)this);
  if ( CDUISizerElement::_ReadVisibleFromPropBag((CDUISizerElement *)this, &v15) < 0 || v15 )
  {
    v7 = this[39];
    v8 = 0;
    v12 = 0LL;
    Extent = DirectUI::Element::GetExtent(v7, &v12);
    v13 = -1;
    if ( Int != -1 && (Extent->cx || Extent->cy) && (int)CDUISizerElement::_GetLogicalContainerSize(this, &v13) >= 0 )
    {
      v10 = v13 - Int;
      if ( v13 - Int < 0 || v10 < MinSize )
      {
        a2 = 0;
        v8 = 1;
      }
      else
      {
        if ( a2 < v10 )
          v10 = a2;
        a2 = v10;
      }
    }
    if ( MinSize != -1 && !v8 && MinSize > a2 )
      a2 = MinSize;
    if ( v12 )
      DirectUI::Value::Release(v12);
  }
  else
  {
    return 0;
  }
  return (unsigned int)a2;
}
