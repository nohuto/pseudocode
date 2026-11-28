/*
 * XREFs of sub_180413364 @ 0x180413364
 * Callers:
 *     sub_1804131D0 @ 0x1804131D0 (sub_1804131D0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180413364(__int64 a1)
{
  unsigned int v1; // edi
  HWND Focus; // rbx
  HWND HWND; // rax

  v1 = 0;
  if ( *(_QWORD *)(a1 + 304) )
  {
    Focus = GetFocus();
    HWND = DirectUI::HWNDHost::GetHWND(*(DirectUI::HWNDHost **)(a1 + 304));
    LOBYTE(v1) = (unsigned int)SHIsChildOrSelf(HWND, Focus) == 0;
  }
  return v1;
}
