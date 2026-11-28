/*
 * XREFs of ?_IsPCSettingsEnabled@CPCSettingsFolder@@AEAA_NXZ @ 0x180272484
 * Callers:
 *     ?EnumObjects@CPCSettingsFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x18026EC20 (-EnumObjects@CPCSettingsFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z.c)
 *     ?_SetCondition@CPCSettingsFolder@@AEAAJPEAUICondition@@@Z @ 0x1802729BC (-_SetCondition@CPCSettingsFolder@@AEAAJPEAUICondition@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     GetSettingsEnvironmentInstance @ 0x180020380 (GetSettingsEnvironmentInstance.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

char __fastcall CPCSettingsFolder::_IsPCSettingsEnabled(CPCSettingsFolder *this)
{
  __int64 *v1; // rdi
  __int64 v3; // rcx
  char v4; // bl
  int v5; // edx
  char v6; // al
  char v8[8]; // [rsp+20h] [rbp-48h] BYREF
  _OWORD v9[3]; // [rsp+28h] [rbp-40h] BYREF

  v1 = (__int64 *)((char *)this + 104);
  v3 = *((_QWORD *)this + 13);
  v4 = 1;
  v9[0] = *(_OWORD *)L"IsSystemSettingsEnabled";
  v9[1] = *(_OWORD *)L"SettingsEnabled";
  v9[2] = *(_OWORD *)L"Enabled";
  if ( v3
    || (Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v1),
        GetSettingsEnvironmentInstance(v1),
        (v3 = *((_QWORD *)this + 13)) != 0) )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, _OWORD *, char *))(*(_QWORD *)v3 + 56LL))(v3, v9, v8);
    if ( v5 == -2147319765 )
    {
      v6 = 1;
      v5 = 0;
    }
    else
    {
      v6 = v8[0];
    }
    v4 = 1;
    if ( v5 >= 0 )
      return v6;
  }
  return v4;
}
