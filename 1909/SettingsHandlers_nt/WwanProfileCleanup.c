/*
 * XREFs of WwanProfileCleanup @ 0x18020FE40
 * Callers:
 *     ??1CAccessPointListSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180102FBC (--1CAccessPointListSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ?_SaveToDefaultProfile@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1801090EC (-_SaveToDefaultProfile@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?GetDefaultProfileName@CMbnApiUtil@@QEAAJAEBU_GUID@@PEAPEAG@Z @ 0x18020BF08 (-GetDefaultProfileName@CMbnApiUtil@@QEAAJAEBU_GUID@@PEAPEAG@Z.c)
 *     ?_GetDefaultProfileInternal@CMbnApiUtil@@AEAAHPEAUIMbnInterface@@HPEAUWWAN_PROFILE@@@Z @ 0x18020C3DC (-_GetDefaultProfileInternal@CMbnApiUtil@@AEAAHPEAUIMbnInterface@@HPEAUWWAN_PROFILE@@@Z.c)
 *     WwanProfileLoadXml @ 0x1802100D0 (WwanProfileLoadXml.c)
 * Callees:
 *     <none>
 */

void __fastcall WwanProfileCleanup(__int64 a1)
{
  void *v2; // rcx
  void *v3; // rcx

  if ( *(_DWORD *)(a1 + 4456) )
  {
    v2 = *(void **)(a1 + 4464);
    if ( v2 )
      operator delete(v2);
    *(_DWORD *)(a1 + 4456) = 0;
    *(_QWORD *)(a1 + 4464) = 0LL;
  }
  v3 = *(void **)(a1 + 4480);
  if ( v3 )
  {
    operator delete(v3);
    *(_QWORD *)(a1 + 4480) = 0LL;
  }
}
