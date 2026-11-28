/*
 * XREFs of ?HasFocusIO@CProperTreeModuleInner@@UEAAJXZ @ 0x1800F2A30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CProperTreeModuleInner::HasFocusIO(DirectUI::HWNDHost **this)
{
  unsigned int v2; // edx
  HWND Focus; // rbx
  HWND HWND; // rax

  v2 = 1;
  if ( this[8] )
  {
    Focus = GetFocus();
    HWND = DirectUI::HWNDHost::GetHWND(this[8]);
    return (unsigned int)SHIsChildOrSelf(HWND, Focus) != 0;
  }
  return v2;
}
