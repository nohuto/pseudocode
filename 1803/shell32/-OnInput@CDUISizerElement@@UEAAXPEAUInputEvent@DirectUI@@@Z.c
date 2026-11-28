/*
 * XREFs of ?OnInput@CDUISizerElement@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x1804B66C0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetSlidesUpAndDown@CDUISizerElement@@QEAA_NXZ @ 0x18006D45C (-GetSlidesUpAndDown@CDUISizerElement@@QEAA_NXZ.c)
 *     ?_WriteMaxxedOutToPropBag@CDUISizerElement@@AEAAJH@Z @ 0x18006D5FC (-_WriteMaxxedOutToPropBag@CDUISizerElement@@AEAAJH@Z.c)
 *     ?SaveToStream@CDUISizerElement@@QEAAJXZ @ 0x18006D7BC (-SaveToStream@CDUISizerElement@@QEAAJXZ.c)
 *     ?_WriteSizeToPropBag@CDUISizerElement@@AEAAJH@Z @ 0x18006D8AC (-_WriteSizeToPropBag@CDUISizerElement@@AEAAJH@Z.c)
 *     ?_ComputeBoundedSize@CDUISizerElement@@AEAAHH@Z @ 0x18006DC5C (-_ComputeBoundedSize@CDUISizerElement@@AEAAHH@Z.c)
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x180089B18 (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 *     ?SHPhysicalToLogicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x180185648 (-SHPhysicalToLogicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 */

void __fastcall CDUISizerElement::OnInput(CDUISizerElement *this, struct DirectUI::InputEvent *a2)
{
  bool SlidesUpAndDown; // al
  DirectUI::Element *v5; // rcx
  int v6; // eax
  int v7; // r15d
  int v8; // r14d
  DirectUI::Value *Value; // rdi
  bool Bool; // bl
  int v11; // eax
  int v12; // ebx
  int v13; // edx
  INT v14; // eax
  int v15; // [rsp+58h] [rbp+10h] BYREF
  HWND v16; // [rsp+60h] [rbp+18h] BYREF

  if ( !*((_DWORD *)a2 + 4) && *((_BYTE *)a2 + 40) == 1 )
  {
    if ( *((_DWORD *)a2 + 5) == 1 )
    {
      *((_DWORD *)this + 63) = 1;
    }
    else if ( *((_DWORD *)a2 + 5) == 2 )
    {
      *((_DWORD *)this + 63) = 0;
      *((_DWORD *)this + 66) = 0;
      CDUISizerElement::SaveToStream(this);
    }
    else if ( *((_DWORD *)a2 + 5) == 3 && *((_DWORD *)this + 63) )
    {
      SlidesUpAndDown = CDUISizerElement::GetSlidesUpAndDown(this);
      v5 = (DirectUI::Element *)*((_QWORD *)this + 37);
      if ( SlidesUpAndDown )
        DirectUI::Element::GetHeight(v5);
      else
        DirectUI::Element::GetWidth(v5);
      v7 = v6;
      if ( CDUISizerElement::GetSlidesUpAndDown(this) )
        v8 = *((_DWORD *)a2 + 13);
      else
        v8 = *((_DWORD *)a2 + 12);
      if ( DirectUI::Element::IsRTL(this) && !CDUISizerElement::GetSlidesUpAndDown(this) )
        v8 = -v8;
      Value = DirectUI::Element::GetValue(this, (const struct DirectUI::PropertyInfo *)&off_1805099D0, 2, 0LL);
      Bool = DirectUI::Value::GetBool(Value);
      DirectUI::Value::Release(Value);
      if ( Bool )
        v11 = v8 + v7;
      else
        v11 = v7 - v8;
      v15 = v11;
      DUI_GetElementRootHWND(this, &v16);
      SHPhysicalToLogicalDPI(v16, &v15, 0LL);
      v12 = v15;
      v13 = v15;
      if ( v15 < 0 )
        v13 = 0;
      v14 = CDUISizerElement::_ComputeBoundedSize(this, v13);
      CDUISizerElement::_WriteSizeToPropBag(this, v14);
      if ( v12 < v7 )
        CDUISizerElement::_WriteMaxxedOutToPropBag(this, 0);
    }
  }
  DirectUI::Element::OnInput(this, a2);
}
