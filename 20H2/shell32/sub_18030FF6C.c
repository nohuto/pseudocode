/*
 * XREFs of sub_18030FF6C @ 0x18030FF6C
 * Callers:
 *     sub_180305840 @ 0x180305840 (sub_180305840.c)
 *     sub_1803058F0 @ 0x1803058F0 (sub_1803058F0.c)
 * Callees:
 *     sub_18030D41C @ 0x18030D41C (sub_18030D41C.c)
 *     sub_180311B48 @ 0x180311B48 (sub_180311B48.c)
 */

void __fastcall sub_18030FF6C(DirectUI::NativeHWNDHost *a1)
{
  if ( (unsigned __int8)sub_180311B48() )
  {
    sub_18030D41C((__int64)a1);
    DirectUI::NativeHWNDHost::ShowWindow(a1, 0);
  }
}
