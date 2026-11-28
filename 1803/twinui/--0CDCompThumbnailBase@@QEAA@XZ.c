/*
 * XREFs of ??0CDCompThumbnailBase@@QEAA@XZ @ 0x18004A134
 * Callers:
 *     ??$MakeAndInitialize@VCDCompRootThumbnail@@UIUnknown@@AEAPEAUIDCompositionDesktopDevicePartner@@AEAPEAUIDCompositionTarget@@AEAW4DCOMPOSITION_BITMAP_INTERPOLATION_MODE@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@AEAPEAUIDCompositionDesktopDevicePartner@@AEAPEAUIDCompositionTarget@@AEAW4DCOMPOSITION_BITMAP_INTERPOLATION_MODE@@@Z @ 0x180048BAC (--$MakeAndInitialize@VCDCompRootThumbnail@@UIUnknown@@AEAPEAUIDCompositionDesktopDevicePartner@@.c)
 * Callees:
 *     ??0?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIDCompThumbnailParent@@@WRL@Microsoft@@QEAA@XZ @ 0x180041B30 (--0-$Implements@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIDCompThumbnailParent@@@WRL@Microsoft@@.c)
 */

CDCompThumbnailBase *__fastcall CDCompThumbnailBase::CDCompThumbnailBase(CDCompThumbnailBase *this)
{
  CDCompThumbnailBase *result; // rax

  Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IDCompThumbnailParent>::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IDCompThumbnailParent>(this);
  *(_QWORD *)this = &CDCompThumbnailBase::`vftable';
  result = this;
  *((_QWORD *)this + 2) = 0LL;
  return result;
}
