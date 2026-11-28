/*
 * XREFs of ??1CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1801EB254
 * Callers:
 *     ?CustomPaint@CDCompCustomPaintThumbnail@@UEAAJP6AXPEAUHDC__@@AEBUtagSIZE@@_J@Z2@Z @ 0x1801EC010 (-CustomPaint@CDCompCustomPaintThumbnail@@UEAAJP6AXPEAUHDC__@@AEBUtagSIZE@@_J@Z2@Z.c)
 *     _CDCompCustomPaintThumbnail::CustomPaint_::_1_::dtor$2 @ 0x1801EC2CB (_CDCompCustomPaintThumbnail--CustomPaint_--_1_--dtor$2.c)
 *     s_DrawThemeTextPPIAware @ 0x18041E454 (s_DrawThemeTextPPIAware.c)
 *     s_OnDrawItem @ 0x18041EA80 (s_OnDrawItem.c)
 * Callees:
 *     ?InternalClose@CompatibleDC@Wrappers@WRL@Microsoft@@MEAA_NXZ @ 0x1801EC780 (-InternalClose@CompatibleDC@Wrappers@WRL@Microsoft@@MEAA_NXZ.c)
 */

void __fastcall Microsoft::WRL::Wrappers::CompatibleDC::~CompatibleDC(Microsoft::WRL::Wrappers::CompatibleDC *this)
{
  this->__vftable = (Microsoft::WRL::Wrappers::CompatibleDC_vtbl *)Microsoft::WRL::Wrappers::CompatibleDC::`vftable';
  Microsoft::WRL::Wrappers::CompatibleDC::InternalClose(this);
  this->handle_ = 0LL;
  this->__vftable = (Microsoft::WRL::Wrappers::CompatibleDC_vtbl *)Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::ClientDCTraits>::`vftable';
}
