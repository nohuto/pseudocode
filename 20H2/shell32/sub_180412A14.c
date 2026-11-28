/*
 * XREFs of sub_180412A14 @ 0x180412A14
 * Callers:
 *     sub_180027554 @ 0x180027554 (sub_180027554.c)
 *     sub_180411240 @ 0x180411240 (sub_180411240.c)
 *     sub_180411B5C @ 0x180411B5C (sub_180411B5C.c)
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 */

__int64 __fastcall sub_180412A14(__int64 a1, IPropertyBag *a2)
{
  sub_180071A98((__int64 *)(a1 + 352));
  PSPropertyBag_WriteInt(a2, L"PreviewHandlerRendering", 0);
  PSPropertyBag_WriteInt(a2, L"PreviewHandlerRunning", 0);
  return (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 320) + 32LL))(*(_QWORD *)(a1 + 320));
}
