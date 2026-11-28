/*
 * XREFs of ?_UpdateBorder@CSwitchItemElement@@IEAAXXZ @ 0x1800C5240
 * Callers:
 *     ?SetFocused@CSwitchItemElement@@UEAAX_N@Z @ 0x1800C5040 (-SetFocused@CSwitchItemElement@@UEAAX_N@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetElementState@CMultitaskingViewElementBase@@UEAA?AW4ElementStateFlags@@XZ @ 0x1800BFF50 (-GetElementState@CMultitaskingViewElementBase@@UEAA-AW4ElementStateFlags@@XZ.c)
 *     ?SetFrame@CDCompAbstractThumbnail@@MEAAJAEBUDCompThumbnailFrameInfo@@0@Z @ 0x1800C74B0 (-SetFrame@CDCompAbstractThumbnail@@MEAAJAEBUDCompThumbnailFrameInfo@@0@Z.c)
 *     ?RemoveFrame@CDCompAbstractThumbnail@@MEAAXXZ @ 0x1800C7890 (-RemoveFrame@CDCompAbstractThumbnail@@MEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CSwitchItemElement::_UpdateBorder(CSwitchItemElement *this)
{
  __int64 (__fastcall *GetElementState)(CMultitaskingViewElementBase *); // rax
  char ElementState; // al
  int outerBorderThickness; // eax
  unsigned int ColorFromPreference; // eax
  IDCompThumbnail *ptr; // rcx
  HRESULT (__fastcall *SetFrame)(IDCompThumbnail *, const DCompThumbnailFrameInfo *, const DCompThumbnailFrameInfo *); // rax
  HRESULT v8; // eax
  IDCompThumbnail *v9; // rcx
  void (*RemoveFrame)(void); // rax
  DCompThumbnailFrameInfo outer; // [rsp+20h] [rbp-20h] BYREF
  DCompThumbnailFrameInfo borderInfo; // [rsp+30h] [rbp-10h] BYREF
  void *retaddr; // [rsp+48h] [rbp+8h]
  __int64 v14; // [rsp+50h] [rbp+10h] BYREF

  if ( this->_spBorder.ptr_ )
  {
    if ( this->IsFocused(this)
      && ((GetElementState = (__int64 (__fastcall *)(CMultitaskingViewElementBase *))this->GetElementState,
           GetElementState != CMultitaskingViewElementBase::GetElementState)
        ? (ElementState = GetElementState(this))
        : (ElementState = CMultitaskingViewElementBase::GetElementState(this)),
          (ElementState & 1) != 0) )
    {
      outerBorderThickness = this->_metrics.outerBorderThickness;
      borderInfo.color = 0;
      borderInfo.opacity = 0.0;
      borderInfo.thickness = outerBorderThickness;
      v14 = 0LL;
      GetUserColorPreference(&v14, 0LL);
      ColorFromPreference = GetColorFromPreference(&v14, 178LL, 0LL, 1LL);
      ptr = this->_spBorder.ptr_;
      borderInfo.color = ColorFromPreference;
      *(_QWORD *)&outer.thickness = 0LL;
      outer.opacity = 0.0;
      borderInfo.opacity = FLOAT_1_0;
      SetFrame = ptr->SetFrame;
      if ( (char *)SetFrame == (char *)CDCompAbstractThumbnail::SetFrame )
        v8 = CDCompAbstractThumbnail::SetFrame((CDCompAbstractThumbnail *)ptr, &borderInfo, &outer);
      else
        v8 = SetFrame(ptr, &borderInfo, &outer);
      if ( v8 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0xEDu,
          "shell\\twinui\\multitaskingview\\lib\\switchitemelement.cpp",
          v8);
    }
    else
    {
      v9 = this->_spBorder.ptr_;
      RemoveFrame = (void (*)(void))v9->RemoveFrame;
      if ( (char *)RemoveFrame == (char *)CDCompAbstractThumbnail::RemoveFrame )
        CDCompAbstractThumbnail::RemoveFrame((CDCompAbstractThumbnail *)v9);
      else
        RemoveFrame();
    }
  }
}
