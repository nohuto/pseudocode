/*
 * XREFs of ??1CComVariant@ATL@@QEAA@XZ @ 0x18020DE30
 * Callers:
 *     _CControlPanelFolder::GetDetailsEx_::_1_::dtor$0 @ 0x18013B4CE (_CControlPanelFolder--GetDetailsEx_--_1_--dtor$0.c)
 *     _CControlPanelEnum::_NextCachedWowCpl_::_1_::dtor$0 @ 0x18013B504 (_CControlPanelEnum--_NextCachedWowCpl_--_1_--dtor$0.c)
 *     _CControlPanelEnum::_CanEnumerateApplet_::_1_::dtor$0 @ 0x1803B7F1C (_CControlPanelEnum--_CanEnumerateApplet_--_1_--dtor$0.c)
 *     _CLinguisticAlternativeGenerator::_ContainsConvertedText_::_1_::dtor$4 @ 0x1803F81EF (_CLinguisticAlternativeGenerator--_ContainsConvertedText_--_1_--dtor$4.c)
 *     _CSharePointView::SetFocusOnRow_::_1_::dtor$2 @ 0x18044E998 (_CSharePointView--SetFocusOnRow_--_1_--dtor$2.c)
 *     _CSharePointView::SetFocusOnRow_::_1_::dtor$3 @ 0x18044E9A4 (_CSharePointView--SetFocusOnRow_--_1_--dtor$3.c)
 *     _CSharePointView::_Navigate_::_1_::dtor$1 @ 0x18044F902 (_CSharePointView--_Navigate_--_1_--dtor$1.c)
 *     _ATL::AtlIPersistStreamInit_GetSizeMax2_::_1_::dtor$1 @ 0x1804CC4CE (_ATL--AtlIPersistStreamInit_GetSizeMax2_--_1_--dtor$1.c)
 *     _ATL::AtlIPersistStreamInit_Load2_::_1_::dtor$1 @ 0x1804CC903 (_ATL--AtlIPersistStreamInit_Load2_--_1_--dtor$1.c)
 *     _ATL::AtlIPersistStreamInit_Save2_::_1_::dtor$1 @ 0x1804CCBF0 (_ATL--AtlIPersistStreamInit_Save2_--_1_--dtor$1.c)
 *     _ATL::IOleObjectImpl_CShellFolderViewOC_::DoVerbPrimary_::_1_::dtor$0 @ 0x1804CDC62 (_ATL--IOleObjectImpl_CShellFolderViewOC_--DoVerbPrimary_--_1_--dtor$0.c)
 *     _ATL::CComControlBase::GetAmbientLocaleID_::_1_::dtor$0 @ 0x1804CE5F2 (_ATL--CComControlBase--GetAmbientLocaleID_--_1_--dtor$0.c)
 *     _ATL::CComVariant::WriteToStream_::_1_::dtor$2 @ 0x1804D1E68 (_ATL--CComVariant--WriteToStream_--_1_--dtor$2.c)
 *     _ATL::CComVariant::WriteToStream_::_1_::dtor$0_0 @ 0x1804D1F2E (_ATL--CComVariant--WriteToStream_--_1_--dtor$0_0.c)
 *     _CAccessible::_GetAccName_::_1_::dtor$2 @ 0x1805442A0 (_CAccessible--_GetAccName_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

void __fastcall ATL::CComVariant::~CComVariant(VARIANTARG *this)
{
  if ( this->vt == 4095 )
    this->vt = 8;
  VariantClear(this);
}
