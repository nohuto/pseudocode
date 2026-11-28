/*
 * XREFs of ?Register@PreviousShareLink@@SAJXZ @ 0x1803A6AD0
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VPreviousShareLink@@VTouchHyperLink@DirectUI@@V?$StandardCreator@VPreviousShareLink@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x1803A62C8 (-Register@-$ClassInfo@VPreviousShareLink@@VTouchHyperLink@DirectUI@@V-$StandardCreator@VPrevious.c)
 */

__int64 __fastcall PreviousShareLink::Register(
        _RTL_CRITICAL_SECTION *a1,
        DirectUI::IClassInfo *a2,
        const DirectUI::PropertyInfo **a3,
        unsigned int a4)
{
  return DirectUI::ClassInfo<PreviousShareLink,DirectUI::TouchHyperLink,DirectUI::StandardCreator<PreviousShareLink>>::Register(
           a1,
           a2,
           a3,
           a4);
}
