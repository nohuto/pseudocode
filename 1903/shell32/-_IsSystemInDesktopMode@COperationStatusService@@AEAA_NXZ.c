/*
 * XREFs of ?_IsSystemInDesktopMode@COperationStatusService@@AEAA_NXZ @ 0x1802E06F0
 * Callers:
 *     ?FlashOperationManagerWindow@COperationStatusService@@UEAAJKW4tagOPERATION_STATUS_SERVICE_TOAST_OPTIONS@@@Z @ 0x1802D33F0 (-FlashOperationManagerWindow@COperationStatusService@@UEAAJKW4tagOPERATION_STATUS_SERVICE_TOAST_.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureImmersiveServiceProvider@COperationStatusService@@AEAAJXZ @ 0x1802DD050 (-_EnsureImmersiveServiceProvider@COperationStatusService@@AEAAJXZ.c)
 */

bool __fastcall COperationStatusService::_IsSystemInDesktopMode(COperationStatusService *this)
{
  bool v2; // bl
  __int64 v3; // rcx
  int v5; // [rsp+30h] [rbp-28h] BYREF
  __int64 v6; // [rsp+38h] [rbp-20h] BYREF

  v2 = 1;
  if ( COperationStatusService::_EnsureImmersiveServiceProvider(this) >= 0 )
  {
    v3 = *((_QWORD *)this + 43);
    v6 = 0LL;
    if ( (*(int (__fastcall **)(__int64, GUID *, GUID *, __int64 *))(*(_QWORD *)v3 + 24LL))(
           v3,
           &IID_IImmersiveSystemMode,
           &GUID_ea9aac7d_0cac_4ceb_981c_4545a28bada2,
           &v6) >= 0
      && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v6 + 24LL))(v6, &v5) >= 0 )
    {
      v2 = v5 != 1;
    }
    if ( v6 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return v2;
}
