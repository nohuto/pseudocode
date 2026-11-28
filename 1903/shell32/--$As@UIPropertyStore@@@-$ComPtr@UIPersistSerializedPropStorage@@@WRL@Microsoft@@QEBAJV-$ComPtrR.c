/*
 * XREFs of ??$As@UIPropertyStore@@@?$ComPtr@UIPersistSerializedPropStorage@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@@Details@12@@Z @ 0x18021DE4C
 * Callers:
 *     IterateOverStorageProviderCustomStatesPropDesc__lambda_f5b7ebab7bb1be6c823c8ddb253b69b9___ @ 0x18021DE90 (IterateOverStorageProviderCustomStatesPropDesc__lambda_f5b7ebab7bb1be6c823c8ddb253b69b9___.c)
 *     IterateOverStorageProviderCustomStatesPropDesc__lambda_1646369ae508e7ac9d92b3cbbc24a4b7___ @ 0x1802BDD18 (IterateOverStorageProviderCustomStatesPropDesc__lambda_1646369ae508e7ac9d92b3cbbc24a4b7___.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180019250 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IPersistSerializedPropStorage>::As<IPropertyStore>(_QWORD *a1, __int64 *a2)
{
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*a1)(
           *a1,
           &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
           a2);
}
