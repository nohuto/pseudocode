/*
 * XREFs of sub_1802A0050 @ 0x1802A0050
 * Callers:
 *     SHELL32_CloseAutoplayPrompt_0 @ 0x1800FC7EC (SHELL32_CloseAutoplayPrompt_0.c)
 *     sub_18029F1E0 @ 0x18029F1E0 (sub_18029F1E0.c)
 *     sub_1802A48F0 @ 0x1802A48F0 (sub_1802A48F0.c)
 *     sub_18043BC50 @ 0x18043BC50 (sub_18043BC50.c)
 *     sub_18043BCFC @ 0x18043BCFC (sub_18043BCFC.c)
 *     sub_18043C0E0 @ 0x18043C0E0 (sub_18043C0E0.c)
 *     sub_18043C1BC @ 0x18043C1BC (sub_18043C1BC.c)
 * Callees:
 *     sub_18029CE10 @ 0x18029CE10 (sub_18029CE10.c)
 */

__int64 __fastcall sub_1802A0050(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 2);
  if ( !v1 && a1 )
    sub_18029CE10((LPVOID)a1, 1);
  return v1;
}
