/*
 * XREFs of ?OnCommand@CConflictResolutionDlg@@MEAA_J_K_J@Z @ 0x1803FA550
 * Callers:
 *     ?s_DialogProc@CConflictResolutionDlg@@KA_JPEAUHWND__@@I_K_J@Z @ 0x1803FCAE0 (-s_DialogProc@CConflictResolutionDlg@@KA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CConflictResolutionDlg::OnCommand(CConflictResolutionDlg *this, unsigned __int64 a2)
{
  __int64 v2; // rdi
  __int64 KeyFocusedElement; // rax
  DirectUI::Element *v5; // r14
  __int64 v6; // rbx
  __int64 ClassInfoPtr; // rax
  HWND v8; // rcx
  _BYTE v10[8]; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v11[8]; // [rsp+28h] [rbp-40h] BYREF
  __int64 v12; // [rsp+30h] [rbp-38h]
  __int64 v13; // [rsp+48h] [rbp-20h]
  int v14; // [rsp+50h] [rbp-18h]
  int v15; // [rsp+54h] [rbp-14h]

  v2 = 0LL;
  if ( a2 == 2 || a2 == 61536 )
  {
    **((_DWORD **)this + 48) = 0x80000000;
    v8 = (HWND)*((_QWORD *)this + 32);
    goto LABEL_9;
  }
  if ( a2 <= 1 )
  {
    KeyFocusedElement = DirectUI::HWNDElement::GetKeyFocusedElement();
    v5 = (DirectUI::Element *)KeyFocusedElement;
    if ( KeyFocusedElement )
    {
      v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)KeyFocusedElement + 280LL))(KeyFocusedElement);
      ClassInfoPtr = DirectUI::Button::GetClassInfoPtr();
      if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 80LL))(v6, ClassInfoPtr) )
      {
        v12 = 0LL;
        v12 = *(_QWORD *)DirectUI::Button::Click(v10);
        v13 = 1LL;
        v14 = -1;
        v15 = -1;
        DirectUI::Element::FireEvent(v5, (struct DirectUI::Event *)v11, 1, 0);
        return 1LL;
      }
    }
    **((_DWORD **)this + 48) = 0x80000000;
    v8 = (HWND)*((_QWORD *)this + 32);
LABEL_9:
    EndDialog(v8, 0LL);
    return 1LL;
  }
  return v2;
}
