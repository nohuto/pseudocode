/*
 * XREFs of ?GetBaseClass@?$ClassInfo@VCInfoPane@@VCFrameModule@@V?$StandardCreator@VCInfoPane@@@DirectUI@@@DirectUI@@UEBAPEAUIClassInfo@2@XZ @ 0x1800D20A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

struct DirectUI::IClassInfo *DirectUI::ClassInfo<CInfoPane,CFrameModule,DirectUI::StandardCreator<CInfoPane>>::GetBaseClass()
{
  return CFrameModule::Class;
}
