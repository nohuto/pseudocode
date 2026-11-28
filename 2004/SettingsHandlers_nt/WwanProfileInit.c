/*
 * XREFs of WwanProfileInit @ 0x1801FBE58
 * Callers:
 *     ??0CAccessPointListSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800A191C (--0CAccessPointListSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?_SaveToDefaultProfile@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A5270 (-_SaveToDefaultProfile@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?GetDefaultProfileName@CMbnApiUtil@@QEAAJAEBU_GUID@@PEAPEAG@Z @ 0x1801FB408 (-GetDefaultProfileName@CMbnApiUtil@@QEAAJAEBU_GUID@@PEAPEAG@Z.c)
 *     ?_GetDefaultProfileInternal@CMbnApiUtil@@AEAAHPEAUIMbnInterface@@HPEAUWWAN_PROFILE@@@Z @ 0x1801FBA64 (-_GetDefaultProfileInternal@CMbnApiUtil@@AEAAHPEAUIMbnInterface@@HPEAUWWAN_PROFILE@@@Z.c)
 * Callees:
 *     memset_0 @ 0x18023AE7D (memset_0.c)
 */

void *__fastcall WwanProfileInit(__int64 a1)
{
  void *result; // rax

  *(_WORD *)a1 = 0;
  *(_WORD *)(a1 + 512) = 0;
  *(_WORD *)(a1 + 1024) = 0;
  *(_QWORD *)(a1 + 3072) = 0LL;
  *(_WORD *)(a1 + 3080) = 0;
  *(_DWORD *)(a1 + 3200) = 0;
  *(_QWORD *)(a1 + 3208) = 0LL;
  *(_WORD *)(a1 + 3216) = 0;
  *(_WORD *)(a1 + 3418) = 0;
  *(_WORD *)(a1 + 3936) = 0;
  *(_QWORD *)(a1 + 4448) = 0LL;
  *(_DWORD *)(a1 + 4472) = 0;
  *(_DWORD *)(a1 + 4456) = 0;
  *(_QWORD *)(a1 + 4464) = 0LL;
  *(_QWORD *)(a1 + 4488) = 0LL;
  *(_WORD *)(a1 + 3112) = 0;
  *(_WORD *)(a1 + 3154) = 0;
  *(_QWORD *)(a1 + 4496) = 0LL;
  *(_WORD *)(a1 + 4504) = 0;
  *(_QWORD *)(a1 + 4636) = 0LL;
  memset_0((void *)(a1 + 4648), 0, 0xA4uLL);
  *(_DWORD *)(a1 + 5428) = -1;
  *(_QWORD *)(a1 + 4876) = 1LL;
  *(_DWORD *)(a1 + 4644) = 1;
  *(_QWORD *)(a1 + 4816) = 0LL;
  *(_DWORD *)(a1 + 4824) = 0;
  *(_OWORD *)(a1 + 4884) = 0LL;
  *(_WORD *)(a1 + 4828) = 0;
  *(_QWORD *)(a1 + 4860) = 0LL;
  *(_QWORD *)(a1 + 4868) = 0LL;
  *(_WORD *)(a1 + 4900) = 0;
  *(_QWORD *)(a1 + 5412) = 0LL;
  *(_QWORD *)(a1 + 5420) = 0LL;
  *(_DWORD *)(a1 + 4480) = 0;
  *(_DWORD *)(a1 + 4812) = 0;
  result = memset_0((void *)(a1 + 5432), 0, 0x314uLL);
  *(_QWORD *)(a1 + 6224) = 0LL;
  return result;
}
