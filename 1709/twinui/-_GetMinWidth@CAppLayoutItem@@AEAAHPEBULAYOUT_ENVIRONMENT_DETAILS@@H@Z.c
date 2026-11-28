/*
 * XREFs of ?_GetMinWidth@CAppLayoutItem@@AEAAHPEBULAYOUT_ENVIRONMENT_DETAILS@@H@Z @ 0x1804AA438
 * Callers:
 *     ?GetMinWidth@CAppLayoutItem@@UEAAHPEBULAYOUT_ENVIRONMENT_DETAILS@@H@Z @ 0x1804A9E10 (-GetMinWidth@CAppLayoutItem@@UEAAHPEBULAYOUT_ENVIRONMENT_DETAILS@@H@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppLayoutItem::_GetMinWidth(
        CAppLayoutItem *this,
        const LAYOUT_ENVIRONMENT_DETAILS *pLayoutEnv,
        const int appsWidth)
{
  DEVICE_SCALE_FACTOR scaleFactor; // r9d
  unsigned int v6; // ebx
  unsigned int v7; // eax
  HRESULT v8; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]
  Geometry::CSize minSize; // [rsp+40h] [rbp+8h] BYREF
  Geometry::CSize maxSize; // [rsp+48h] [rbp+10h] BYREF

  scaleFactor = pLayoutEnv->scaleFactor;
  v6 = 5 * scaleFactor + 2 * (scaleFactor / 100);
  if ( this->_itemType == ALIT_APP )
  {
    if ( (this->_flags & 2) != 0 )
    {
      v6 = appsWidth / 2;
      if ( appsWidth / 2 >= MulDiv(360, scaleFactor, 100) )
        return (unsigned int)MulDiv(360, pLayoutEnv->scaleFactor, 100);
    }
    else
    {
      minSize = 0LL;
      maxSize = 0LL;
      v7 = MulDiv(96, scaleFactor, 100);
      v8 = this->_spView.ptr_->GetSizeConstraintsForDpi(this->_spView.ptr_, v7, &minSize, &maxSize);
      if ( v8 >= 0 )
        return (unsigned int)minSize.cx;
      else
        wil::details::in1diag3::_Log_Hr(retaddr, 0x103u, "shell\\twinui\\applayout\\lib\\applayoutitem.cpp", v8);
    }
  }
  return v6;
}
