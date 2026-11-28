/*
 * XREFs of ??$Start@$$V@InitialIconPositioning@DesktopIconLayoutTelemetry@@SG?AV01@XZ @ 0x6999A36B
 * Callers:
 *     ?SetItemCollection@CListViewHost@@UAGJPAUIItemCollection@@@Z @ 0x6994B420 (-SetItemCollection@CListViewHost@@UAGJPAUIItemCollection@@@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x6999A38C (--0-$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Pa.c)
 *     ?StartActivity@InitialIconPositioning@DesktopIconLayoutTelemetry@@QAEXXZ @ 0x6999C134 (-StartActivity@InitialIconPositioning@DesktopIconLayoutTelemetry@@QAEXXZ.c)
 */

DesktopIconLayoutTelemetry::InitialIconPositioning *__thiscall DesktopIconLayoutTelemetry::InitialIconPositioning::Start<>(
        DesktopIconLayoutTelemetry::InitialIconPositioning *this)
{
  wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    this,
    (int)"InitialIconPositioning",
    (int)this);
  *(_DWORD *)this = &DesktopIconLayoutTelemetry::InitialIconPositioning::`vftable';
  DesktopIconLayoutTelemetry::InitialIconPositioning::StartActivity(this);
  return this;
}
