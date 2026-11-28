/*
 * XREFs of ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIStorageProviderInfo@@@WRL@Microsoft@@@@YGPAPAXV?$ComPtrRef@V?$ComPtr@UIStorageProviderInfo@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x69A79745
 * Callers:
 *     ?_CanShowStorageSenseToast@CLowDiskSpaceUI@@AAEHW4LOWDISK_STATE@@@Z @ 0x6995A8FB (-_CanShowStorageSenseToast@CLowDiskSpaceUI@@AAEHW4LOWDISK_STATE@@@Z.c)
 *     ??R_lambda_0d096d50e0f651bb6a842a038d61881a_@@QAEJXZ @ 0x6998B0D0 (--R_lambda_0d096d50e0f651bb6a842a038d61881a_@@QAEJXZ.c)
 *     _lambda_9183ab405955e48840436d333ca9b9c9_::operator() @ 0x6999D4E5 (_lambda_9183ab405955e48840436d333ca9b9c9_--operator().c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int *__stdcall IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IStorageProviderInfo>>(int *a1)
{
  int v1; // eax

  v1 = *a1;
  if ( *a1 )
  {
    *a1 = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v1 + 8))(*(_DWORD *)(*(_DWORD *)v1 + 8), v1);
  }
  return a1;
}
