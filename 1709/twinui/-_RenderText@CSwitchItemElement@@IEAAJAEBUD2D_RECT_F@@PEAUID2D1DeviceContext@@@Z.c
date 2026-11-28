/*
 * XREFs of ?_RenderText@CSwitchItemElement@@IEAAJAEBUD2D_RECT_F@@PEAUID2D1DeviceContext@@@Z @ 0x1800C4E84
 * Callers:
 *     _lambda_a818a4d1196700db3f726f95e02b7ab7_::operator() @ 0x1800E3054 (_lambda_a818a4d1196700db3f726f95e02b7ab7_--operator().c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSwitchItemElement::_RenderText(
        CSwitchItemElement *this,
        const D2D_RECT_F *rc,
        ID2D1DeviceContext *pContext)
{
  __int64 ColorFromPreference; // rax
  HRESULT v7; // eax
  unsigned int v8; // ebx
  ObservableProperty<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *v9; // rax
  const wchar_t **p_pszStringData; // r10
  unsigned __int64 cchStringData; // rcx
  wchar_t *pszStringData; // rax
  ID2D1SolidColorBrush *ptr; // rcx
  Microsoft::WRL::ComPtr<ID2D1SolidColorBrush> brush; // [rsp+50h] [rbp-9h] BYREF
  __int128 v16; // [rsp+60h] [rbp+7h] BYREF
  __int128 v17; // [rsp+70h] [rbp+17h] BYREF
  void *retaddr; // [rsp+B8h] [rbp+5Fh]

  *(_QWORD *)&v16 = 0LL;
  brush.ptr_ = 0LL;
  GetUserColorPreference(&v16, 0LL);
  ColorFromPreference = GetColorFromPreference(&v16, 176LL, 0LL, 1LL);
  *(float *)&v16 = (float)((unsigned __int64)(ColorFromPreference & 0xFF00 | ((unsigned __int8)ColorFromPreference << 16) | (unsigned int)BYTE2(ColorFromPreference)) >> 16)
                 / 255.0;
  *((float *)&v16 + 1) = (float)(unsigned __int8)((unsigned __int16)(ColorFromPreference & 0xFF00) >> 8) / 255.0;
  *((float *)&v16 + 2) = (float)BYTE2(ColorFromPreference) / 255.0;
  *((float *)&v16 + 3) = FLOAT_1_0;
  v17 = v16;
  v7 = pContext->CreateSolidColorBrush(pContext, (const _D3DCOLORVALUE *)&v17, 0LL, (ID2D1SolidColorBrush **)&brush);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x1FAu,
      "shell\\twinui\\multitaskingview\\lib\\switchitemelement.cpp",
      v7);
  }
  else
  {
    v9 = this->_spSwitchItem.ptr_->GetTitle(this->_spSwitchItem.ptr_);
    p_pszStringData = (const wchar_t **)&v9->_pProp._pszStringData;
    cchStringData = v9->_pProp._cchStringData;
    if ( cchStringData == -1LL )
    {
      pszStringData = v9->_pProp._pszStringData;
      if ( pszStringData )
      {
        do
          ++cchStringData;
        while ( pszStringData[cchStringData] );
      }
      else
      {
        LODWORD(cchStringData) = 0;
      }
    }
    pContext->DrawTextW(
      pContext,
      *p_pszStringData,
      cchStringData,
      this->_spLabelFont.ptr_,
      rc,
      brush.ptr_,
      D2D1_DRAW_TEXT_OPTIONS_NONE,
      DWRITE_MEASURING_MODE_NATURAL);
    v8 = 0;
  }
  ptr = brush.ptr_;
  if ( brush.ptr_ )
  {
    brush.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  return v8;
}
