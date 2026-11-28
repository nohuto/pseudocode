/*
 * XREFs of ?_AreAdjacentItemsCurated@CAppLayout@@AEAAHPEAUIAppLayoutItem@@@Z @ 0x1804A90B4
 * Callers:
 *     ?IsCurated@CAppLayout@@UEAAHPEAUIAppLayoutItem@@@Z @ 0x1804A8500 (-IsCurated@CAppLayout@@UEAAHPEAUIAppLayoutItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_GetAdjacentItem@CAppLayout@@AEAAJPEAUIAppLayoutItem@@W4ABSOLUTE_DIRECTION@@W4APP_LAYOUT_ITEM_TYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x1804A975C (-_GetAdjacentItem@CAppLayout@@AEAAJPEAUIAppLayoutItem@@W4ABSOLUTE_DIRECTION@@W4APP_LAYOUT_ITEM_T.c)
 */

__int64 __fastcall CAppLayout::_AreAdjacentItemsCurated(CAppLayout *this, IAppLayoutItem *pGutterItem)
{
  unsigned int v3; // ebx
  HRESULT AdjacentItem; // eax
  unsigned int v6; // edx
  Microsoft::WRL::ComPtr<IAppLayoutItem> spItemL; // [rsp+30h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItem> spItemR; // [rsp+38h] [rbp-38h] BYREF
  Geometry::CRect rcItemR; // [rsp+40h] [rbp-30h] BYREF
  Geometry::CRect rcItemL; // [rsp+50h] [rbp-20h] BYREF
  void *retaddr; // [rsp+88h] [rbp+18h]

  v3 = 0;
  spItemR.ptr_ = 0LL;
  spItemL.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spItemR);
  AdjacentItem = CAppLayout::_GetAdjacentItem(
                   this,
                   pGutterItem,
                   AD_RIGHT,
                   ALIT_APP|ALIT_BUFFER,
                   &GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98,
                   (void **)&spItemR.ptr_);
  if ( AdjacentItem >= 0 )
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spItemL);
    AdjacentItem = CAppLayout::_GetAdjacentItem(
                     this,
                     pGutterItem,
                     AD_LEFT,
                     ALIT_APP|ALIT_BUFFER,
                     &GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98,
                     (void **)&spItemL.ptr_);
    if ( AdjacentItem >= 0 )
    {
      rcItemR = 0LL;
      rcItemL = 0LL;
      spItemR.ptr_->GetRect(spItemR.ptr_, ALRT_LAYOUT, &rcItemR);
      spItemL.ptr_->GetRect(spItemL.ptr_, ALRT_LAYOUT, &rcItemL);
      LOBYTE(v3) = (unsigned int)(rcItemL.left + 1 + rcItemR.right - rcItemL.right - rcItemR.left) <= 2;
      goto LABEL_7;
    }
    v6 = 1211;
  }
  else
  {
    v6 = 1210;
  }
  wil::details::in1diag3::_Log_Hr(retaddr, v6, "shell\\twinui\\applayout\\lib\\applayout.cpp", AdjacentItem);
LABEL_7:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spItemL);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spItemR);
  return v3;
}
