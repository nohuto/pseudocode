/*
 * XREFs of ?AppendChar@StringBuilder@Common@@QEAAJG@Z @ 0x1800402B8
 * Callers:
 *     GetExtensionProgIds @ 0x180024870 (GetExtensionProgIds.c)
 *     ?OpenWithSid@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z @ 0x18003EA54 (-OpenWithSid@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z.c)
 *     ?TryOpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z @ 0x18003F030 (-TryOpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z.c)
 *     AppendStrings @ 0x18003F6DC (AppendStrings.c)
 *     ?OpenAppContainerKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z @ 0x1800668F8 (-OpenAppContainerKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z.c)
 *     GetExtensionRegPath @ 0x1800CCDC8 (GetExtensionRegPath.c)
 *     AppXLookupPerMachineValue @ 0x1800D2494 (AppXLookupPerMachineValue.c)
 *     ?GetApplicationData@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@0PEAU23@111PEAPEAGPEAK@Z @ 0x1800D4E2C (-GetApplicationData@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@0PEAU23@111PEAPEAGPEAK@Z.c)
 *     ?OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z @ 0x1800D7264 (-OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028804 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetLength@StringBufferBuilder@Common@@UEAAJK@Z @ 0x180040390 (-SetLength@StringBufferBuilder@Common@@UEAAJK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18007ECD0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Common::StringBuilder::AppendChar(
        int (***this)(Common::StringBufferBuilder *__hidden this, unsigned int),
        __int16 a2)
{
  int v4; // ecx
  __int64 v5; // rdx
  int (*v6)(Common::StringBufferBuilder *__hidden, unsigned int); // rax
  int v7; // eax
  unsigned int v8; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = *(_DWORD *)this[1];
  if ( v4 == 0x3FFFFFFF )
    return 2147943683LL;
  v5 = (unsigned int)(v4 + 1);
  v6 = **this;
  if ( v6 == Common::StringBufferBuilder::SetLength )
    v7 = Common::StringBufferBuilder::SetLength((Common::StringBufferBuilder *)this, v5);
  else
    v7 = ((__int64 (__fastcall *)(int (***)(Common::StringBufferBuilder *__hidden, unsigned int), __int64))v6)(this, v5);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1C,
      (__int64)"onecore\\base\\appmodel\\common\\stringbuilder.cpp",
      (const char *)(unsigned int)v7);
    return v8;
  }
  else
  {
    *((_WORD *)this[1][1] + (unsigned int)(*(_DWORD *)this[1] - 1)) = a2;
    return 0LL;
  }
}
