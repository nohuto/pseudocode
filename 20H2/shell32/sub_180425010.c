/*
 * XREFs of sub_180425010 @ 0x180425010
 * Callers:
 *     <none>
 * Callees:
 *     sub_180424D80 @ 0x180424D80 (sub_180424D80.c)
 */

void __fastcall sub_180425010(DirectUI::HWNDHost *a1)
{
  sub_180424D80((__int64)a1);
  DirectUI::HWNDHost::OnDestroy(a1);
}
