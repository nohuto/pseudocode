/*
 * XREFs of ?Register@SelectorButton@@SAJXZ @ 0x180022940
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VSelectorButton@@VButton3d@@V?$StandardCreator@VSelectorButton@@@DirectUI@@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x18001DBB0 (-Register@-$ClassInfo@VSelectorButton@@VButton3d@@V-$StandardCreator@VSelectorButton@@@DirectUI@.c)
 */

__int64 SelectorButton::Register(void)
{
  return DirectUI::ClassInfo<SelectorButton,Button3d,DirectUI::StandardCreator<SelectorButton>>::Register();
}
