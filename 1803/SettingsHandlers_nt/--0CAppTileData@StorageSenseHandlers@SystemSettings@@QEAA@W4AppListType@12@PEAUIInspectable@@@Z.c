/*
 * XREFs of ??0CAppTileData@StorageSenseHandlers@SystemSettings@@QEAA@W4AppListType@12@PEAUIInspectable@@@Z @ 0x1802443CC
 * Callers:
 *     ??$Make@VCAppTileData@StorageSenseHandlers@SystemSettings@@W4AppListType@23@PEAUIPackageInfo@DataModel@3@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAppTileData@StorageSenseHandlers@SystemSettings@@@12@$$QEAW4AppListType@StorageSenseHandlers@SystemSettings@@$$QEAPEAUIPackageInfo@DataModel@6@@Z @ 0x180243ABC (--$Make@VCAppTileData@StorageSenseHandlers@SystemSettings@@W4AppListType@23@PEAUIPackageInfo@Dat.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18005DF0C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0?$RuntimeClass@UIInspectable@@@WRL@Microsoft@@QEAA@XZ @ 0x1800C50C0 (--0-$RuntimeClass@UIInspectable@@@WRL@Microsoft@@QEAA@XZ.c)
 */

__int64 __fastcall SystemSettings::StorageSenseHandlers::CAppTileData::CAppTileData(__int64 a1, int a2, __int64 a3)
{
  __int64 result; // rax

  Microsoft::WRL::RuntimeClass<IInspectable>::RuntimeClass<IInspectable>((_QWORD *)a1);
  *(_QWORD *)a1 = &SystemSettings::StorageSenseHandlers::CAppTileData::`vftable'{for `IInspectable'};
  *(_QWORD *)(a1 + 8) = &SystemSettings::StorageSenseHandlers::CAppTileData::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = -1LL;
  *(_DWORD *)(a1 + 48) = -1;
  *(_QWORD *)(a1 + 56) = a3;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)(a1 + 56));
  result = a1;
  *(_DWORD *)(a1 + 64) = a2;
  return result;
}
