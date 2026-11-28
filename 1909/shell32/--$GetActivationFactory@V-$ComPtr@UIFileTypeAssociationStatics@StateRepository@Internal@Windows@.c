/*
 * XREFs of ??$GetActivationFactory@V?$ComPtr@UIFileTypeAssociationStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIFileTypeAssociationStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180205094
 * Callers:
 *     ?GetFileTypeAssoc@StateRepositoryFileTypeAssocReader@@AEAAJPEAPEAUIInspectable@@@Z @ 0x180205480 (-GetFileTypeAssoc@StateRepositoryFileTypeAssocReader@@AEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?RebuildCacheWorker@StateRepoNewMenuCache@@AEAAJXZ @ 0x180497644 (-RebuildCacheWorker@StateRepoNewMenuCache@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IFileTypeAssociationStatics>>(
        __int64 a1,
        __int64 *a2)
{
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(a2);
  return RoGetActivationFactory(a1, &GUID_8645456f_d9a2_4b82_afec_58f0e8df0acf, a2);
}
