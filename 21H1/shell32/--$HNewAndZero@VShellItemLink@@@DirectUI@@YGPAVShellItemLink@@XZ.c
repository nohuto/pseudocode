/*
 * XREFs of ??$HNewAndZero@VShellItemLink@@@DirectUI@@YGPAVShellItemLink@@XZ @ 0x69C2D5A0
 * Callers:
 *     ??$CreateAndInit@VShellItemLink@@@DirectUI@@YGJPAVElement@0@PAKPAPAV10@@Z @ 0x69C2D475 (--$CreateAndInit@VShellItemLink@@@DirectUI@@YGJPAVElement@0@PAKPAPAV10@@Z.c)
 * Callees:
 *     <none>
 */

DirectUI::AccessibleButton *DirectUI::HNewAndZero<ShellItemLink>()
{
  HANDLE ProcessHeap; // eax
  DirectUI::AccessibleButton *v1; // eax
  DirectUI::AccessibleButton *v2; // esi
  SIZE_T v4; // [esp-4h] [ebp-8h]

  LODWORD(v4) = 144;
  ProcessHeap = GetProcessHeap();
  v1 = (DirectUI::AccessibleButton *)HeapAlloc(ProcessHeap, 8u, v4);
  v2 = v1;
  if ( v1 )
  {
    DirectUI::AccessibleButton::AccessibleButton(v1);
    *(_DWORD *)v2 = &ShellItemLink::`vftable';
    *((_DWORD *)v2 + 35) = 0;
  }
  return v2;
}
