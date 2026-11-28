/*
 * XREFs of ??1CAutoBatcher@CDCompAbstractThumbnail@@QEAA@XZ @ 0x1801CC020
 * Callers:
 *     _CDCompAbstractThumbnail::SetOpacity_::_1_::dtor$0 @ 0x1800DC150 (_CDCompAbstractThumbnail--SetOpacity_--_1_--dtor$0.c)
 *     _CDCompAbstractThumbnail::SetFrame_::_1_::dtor$0 @ 0x1800DC1B0 (_CDCompAbstractThumbnail--SetFrame_--_1_--dtor$0.c)
 *     _CDCompAbstractThumbnail::SetRect_::_1_::dtor$0 @ 0x1800DC270 (_CDCompAbstractThumbnail--SetRect_--_1_--dtor$0.c)
 *     _CDCompAbstractThumbnail::SetParent_::_1_::dtor$0 @ 0x1800DC410 (_CDCompAbstractThumbnail--SetParent_--_1_--dtor$0.c)
 *     _CDCompAbstractThumbnail::RemoveFrame_::_1_::dtor$0 @ 0x1800DC4B0 (_CDCompAbstractThumbnail--RemoveFrame_--_1_--dtor$0.c)
 *     _CDCompCustomPaintThumbnail::CustomPaint_::_1_::dtor$0 @ 0x1801CD102 (_CDCompCustomPaintThumbnail--CustomPaint_--_1_--dtor$0.c)
 *     _CDCompAbstractThumbnail::Finish3DAnimation_::_1_::dtor$0 @ 0x1801CD203 (_CDCompAbstractThumbnail--Finish3DAnimation_--_1_--dtor$0.c)
 *     _CDCompAbstractThumbnail::SetScale_::_1_::dtor$0 @ 0x1801CF43C (_CDCompAbstractThumbnail--SetScale_--_1_--dtor$0.c)
 *     _CDCompAbstractThumbnail::SetTilt_::_1_::dtor$0 @ 0x1801CF5BE (_CDCompAbstractThumbnail--SetTilt_--_1_--dtor$0.c)
 *     _CDCompAbstractThumbnail::SetZOrder_::_1_::dtor$0 @ 0x1801CF6CE (_CDCompAbstractThumbnail--SetZOrder_--_1_--dtor$0.c)
 *     _CDCompAbstractThumbnail::Start2DAnimation_::_1_::dtor$0 @ 0x1801CF939 (_CDCompAbstractThumbnail--Start2DAnimation_--_1_--dtor$0.c)
 *     _CDCompAbstractThumbnail::Start3DAnimation_::_1_::dtor$0 @ 0x1801CFB32 (_CDCompAbstractThumbnail--Start3DAnimation_--_1_--dtor$0.c)
 *     _CDCompWindowThumbnail::WindowChanged_::_1_::dtor$0 @ 0x1801CFE6A (_CDCompWindowThumbnail--WindowChanged_--_1_--dtor$0.c)
 * Callees:
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x1800A4958 (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 */

void __fastcall CDCompAbstractThumbnail::CAutoBatcher::~CAutoBatcher(CDCompAbstractThumbnail::CAutoBatcher *this)
{
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher((CDCompAbstractThumbnail::CAutoBatcher *)((char *)this + 8));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this);
}
