/*
 * XREFs of ?RevokeFromGIT@@YAXK@Z @ 0x1800BB950
 * Callers:
 *     ??1CSendToMenu@@EEAA@XZ @ 0x1800140AC (--1CSendToMenu@@EEAA@XZ.c)
 *     ?Initialize@CSendToMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x18002ABB0 (-Initialize@CSendToMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z.c)
 *     ?BeginSession@CBrowserProgressAggregator@@UEAAJPEAK@Z @ 0x1800BB7B0 (-BeginSession@CBrowserProgressAggregator@@UEAAJPEAK@Z.c)
 *     ??1CBrowserProgressAggregator@@EEAA@XZ @ 0x1800E954C (--1CBrowserProgressAggregator@@EEAA@XZ.c)
 *     ?EndSession@CBrowserProgressAggregator@@UEAAJK@Z @ 0x1800FF030 (-EndSession@CBrowserProgressAggregator@@UEAAJK@Z.c)
 *     ?Release@CNavigateAndSelectAsync@@QEAAKXZ @ 0x1802F2A98 (-Release@CNavigateAndSelectAsync@@QEAAKXZ.c)
 *     ??1CAutoplayDeviceData@@EEAA@XZ @ 0x180418C80 (--1CAutoplayDeviceData@@EEAA@XZ.c)
 *     ??_ECCopyThread@@EEAAPEAXI@Z @ 0x18047BFB0 (--_ECCopyThread@@EEAAPEAXI@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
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
