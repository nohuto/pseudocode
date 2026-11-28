/*
 * XREFs of ?AppendChar@StringBuilder@Common@@QEAAJG@Z @ 0x18004680C
 * Callers:
 *     GetExtensionRegPath @ 0x1800046AC (GetExtensionRegPath.c)
 *     ?OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@PEAG@Z @ 0x180007F04 (-OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@PEA.c)
 *     ?OpenAppContainerKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z @ 0x18000B4D4 (-OpenAppContainerKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z.c)
 *     GetExtensionProgIds @ 0x18001F910 (GetExtensionProgIds.c)
 *     AppendStrings @ 0x18001FDA8 (AppendStrings.c)
 *     ?TryOpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z @ 0x180020AC0 (-TryOpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z.c)
 *     ?OpenWithSid@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z @ 0x180022F7C (-OpenWithSid@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z.c)
 *     ?AppendPath@Common@@YAJPEBG0PEAPEAG@Z @ 0x180045DF0 (-AppendPath@Common@@YAJPEBG0PEAPEAG@Z.c)
 *     AppXLookupPerMachineValue @ 0x1800E4178 (AppXLookupPerMachineValue.c)
 *     ?GetApplicationData@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@0PEAU23@111PEAPEAGPEAK@Z @ 0x1800E5AD8 (-GetApplicationData@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@0PEAU23@111PEAPEAGPEAK@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFAC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180091950 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Common::StringBuilder::AppendChar(Common::StringBuilder *this, __int16 a2)
{
  int v4; // edx
  int v5; // eax
  unsigned int v6; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = **((_DWORD **)this + 1);
  if ( v4 == 0x3FFFFFFF )
    return 2147943683LL;
  v5 = (**(__int64 (__fastcall ***)(Common::StringBuilder *, _QWORD))this)(this, (unsigned int)(v4 + 1));
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1C,
      (__int64)"onecore\\base\\appmodel\\common\\stringbuilder.cpp",
      (const char *)(unsigned int)v5);
    return v6;
  }
  else
  {
    *(_WORD *)(*(_QWORD *)(*((_QWORD *)this + 1) + 8LL) + 2LL * (unsigned int)(**((_DWORD **)this + 1) - 1)) = a2;
    return 0LL;
  }
}
