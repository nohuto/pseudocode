/*
 * XREFs of ?UpdateRegistryValue@?$DynamicConfig@K@Diagnostics@Microsoft@@AEBA_NXZ @ 0x18002DDDC
 * Callers:
 *     ??0LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180003020 (--0LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetValueByInitType@?$DynamicConfig@K@Diagnostics@Microsoft@@AEBA_NVDynamicConfigInitOrder@23@AEAK@Z @ 0x18002DE38 (-GetValueByInitType@-$DynamicConfig@K@Diagnostics@Microsoft@@AEBA_NVDynamicConfigInitOrder@23@AE.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z @ 0x180002A60 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z.c)
 *     ?IsTestHookDynamicConfigAllowed@?$DynamicConfig@K@Diagnostics@Microsoft@@AEBA_NXZ @ 0x18002DD30 (-IsTestHookDynamicConfigAllowed@-$DynamicConfig@K@Diagnostics@Microsoft@@AEBA_NXZ.c)
 */

char __fastcall Microsoft::Diagnostics::DynamicConfig<unsigned long>::UpdateRegistryValue(__int64 a1)
{
  const WCHAR *v3; // r8
  const WCHAR *v4; // rdx
  unsigned int v5; // [rsp+38h] [rbp+10h] BYREF

  if ( !Microsoft::Diagnostics::DynamicConfig<unsigned long>::IsTestHookDynamicConfigAllowed(a1) )
    return 0;
  v3 = (const WCHAR *)(a1 + 136);
  if ( *(_QWORD *)(a1 + 160) >= 8uLL )
    v3 = *(const WCHAR **)v3;
  v4 = (const WCHAR *)(a1 + 104);
  if ( *(_QWORD *)(a1 + 128) >= 8uLL )
    v4 = *(const WCHAR **)v4;
  if ( (int)Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, v4, v3, &v5) < 0 )
    return 0;
  *(_DWORD *)(a1 + 172) = v5;
  return 1;
}
