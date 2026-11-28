/*
 * XREFs of ?GetRuntimeClassName@JumpListBrokered@JumpView@Shell@Internal@Windows@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1802A05D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall Windows::Internal::Shell::JumpView::JumpListBrokered::GetRuntimeClassName(
        Windows::Internal::Shell::JumpView::JumpListBrokered *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows.Internal.Shell.JumpView.JumpListBrokered", 0x30u, a2);
}
