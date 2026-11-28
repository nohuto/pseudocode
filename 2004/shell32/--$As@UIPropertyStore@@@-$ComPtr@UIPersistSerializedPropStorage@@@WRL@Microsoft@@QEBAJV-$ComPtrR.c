/*
 * XREFs of ??$As@UIPropertyStore@@@?$ComPtr@UIPersistSerializedPropStorage@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@@Details@12@@Z @ 0x180243A8C
 * Callers:
 *     IterateOverStorageProviderCustomStatesPropDesc__lambda_bd20bf12d59ff1fc6b4da2930e86b504___ @ 0x180243ADC (IterateOverStorageProviderCustomStatesPropDesc__lambda_bd20bf12d59ff1fc6b4da2930e86b504___.c)
 *     IterateOverStorageProviderCustomStatesPropDesc__lambda_a886f1a19ea2966255d140af8bf0fa9e___ @ 0x1802ED7E0 (IterateOverStorageProviderCustomStatesPropDesc__lambda_a886f1a19ea2966255d140af8bf0fa9e___.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IPersistSerializedPropStorage>::As<IPropertyStore>(
        __int64 (__fastcall ****a1)(_QWORD, GUID *, __int64 *),
        __int64 *a2)
{
  __int64 (__fastcall ***v2)(_QWORD, GUID *, __int64 *); // rsi
  __int64 (__fastcall *v4)(_QWORD, GUID *, __int64 *); // rdi

  v2 = *a1;
  v4 = ***a1;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(a2);
  return v4(v2, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, a2);
}
