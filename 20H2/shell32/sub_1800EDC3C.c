/*
 * XREFs of sub_1800EDC3C @ 0x1800EDC3C
 * Callers:
 *     sub_1800ECE1C @ 0x1800ECE1C (sub_1800ECE1C.c)
 *     sub_1800ED350 @ 0x1800ED350 (sub_1800ED350.c)
 *     sub_1800ED7F0 @ 0x1800ED7F0 (sub_1800ED7F0.c)
 *     sub_1803AE070 @ 0x1803AE070 (sub_1803AE070.c)
 * Callees:
 *     sub_1800EDD64 @ 0x1800EDD64 (sub_1800EDD64.c)
 *     sub_1800EE05C @ 0x1800EE05C (sub_1800EE05C.c)
 *     sub_1800EE0A4 @ 0x1800EE0A4 (sub_1800EE0A4.c)
 *     sub_1800EE85C @ 0x1800EE85C (sub_1800EE85C.c)
 */

void __fastcall sub_1800EDC3C(__int64 a1)
{
  HWND Parent; // rdi
  HWND Focus; // rsi

  if ( !*(_QWORD *)(a1 + 1280) || (unsigned int)sub_1800EE05C() || (*(_BYTE *)(a1 + 1252) & 0x40) != 0 )
    return;
  if ( !IsWindowVisible(*(HWND *)(a1 + 1128)) )
  {
    Parent = GetParent(*(HWND *)(a1 + 1128));
    Focus = GetFocus();
    if ( !Parent || !IsWindowVisible(Parent) || Parent == Focus || IsChild(Focus, Parent) || IsChild(Parent, Focus) )
      goto LABEL_6;
LABEL_19:
    sub_1800EE0A4(a1);
    return;
  }
  if ( *(HWND *)(a1 + 1128) != GetFocus() )
    goto LABEL_19;
LABEL_6:
  if ( !IsWindowVisible(*(HWND *)(a1 + 1280)) )
  {
    if ( qword_1806D7880 )
      ShowWindow(qword_1806D7880, 0);
    qword_1806D7880 = *(HWND *)(a1 + 1280);
    AcquireSRWLockExclusive(&stru_1806D9898);
    if ( hhk )
      UnhookWindowsHookEx(hhk);
    hhk = SetWindowsHookExW(7, fn, hInstance, 0);
    ReleaseSRWLockExclusive(&stru_1806D9898);
    sub_1800EE85C(a1, *(_QWORD *)(a1 + 1128));
  }
  sub_1800EDD64(a1);
}
