/*
 * XREFs of IppRegenerateLinkLayerSuffixAddresses @ 0x1C01781AC
 * Callers:
 *     IpFlcUpdateInterface @ 0x1C00D4BD0 (IpFlcUpdateInterface.c)
 *     IppUpdateInterfaceIdentifier @ 0x1C0178C54 (IppUpdateInterfaceIdentifier.c)
 * Callees:
 *     IppEnumerateAdaptiveTableEntry @ 0x1C00A628C (IppEnumerateAdaptiveTableEntry.c)
 *     IppStartRouterDiscovery @ 0x1C00A78A8 (IppStartRouterDiscovery.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C00B2DC4 (IppRemoveLocalAddressUnderLock.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 */

void __fastcall IppRegenerateLinkLayerSuffixAddresses(__int64 a1)
{
  char v2; // di
  void **v3; // rax
  int v4; // ecx
  int v5; // eax
  ULONG v6[8]; // [rsp+20h] [rbp-38h] BYREF

  v2 = 0;
  memset(v6, 0, sizeof(v6));
  while ( 1 )
  {
    v3 = IppEnumerateAdaptiveTableEntry((void **)(a1 + 600), v6);
    if ( !v3 )
      break;
    v4 = *((_DWORD *)v3 - 3);
    if ( (v4 & 0xF) == 4 )
    {
      if ( (v4 & 0xF0) == 0x20 )
        v2 = 1;
      IppRemoveLocalAddressUnderLock((__int64)(v3 - 9), 0);
    }
  }
  v5 = *(_DWORD *)(a1 + 536);
  if ( v5 == 2 || v5 == 1 && v2 )
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 96LL))(a1, 0LL);
  if ( (*(_BYTE *)(a1 + 401) & 8) != 0 )
    IppStartRouterDiscovery(a1);
}
