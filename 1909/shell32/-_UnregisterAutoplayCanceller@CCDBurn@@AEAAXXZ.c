/*
 * XREFs of ?_UnregisterAutoplayCanceller@CCDBurn@@AEAAXXZ @ 0x1801B8B70
 * Callers:
 *     ?_WizardThreadProc@CCDBurn@@AEAAJXZ @ 0x1801B9258 (-_WizardThreadProc@CCDBurn@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CCDBurn::_UnregisterAutoplayCanceller(CCDBurn *this)
{
  LPRUNNINGOBJECTTABLE v2; // rcx
  LPRUNNINGOBJECTTABLE pprot; // [rsp+20h] [rbp-18h] BYREF

  if ( *((_DWORD *)this + 262) )
  {
    if ( GetRunningObjectTable(0, &pprot) >= 0 )
    {
      ((void (__fastcall *)(LPRUNNINGOBJECTTABLE, _QWORD))pprot->lpVtbl->Revoke)(pprot, *((unsigned int *)this + 262));
      v2 = pprot;
      *((_DWORD *)this + 262) = 0;
      ((void (__fastcall *)(LPRUNNINGOBJECTTABLE))v2->lpVtbl->Release)(v2);
    }
  }
}
