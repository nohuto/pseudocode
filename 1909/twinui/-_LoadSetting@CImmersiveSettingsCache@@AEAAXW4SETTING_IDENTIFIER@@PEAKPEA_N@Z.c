/*
 * XREFs of ?_LoadSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEAKPEA_N@Z @ 0x1800326D8
 * Callers:
 *     ?_ComputeSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEA_N@Z @ 0x18002FB84 (-_ComputeSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEA_N@Z.c)
 * Callees:
 *     SHRegGetUSDWORDW @ 0x18004B6E8 (SHRegGetUSDWORDW.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall CImmersiveSettingsCache::_LoadSetting(__int64 a1, int a2, int *a3, bool *a4)
{
  int v4; // edi
  void **v5; // rcx
  int USDWORDW; // eax
  unsigned __int8 (*v9)(void); // rax
  bool result; // al

  v4 = *a3;
  v5 = (void **)&unk_180463AC0;
  USDWORDW = *a3;
  while ( *(_DWORD *)v5 != a2 )
  {
    v5 += 5;
    if ( v5 == &std::_Ref_count<BroadcastDVRActiveAppInfo>::`vftable' )
      goto LABEL_7;
  }
  v9 = (unsigned __int8 (*)(void))v5[4];
  if ( v9 )
    USDWORDW = v9();
  else
    USDWORDW = SHRegGetUSDWORDW((unsigned __int16 *)v5[1], (unsigned __int16 *)v5[2]);
LABEL_7:
  *a3 = USDWORDW;
  result = v4 != USDWORDW;
  *a4 = result;
  return result;
}
