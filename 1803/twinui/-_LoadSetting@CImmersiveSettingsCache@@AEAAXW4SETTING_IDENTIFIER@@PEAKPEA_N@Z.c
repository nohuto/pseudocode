/*
 * XREFs of ?_LoadSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEAKPEA_N@Z @ 0x1802F011C
 * Callers:
 *     ?_ComputeSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEA_N@Z @ 0x1802EFFAC (-_ComputeSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEA_N@Z.c)
 * Callees:
 *     SHRegGetUSDWORDW @ 0x180014B40 (SHRegGetUSDWORDW.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall CImmersiveSettingsCache::_LoadSetting(__int64 a1, int a2, int *a3, bool *a4)
{
  int v4; // edi
  wchar_t **v5; // rcx
  int USDWORDW; // eax
  unsigned __int8 (*v9)(void); // rax
  bool result; // al

  v4 = *a3;
  v5 = (wchar_t **)&unk_180442B00;
  USDWORDW = *a3;
  while ( *(_DWORD *)v5 != a2 )
  {
    v5 += 5;
    if ( v5 == &`IsMsDevicesFlowUri'::`2'::allowedDevicesFlowUri )
      goto LABEL_8;
  }
  v9 = (unsigned __int8 (*)(void))v5[4];
  if ( v9 )
    USDWORDW = v9();
  else
    USDWORDW = SHRegGetUSDWORDW(v5[1], v5[2], *((_DWORD *)v5 + 6));
LABEL_8:
  *a3 = USDWORDW;
  result = v4 != USDWORDW;
  *a4 = result;
  return result;
}
