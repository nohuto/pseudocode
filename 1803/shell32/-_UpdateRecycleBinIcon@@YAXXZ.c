/*
 * XREFs of ?_UpdateRecycleBinIcon@@YAXXZ @ 0x180239930
 * Callers:
 *     ?_UpdateRecycleBinIconThread@@YAKPEAX@Z @ 0x1802399D0 (-_UpdateRecycleBinIconThread@@YAKPEAX@Z.c)
 *     ?BackgroundDlgProc@CBackPropSheetPage@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18044C560 (-BackgroundDlgProc@CBackPropSheetPage@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?SHCoInitialize@@YAJXZ @ 0x18002B5C4 (-SHCoInitialize@@YAJXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     UpdateRecycleBinIcon @ 0x180239C14 (UpdateRecycleBinIcon.c)
 */

void _UpdateRecycleBinIcon(void)
{
  HRESULT v0; // ebx
  int v1; // eax
  void *ppv; // [rsp+30h] [rbp-18h] BYREF

  v0 = SHCoInitialize();
  if ( v0 >= 0 )
  {
    if ( SHCoCreateInstance(0LL, &CLSID_RecycleBinManager, 0LL, &GUID_5869092d_8af9_4a6c_ae84_1f03be2246cc, &ppv) >= 0 )
    {
      v1 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppv + 56LL))(ppv);
      if ( v1 >= 0 )
        UpdateRecycleBinIcon(v1 == 1);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    if ( !v0 )
      CoUninitialize();
  }
}
