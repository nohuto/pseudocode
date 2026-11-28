/*
 * XREFs of ?SetSite@CDUISizerElement@@UEAAJPEAUIUnknown@@@Z @ 0x18004F030
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z @ 0x1800533A4 (--$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z.c)
 */

__int64 __fastcall CDUISizerElement::SetSite(CDUISizerElement *this, struct IUnknown *a2)
{
  SafeRelease<IItemCollection>((char *)this + 32);
  IUnknown_Set((IUnknown **)this + 1, a2);
  IUnknown_QueryService(
    a2,
    &GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1,
    &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
    (void **)this + 4);
  return 0LL;
}
