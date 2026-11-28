/*
 * XREFs of ??$GetActivationFactory@V?$ComPtr@UIFileTypeAssociationStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIFileTypeAssociationStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1802022C8
 * Callers:
 *     ?QueryStateRepositoryForUseURLWorker@StateRepositoryUseURLReader@@AEAAJPEA_N@Z @ 0x180202C58 (-QueryStateRepositoryForUseURLWorker@StateRepositoryUseURLReader@@AEAAJPEA_N@Z.c)
 *     ?TryGetShellNewFileTypeAndFTAFromStateRepository@@YAJPEBGPEAPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@PEAPEAUIPropertySet@Collections@Foundation@4@@Z @ 0x18049EB7C (-TryGetShellNewFileTypeAndFTAFromStateRepository@@YAJPEBGPEAPEAUIFileTypeAssociation@StateReposi.c)
 *     ?TryGetStateRepositoryShellNewExtensions@@YAJPEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x18049F038 (-TryGetStateRepositoryShellNewExtensions@@YAJPEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IFileTypeAssociationStatics>>(
        __int64 a1,
        __int64 *a2)
{
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(a2);
  return RoGetActivationFactory(a1, &GUID_8645456f_d9a2_4b82_afec_58f0e8df0acf, a2);
}
