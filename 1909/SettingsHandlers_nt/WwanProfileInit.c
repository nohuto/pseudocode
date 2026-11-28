/*
 * XREFs of WwanProfileInit @ 0x18020FFA0
 * Callers:
 *     ??0CAccessPointListSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180102730 (--0CAccessPointListSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?_SaveToDefaultProfile@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1801090EC (-_SaveToDefaultProfile@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?GetDefaultProfileName@CMbnApiUtil@@QEAAJAEBU_GUID@@PEAPEAG@Z @ 0x18020BF08 (-GetDefaultProfileName@CMbnApiUtil@@QEAAJAEBU_GUID@@PEAPEAG@Z.c)
 *     ?_GetDefaultProfileInternal@CMbnApiUtil@@AEAAHPEAUIMbnInterface@@HPEAUWWAN_PROFILE@@@Z @ 0x18020C3DC (-_GetDefaultProfileInternal@CMbnApiUtil@@AEAAHPEAUIMbnInterface@@HPEAUWWAN_PROFILE@@@Z.c)
 * Callees:
 *     memset_0 @ 0x18001D977 (memset_0.c)
 */

__int64 __fastcall WwanProfileInit(__int64 a1)
{
  __int64 result; // rax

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
  *(_QWORD *)(a1 + 4480) = 0LL;
  *(_WORD *)(a1 + 3112) = 0;
  *(_WORD *)(a1 + 3154) = 0;
  *(_QWORD *)(a1 + 4488) = 0LL;
  *(_WORD *)(a1 + 4496) = 0;
  *(_QWORD *)(a1 + 4628) = 0LL;
  *(_DWORD *)(a1 + 4636) = 0;
  memset_0((void *)(a1 + 4640), 0, 0xA4uLL);
  result = 0LL;
  *(_QWORD *)(a1 + 4804) = 0LL;
  *(_DWORD *)(a1 + 5428) = -1;
  *(_DWORD *)(a1 + 4812) = 0;
  *(_WORD *)(a1 + 4816) = 0;
  *(_OWORD *)(a1 + 4880) = 0uLL;
  *(_QWORD *)(a1 + 4848) = 0LL;
  *(_QWORD *)(a1 + 4856) = 0LL;
  *(_QWORD *)(a1 + 4864) = 1LL;
  *(_QWORD *)(a1 + 4872) = 0LL;
  *(_WORD *)(a1 + 4896) = 0;
  *(_QWORD *)(a1 + 5408) = 0LL;
  *(_QWORD *)(a1 + 5416) = 0LL;
  *(_DWORD *)(a1 + 5424) = 0;
  return result;
}
