/*
 * XREFs of ?_LoadSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEAKPEA_N@Z @ 0x180087960
 * Callers:
 *     ?_ComputeSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEA_N@Z @ 0x18003C524 (-_ComputeSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEA_N@Z.c)
 * Callees:
 *     SHRegGetUSDWORDW @ 0x180022FC8 (SHRegGetUSDWORDW.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall CImmersiveSettingsCache::_LoadSetting(__int64 a1, int a2, int *a3, bool *a4)
{
  int v4; // edi
  void **v5; // rcx
  int USDWORDW; // eax
  unsigned __int8 (*v9)(void); // rax
  bool result; // al

  v4 = *a3;
  v5 = (void **)&unk_18044BBF0;
  USDWORDW = *a3;
  while ( *(_DWORD *)v5 != a2 )
  {
    v5 += 5;
    if ( v5 == &CEnumerateEntries::`vftable' )
      goto LABEL_7;
  }
  v9 = (unsigned __int8 (*)(void))v5[4];
  if ( v9 )
    USDWORDW = v9();
  else
    USDWORDW = SHRegGetUSDWORDW((unsigned __int16 *)v5[1], (unsigned __int16 *)v5[2], *((_DWORD *)v5 + 6));
LABEL_7:
  *a3 = USDWORDW;
  result = v4 != USDWORDW;
  *a4 = result;
  return result;
}
