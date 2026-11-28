/*
 * XREFs of ??$As@UIPropertyStore@@@?$ComPtr@UIPersistSerializedPropStorage@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801D0708
 * Callers:
 *     IterateOverStorageProviderCustomStatesPropDesc__lambda_447058ed62d317d07acf417cfde115c2___ @ 0x1801D0744 (IterateOverStorageProviderCustomStatesPropDesc__lambda_447058ed62d317d07acf417cfde115c2___.c)
 *     IterateOverStorageProviderCustomStatesPropDesc__lambda_1cecf62ec09bd4775e9f610746146287___ @ 0x1802602EC (IterateOverStorageProviderCustomStatesPropDesc__lambda_1cecf62ec09bd4775e9f610746146287___.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IPersistSerializedPropStorage>::As<IPropertyStore>(_QWORD *a1, __int64 *a2)
{
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*a1)(
           *a1,
           &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
           a2);
}
