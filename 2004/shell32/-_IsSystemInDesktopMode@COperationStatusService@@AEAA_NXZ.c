/*
 * XREFs of ?_IsSystemInDesktopMode@COperationStatusService@@AEAA_NXZ @ 0x18031125C
 * Callers:
 *     ?FlashOperationManagerWindow@COperationStatusService@@UEAAJKW4tagOPERATION_STATUS_SERVICE_TOAST_OPTIONS@@@Z @ 0x180303950 (-FlashOperationManagerWindow@COperationStatusService@@UEAAJKW4tagOPERATION_STATUS_SERVICE_TOAST_.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureImmersiveServiceProvider@COperationStatusService@@AEAAJXZ @ 0x18030DAA4 (-_EnsureImmersiveServiceProvider@COperationStatusService@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall COperationStatusService::_IsSystemInDesktopMode(COperationStatusService *this)
{
  bool v2; // bl
  int v4; // [rsp+30h] [rbp-28h] BYREF
  __int64 v5; // [rsp+38h] [rbp-20h] BYREF

  v2 = 1;
  if ( COperationStatusService::_EnsureImmersiveServiceProvider(this) >= 0 )
  {
    v5 = 0LL;
    if ( (*(int (__fastcall **)(_QWORD, GUID *, GUID *, __int64 *))(**((_QWORD **)this + 43) + 24LL))(
           *((_QWORD *)this + 43),
           &IID_IImmersiveSystemMode,
           &GUID_ea9aac7d_0cac_4ceb_981c_4545a28bada2,
           &v5) >= 0
      && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v5 + 24LL))(v5, &v4) >= 0 )
    {
      v2 = v4 != 1;
    }
    if ( v5 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return v2;
}
