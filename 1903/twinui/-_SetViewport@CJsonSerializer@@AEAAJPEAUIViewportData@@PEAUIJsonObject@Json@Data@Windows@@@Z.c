/*
 * XREFs of ?_SetViewport@CJsonSerializer@@AEAAJPEAUIViewportData@@PEAUIJsonObject@Json@Data@Windows@@@Z @ 0x1801C54B8
 * Callers:
 *     ?SerializeClickEventProperties@CJsonSerializer@@QEAAJW4UI_INPUT_METHOD@@_KW4VIEWMODE@@PEAUIViewportData@@PEAPEAG@Z @ 0x1801C23FC (-SerializeClickEventProperties@CJsonSerializer@@QEAAJW4UI_INPUT_METHOD@@_KW4VIEWMODE@@PEAUIViewp.c)
 *     ?SerializeModeChangeEvent@CJsonSerializer@@QEAAJ_KW4VIEWMODE@@PEAUIViewportData@@PEAPEAG@Z @ 0x1801C30D8 (-SerializeModeChangeEvent@CJsonSerializer@@QEAAJ_KW4VIEWMODE@@PEAUIViewportData@@PEAPEAG@Z.c)
 *     ?SerializeSwipeEvent@CJsonSerializer@@QEAAJW4UI_INPUT_METHOD@@W4UI_SCROLL_DIRECTION@@_KW4VIEWMODE@@PEAUIViewportData@@PEAPEAG@Z @ 0x1801C3A84 (-SerializeSwipeEvent@CJsonSerializer@@QEAAJW4UI_INPUT_METHOD@@W4UI_SCROLL_DIRECTION@@_KW4VIEWMOD.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x180018960 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_CreateAndAddRegionsValue@CJsonSerializer@@AEAAJPEAUIObjectArray@@PEAUIJsonObject@Json@Data@Windows@@@Z @ 0x1801C46B0 (-_CreateAndAddRegionsValue@CJsonSerializer@@AEAAJPEAUIObjectArray@@PEAUIJsonObject@Json@Data@Win.c)
 *     ?_CreateAndSetStringValue@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z @ 0x1801C4910 (-_CreateAndSetStringValue@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_OrderedPairToString@CJsonSerializer@@AEAAJJJPEAPEAG@Z @ 0x1801C4D38 (-_OrderedPairToString@CJsonSerializer@@AEAAJJJPEAPEAG@Z.c)
 */

__int64 __fastcall CJsonSerializer::_SetViewport(
        CJsonSerializer *this,
        IViewportData *pViewportData,
        Windows::Data::Json::IJsonObject *pObject)
{
  int v6; // ebx
  CJsonSerializer *v7; // rcx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszViewportSize; // [rsp+20h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<IObjectArray> spTrackedRegions; // [rsp+68h] [rbp+28h] BYREF
  tagSIZE viewportSize; // [rsp+78h] [rbp+38h] BYREF

  v6 = pViewportData->GetViewportSize(pViewportData, &viewportSize);
  if ( v6 >= 0 )
  {
    memset(&spszViewportSize, 0, sizeof(spszViewportSize));
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszViewportSize);
    spszViewportSize._cchStringData = -1LL;
    spszViewportSize._cchStringDataCapacity = -1LL;
    v6 = CJsonSerializer::_OrderedPairToString(v7, viewportSize.cx, viewportSize.cy, &spszViewportSize._pszStringData);
    if ( v6 >= 0 )
    {
      v6 = CJsonSerializer::_CreateAndSetStringValue(
             this,
             (wchar_t *)L"Viewport",
             spszViewportSize._pszStringData,
             pObject);
      if ( v6 >= 0 )
      {
        spTrackedRegions.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&spTrackedRegions);
        v6 = pViewportData->GetTrackedRegions(pViewportData, (IObjectArray **)&spTrackedRegions);
        if ( v6 >= 0 )
          v6 = CJsonSerializer::_CreateAndAddRegionsValue(this, spTrackedRegions.ptr_, pObject);
        Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&spTrackedRegions);
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszViewportSize);
  }
  return (unsigned int)v6;
}
