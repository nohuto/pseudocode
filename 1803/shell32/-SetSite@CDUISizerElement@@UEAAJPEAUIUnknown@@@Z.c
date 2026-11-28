/*
 * XREFs of ?SetSite@CDUISizerElement@@UEAAJPEAUIUnknown@@@Z @ 0x18006DFF0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIPropertyBag@@@@YAXPEAPEAUIPropertyBag@@@Z @ 0x1800682E0 (--$SafeRelease@UIPropertyBag@@@@YAXPEAPEAUIPropertyBag@@@Z.c)
 */

__int64 __fastcall CDUISizerElement::SetSite(CDUISizerElement *this, struct IUnknown *a2)
{
  SafeRelease<IPropertyBag>((CCallbackPropertyBag **)this + 4);
  IUnknown_Set((IUnknown **)this + 1, a2);
  IUnknown_QueryService(
    a2,
    &GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1,
    &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
    (void **)this + 4);
  return 0LL;
}
