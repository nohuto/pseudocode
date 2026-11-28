/*
 * XREFs of ?ChooseBrowserLayout@CCommonLayoutModifier@@UEAAJW4BROWSERLAYOUTTYPE@@@Z @ 0x1800CF750
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCommonLayoutModifier::ChooseBrowserLayout(__int64 a1, int a2)
{
  *(_DWORD *)(a1 + 20) = a2;
  return 0LL;
}
