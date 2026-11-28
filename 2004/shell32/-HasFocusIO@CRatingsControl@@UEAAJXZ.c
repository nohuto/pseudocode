/*
 * XREFs of ?HasFocusIO@CRatingsControl@@UEAAJXZ @ 0x1803CC060
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CRatingsControl::HasFocusIO(CRatingsControl *this)
{
  HWND Focus; // rax
  HWND v3; // rcx
  unsigned int v4; // ebx

  Focus = GetFocus();
  v3 = (HWND)*((_QWORD *)this + 12);
  v4 = 0;
  if ( !v3 || Focus != v3 && !IsChild(v3, Focus) )
    return 1;
  return v4;
}
