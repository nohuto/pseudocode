/*
 * XREFs of ?RevokeFromGIT@@YAXK@Z @ 0x1800C7490
 * Callers:
 *     ??1CSendToMenu@@EEAA@XZ @ 0x18000876C (--1CSendToMenu@@EEAA@XZ.c)
 *     ?Initialize@CSendToMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x18002AC90 (-Initialize@CSendToMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z.c)
 *     ?BeginSession@CBrowserProgressAggregator@@UEAAJPEAK@Z @ 0x1800C72F0 (-BeginSession@CBrowserProgressAggregator@@UEAAJPEAK@Z.c)
 *     ??1CBrowserProgressAggregator@@EEAA@XZ @ 0x1800FD77C (--1CBrowserProgressAggregator@@EEAA@XZ.c)
 *     ?EndSession@CBrowserProgressAggregator@@UEAAJK@Z @ 0x1800FF350 (-EndSession@CBrowserProgressAggregator@@UEAAJK@Z.c)
 *     ?Release@CNavigateAndSelectAsync@@QEAAKXZ @ 0x1802F2238 (-Release@CNavigateAndSelectAsync@@QEAAKXZ.c)
 *     ??1CAutoplayDeviceData@@EEAA@XZ @ 0x1804185E0 (--1CAutoplayDeviceData@@EEAA@XZ.c)
 *     ??_ECCopyThread@@EEAAPEAXI@Z @ 0x18047B9D0 (--_ECCopyThread@@EEAAPEAXI@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall RevokeFromGIT(unsigned int a1)
{
  LPVOID ppv; // [rsp+30h] [rbp-18h] BYREF

  if ( a1 )
  {
    if ( CoCreateInstance(&CLSID_StdGlobalInterfaceTable, 0LL, 1u, &GUID_00000146_0000_0000_c000_000000000046, &ppv) >= 0 )
    {
      (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 32LL))(ppv, a1);
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
}
