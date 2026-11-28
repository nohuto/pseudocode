/*
 * XREFs of ?NotifyScrollingChanged@CVirtualDesktopContainerElement@@UEAAX_N@Z @ 0x180310D70
 * Callers:
 *     <none>
 * Callees:
 *     ??$VirtualDesktopScrollingChanged@AEA_NH@MultitaskingViewTelemetry@@SAXAEA_N$$QEAH@Z @ 0x18030FB30 (--$VirtualDesktopScrollingChanged@AEA_NH@MultitaskingViewTelemetry@@SAXAEA_N$$QEAH@Z.c)
 *     ?CalcMaxVisibleDesktopCount@CVirtualDesktopContainerElement@@IEAAHXZ @ 0x180310018 (-CalcMaxVisibleDesktopCount@CVirtualDesktopContainerElement@@IEAAHXZ.c)
 */

void __fastcall CVirtualDesktopContainerElement::NotifyScrollingChanged(
        CVirtualDesktopContainerElement *this,
        bool fScrolling)
{
  int v2; // [rsp+30h] [rbp+8h] BYREF
  bool v3; // [rsp+38h] [rbp+10h] BYREF

  v3 = fScrolling;
  v2 = CVirtualDesktopContainerElement::CalcMaxVisibleDesktopCount((CVirtualDesktopContainerElement *)((char *)this - 224));
  MultitaskingViewTelemetry::VirtualDesktopScrollingChanged<bool &,int>(&v3, (unsigned int *)&v2);
}
