/*
 * XREFs of ?SetContent@CMessageDialogHelper@@QEAAJPEBG@Z @ 0x180325310
 * Callers:
 *     ?ShowTempProfileWarningDialogAndWait@@YAJPEAUHWND__@@@Z @ 0x180325598 (-ShowTempProfileWarningDialogAndWait@@YAJPEAUHWND__@@@Z.c)
 *     ?ShowShellInfraCriticalFailureDialogAndWait@@YAJIPEAUHWND__@@@Z @ 0x1804BF9A4 (-ShowShellInfraCriticalFailureDialogAndWait@@YAJIPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1801A13CC (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 */

__int64 __fastcall CMessageDialogHelper::SetContent(
        CMessageDialogHelper *this,
        const unsigned __int16 *a2,
        unsigned int a3)
{
  __int64 v3; // rbx
  HSTRING_HEADER *v4; // rax
  HSTRING_HEADER v6; // [rsp+20h] [rbp-38h] BYREF
  const WCHAR *v7; // [rsp+40h] [rbp-18h] BYREF

  v3 = *((_QWORD *)this + 9);
  v7 = a2;
  v4 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v6, &v7, a3);
  return (*(__int64 (__fastcall **)(__int64, PVOID))(*(_QWORD *)v3 + 112LL))(v3, v4[1].Reserved.Reserved1);
}
