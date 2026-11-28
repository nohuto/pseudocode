/*
 * XREFs of ?GetGPDisabled@CPrivacyCapabilityMasterStateSingleton@DataModel@SystemSettings@@QEAA_NXZ @ 0x1801145A0
 * Callers:
 *     SystemSettings::DataModel::PrivacyCapabilityMasterStateSingletonWnfCallback @ 0x180116100 (SystemSettings--DataModel--PrivacyCapabilityMasterStateSingletonWnfCallback.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ?IsGPDisableLocation@DataModel@SystemSettings@@YA_NPEAUHKEY__@@@Z @ 0x180115938 (-IsGPDisableLocation@DataModel@SystemSettings@@YA_NPEAUHKEY__@@@Z.c)
 */

char __fastcall SystemSettings::DataModel::CPrivacyCapabilityMasterStateSingleton::GetGPDisabled(
        SystemSettings::DataModel::CPrivacyCapabilityMasterStateSingleton *this)
{
  char v2; // bl
  HKEY v3; // rdx
  HKEY v4; // rdx
  int (__fastcall *v5)(int *); // rax
  int v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  if ( !_wcsicmp(*((const wchar_t **)this + 22), L"{BFA794E4-F964-4FDB-90F6-51056BFE4B44}") )
  {
    if ( SystemSettings::DataModel::IsGPDisableLocation((SystemSettings::DataModel *)0xFFFFFFFF80000002LL, v3)
      || SystemSettings::DataModel::IsGPDisableLocation((SystemSettings::DataModel *)0xFFFFFFFF80000001LL, v4) )
    {
      v2 = 1;
    }
    v5 = (int (__fastcall *)(int *))*((_QWORD *)this + 25);
    if ( v5 )
    {
      v7 = 0;
      if ( v5(&v7) < 0 || !v7 )
        v2 = 1;
    }
  }
  *((_BYTE *)this + 184) = v2;
  return v2;
}
