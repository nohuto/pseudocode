/*
 * XREFs of ?_LoadSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEA_N1@Z @ 0x18003B0C4
 * Callers:
 *     ?_ComputeSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEA_N@Z @ 0x18003AEC4 (-_ComputeSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEA_N@Z.c)
 * Callees:
 *     ?s_GetRegBool@CImmersiveSettingsCache@@SA_NPEBG0_N1@Z @ 0x18003B2A0 (-s_GetRegBool@CImmersiveSettingsCache@@SA_NPEBG0_N1@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall CImmersiveSettingsCache::_LoadSetting(__int64 a1, int a2, char *a3, bool *a4)
{
  char v4; // si
  void **v5; // rbx
  char RegBool; // al
  __int64 (__fastcall *v9)(void **); // rax
  _QWORD *v10; // rcx
  __int64 v11; // rax
  bool result; // al

  v4 = *a3;
  v5 = (void **)&unk_1804348B0;
  RegBool = *a3;
  while ( *(_DWORD *)v5 != a2 )
  {
    v5 += 7;
    if ( v5 == &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IShellPositionerCallback,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'} )
      goto LABEL_12;
  }
  v9 = (__int64 (__fastcall *)(void **))v5[6];
  if ( v9 )
  {
    RegBool = v9(v5);
  }
  else
  {
    v10 = v5[1];
    v11 = *v10 - POLID_NULL;
    if ( *v10 == POLID_NULL )
      v11 = v10[1];
    if ( v11 )
      LODWORD(v11) = ((__int64 (*)(void))v5[2])();
    if ( (_DWORD)v11 )
      RegBool = (_DWORD)v11 == 1;
    else
      RegBool = CImmersiveSettingsCache::s_GetRegBool(
                  (const unsigned __int16 *)v5[3],
                  (const unsigned __int16 *)v5[4],
                  *((_BYTE *)v5 + 40),
                  *((_BYTE *)v5 + 41));
  }
LABEL_12:
  *a3 = RegBool;
  result = v4 != RegBool;
  *a4 = result;
  return result;
}
