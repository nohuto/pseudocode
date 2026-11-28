/*
 * XREFs of ?HasFocusIO@CPropertyControlBase@@UEAAJXZ @ 0x180378C40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPropertyControlBase::HasFocusIO(CPropertyControlBase *this)
{
  HWND Focus; // rax
  HWND v3; // rcx
  unsigned int v4; // ebx

  Focus = GetFocus();
  v3 = (HWND)*((_QWORD *)this + 7);
  v4 = 0;
  if ( !v3 || Focus != v3 && Focus != *((HWND *)this + 8) && !IsChild(v3, Focus) )
    return 1;
  return v4;
}
