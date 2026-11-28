/*
 * XREFs of ?_LoadSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEA_N1@Z @ 0x1802F0194
 * Callers:
 *     ?_ComputeSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEA_N@Z @ 0x1802EFFAC (-_ComputeSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEA_N@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?s_GetRegBool@CImmersiveSettingsCache@@SA_NPEBG0_N1@Z @ 0x1802F0354 (-s_GetRegBool@CImmersiveSettingsCache@@SA_NPEBG0_N1@Z.c)
 */

bool __fastcall CImmersiveSettingsCache::_LoadSetting(__int64 a1, int a2, char *a3, bool *a4)
{
  char v4; // si
  void **v5; // rbx
  char RegBool; // al
  __int64 (__fastcall *v9)(void **); // rax
  _QWORD *v10; // rcx
  __int64 v11; // rax
  int v12; // eax
  bool result; // al

  v4 = *a3;
  v5 = (void **)&unk_1804337C0;
  RegBool = *a3;
  while ( *(_DWORD *)v5 != a2 )
  {
    v5 += 7;
    if ( v5 == &CImmersiveSettingsCache::`vftable' )
      goto LABEL_15;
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
    if ( *v10 == (_QWORD)POLID_NULL )
      v11 = v10[1] - *((_QWORD *)&POLID_NULL + 1);
    if ( v11 )
      v12 = ((__int64 (*)(void))v5[2])();
    else
      v12 = 0;
    if ( v12 )
      RegBool = v12 == 1;
    else
      RegBool = CImmersiveSettingsCache::s_GetRegBool(
                  (const unsigned __int16 *)v5[3],
                  (const unsigned __int16 *)v5[4],
                  *((_BYTE *)v5 + 40),
                  *((_BYTE *)v5 + 41));
  }
LABEL_15:
  *a3 = RegBool;
  result = v4 != RegBool;
  *a4 = result;
  return result;
}
