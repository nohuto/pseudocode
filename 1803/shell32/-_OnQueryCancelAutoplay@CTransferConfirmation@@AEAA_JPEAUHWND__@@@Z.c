/*
 * XREFs of ?_OnQueryCancelAutoplay@CTransferConfirmation@@AEAA_JPEAUHWND__@@@Z @ 0x180353D48
 * Callers:
 *     ?_ConfirmDialogProc@CTransferConfirmation@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x180351120 (-_ConfirmDialogProc@CTransferConfirmation@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CTransferConfirmation::_OnQueryCancelAutoplay(CTransferConfirmation *this, HWND a2)
{
  __int64 v4; // rcx
  int v5; // eax

  v4 = *((_QWORD *)this + 12);
  if ( v4 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 40LL))(v4);
    if ( !v5 )
    {
      SetWindowLongPtrW(a2, 0, 1LL);
      *((_DWORD *)this + 30) = 2;
      EndDialog(a2, 4LL);
      return 1LL;
    }
    if ( v5 == 1 )
    {
      SetWindowLongPtrW(a2, 0, 1LL);
      return 1LL;
    }
  }
  return 0LL;
}
