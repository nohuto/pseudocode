/*
 * XREFs of ??1CAutoBatcher@CDCompAbstractThumbnail@@QEAA@XZ @ 0x1801E9CBC
 * Callers:
 *     _CDCompAbstractThumbnail::SetOpacity_::_1_::dtor$0 @ 0x1800E13D0 (_CDCompAbstractThumbnail--SetOpacity_--_1_--dtor$0.c)
 *     _CDCompAbstractThumbnail::SetFrame_::_1_::dtor$0 @ 0x1800E1420 (_CDCompAbstractThumbnail--SetFrame_--_1_--dtor$0.c)
 *     _CDCompAbstractThumbnail::SetRect_::_1_::dtor$0 @ 0x1800E14C0 (_CDCompAbstractThumbnail--SetRect_--_1_--dtor$0.c)
 *     _CDCompAbstractThumbnail::SetParent_::_1_::dtor$0 @ 0x1800E1640 (_CDCompAbstractThumbnail--SetParent_--_1_--dtor$0.c)
 *     _CDCompAbstractThumbnail::RemoveFrame_::_1_::dtor$0 @ 0x1800E1720 (_CDCompAbstractThumbnail--RemoveFrame_--_1_--dtor$0.c)
 *     _CDCompCustomPaintThumbnail::CustomPaint_::_1_::dtor$0 @ 0x1801EAE23 (_CDCompCustomPaintThumbnail--CustomPaint_--_1_--dtor$0.c)
 *     _CDCompAbstractThumbnail::Finish3DAnimation_::_1_::dtor$0 @ 0x1801EAF22 (_CDCompAbstractThumbnail--Finish3DAnimation_--_1_--dtor$0.c)
 *     _CDCompAbstractThumbnail::SetScale_::_1_::dtor$0 @ 0x1801ED02B (_CDCompAbstractThumbnail--SetScale_--_1_--dtor$0.c)
 *     _CDCompAbstractThumbnail::SetTilt_::_1_::dtor$0 @ 0x1801ED1AD (_CDCompAbstractThumbnail--SetTilt_--_1_--dtor$0.c)
 *     _CDCompAbstractThumbnail::SetZOrder_::_1_::dtor$0 @ 0x1801ED2BD (_CDCompAbstractThumbnail--SetZOrder_--_1_--dtor$0.c)
 *     _CDCompAbstractThumbnail::Start2DAnimation_::_1_::dtor$0 @ 0x1801ED528 (_CDCompAbstractThumbnail--Start2DAnimation_--_1_--dtor$0.c)
 *     _CDCompAbstractThumbnail::Start3DAnimation_::_1_::dtor$0 @ 0x1801ED721 (_CDCompAbstractThumbnail--Start3DAnimation_--_1_--dtor$0.c)
 *     _CDCompWindowThumbnail::WindowChanged_::_1_::dtor$0 @ 0x1801EDA49 (_CDCompWindowThumbnail--WindowChanged_--_1_--dtor$0.c)
 * Callees:
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x1800983B0 (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 */

void __fastcall CDCompAbstractThumbnail::CAutoBatcher::~CAutoBatcher(CDCompAbstractThumbnail::CAutoBatcher *this)
{
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher((CDCompAbstractThumbnail::CAutoBatcher *)((char *)this + 8));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this);
}
