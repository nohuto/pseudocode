/*
 * XREFs of sub_1804066D0 @ 0x1804066D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804066D0(__int64 a1)
{
  HWND Focus; // rax
  HWND v3; // rcx
  unsigned int v4; // ebx

  Focus = GetFocus();
  v3 = *(HWND *)(a1 + 56);
  v4 = 0;
  if ( !v3 || Focus != v3 && Focus != *(HWND *)(a1 + 64) && !IsChild(v3, Focus) )
    return 1;
  return v4;
}
