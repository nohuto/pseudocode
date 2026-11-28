/*
 * XREFs of ?_VerticalNavigateFromIndex@CSwitchItemGrid@@AEAA?AV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@_KI@Z @ 0x1802FEA94
 * Callers:
 *     ?v_NavigateFromChildIndex@CSwitchItemGrid@@MEAA?AV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@_KIW4NavigationType@@@Z @ 0x1800D0E40 (-v_NavigateFromChildIndex@CSwitchItemGrid@@MEAA-AV-$ComPtr@UIMultitaskingViewElement@@@WRL@Micro.c)
 * Callees:
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800D3BDC (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

Microsoft::WRL::ComPtr<IMultitaskingViewElement> *__fastcall CSwitchItemGrid::_VerticalNavigateFromIndex(
        CSwitchItemGrid *this,
        Microsoft::WRL::ComPtr<IMultitaskingViewElement> *result,
        unsigned __int64 iChild,
        unsigned int navDir)
{
  IMultitaskingViewElement *ptr; // rcx
  Geometry::CRect *v8; // rcx
  int v9; // r15d
  int v10; // edi
  int v11; // edi
  __int64 v12; // rcx
  int bottom; // rax^4
  int v14; // ebp
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> *parray; // rbx
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> *v16; // rsi
  signed int v17; // eax
  Geometry::CRect rcElement; // [rsp+20h] [rbp-58h] BYREF

  ptr = this->_rgChildElements._parray[iChild].ptr_;
  v8 = ptr->GetPosition(ptr, &rcElement);
  v9 = v8->left + (v8->right - v8->left) / 2;
  v10 = v8->top + (v8->bottom - v8->top) / 2;
  rcElement = this->_gridLayout.m_totalBounds;
  if ( navDir == 1 )
  {
    v11 = v10 - this->_gridLayout.m_rowHeight;
    v12 = HIDWORD(*(_QWORD *)&rcElement.left);
    if ( v11 < rcElement.top )
    {
      bottom = rcElement.bottom;
LABEL_6:
      v11 += bottom - v12;
    }
  }
  else
  {
    v11 = this->_gridLayout.m_rowHeight + v10;
    v12 = HIDWORD(*(_QWORD *)&rcElement.right);
    if ( v11 >= rcElement.bottom )
    {
      bottom = rcElement.top;
      goto LABEL_6;
    }
  }
  result->ptr_ = 0LL;
  v14 = 0x7FFFFFFF;
  parray = this->_rgChildElements._parray;
  v16 = &parray[this->_rgChildElements._celem];
  while ( parray != v16 )
  {
    parray->ptr_->GetPosition(parray->ptr_, &rcElement);
    if ( v11 >= rcElement.top && v11 <= rcElement.bottom )
    {
      v17 = abs32(rcElement.left + (rcElement.right - rcElement.left) / 2 - v9);
      if ( v17 < v14 )
      {
        v14 = v17;
        Microsoft::WRL::ComPtr<IApplicationView>::operator=(result, parray);
      }
    }
    ++parray;
  }
  return result;
}
