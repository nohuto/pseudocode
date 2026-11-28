/*
 * XREFs of ?Register@PreviousShareLink@@SAJXZ @ 0x180372D50
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VPreviousShareLink@@VTouchHyperLink@DirectUI@@V?$StandardCreator@VPreviousShareLink@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x180372548 (-Register@-$ClassInfo@VPreviousShareLink@@VTouchHyperLink@DirectUI@@V-$StandardCreator@VPrevious.c)
 */

__int64 __fastcall PreviousShareLink::Register(
        __int64 a1,
        struct DirectUI::IClassInfo *a2,
        DirectUI::ClassInfoBase *a3)
{
  return DirectUI::ClassInfo<PreviousShareLink,DirectUI::TouchHyperLink,DirectUI::StandardCreator<PreviousShareLink>>::Register(
           a1,
           a2,
           a3);
}
