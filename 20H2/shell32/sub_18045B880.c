/*
 * XREFs of sub_18045B880 @ 0x18045B880
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HKL __fastcall sub_18045B880(__int64 a1, HKL *a2)
{
  *a2 = GetKeyboardLayout(0);
  return ActivateKeyboardLayout(*(HKL *)(a1 + 72), 0x80u);
}
