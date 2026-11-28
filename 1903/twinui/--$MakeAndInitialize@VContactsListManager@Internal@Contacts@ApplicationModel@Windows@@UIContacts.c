/*
 * XREFs of ??$MakeAndInitialize@VContactsListManager@Internal@Contacts@ApplicationModel@Windows@@UIContactsListManager@2345@PEAUHSTRING__@@@Details@WRL@Microsoft@@YAJPEAPEAUIContactsListManager@Internal@Contacts@ApplicationModel@Windows@@$$QEAPEAUHSTRING__@@@Z @ 0x1801D3238
 * Callers:
 *     ?GetContactDisplayInformation@ContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@UEAAJPEAU?$IVectorView@PEAVContact@Contacts@ApplicationModel@Windows@@@Collections@Foundation@5@PEAPEAU?$IVectorView@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@785@@Z @ 0x1801D3B10 (-GetContactDisplayInformation@ContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@UEAAJP.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??0ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ @ 0x1801D3574 (--0ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUHSTRING__@@@Z @ 0x1804524F8 (-RuntimeClassInitialize@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEA.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Windows::ApplicationModel::Contacts::Internal::ContactsListManager,Windows::ApplicationModel::Contacts::Internal::IContactsListManager,HSTRING__ *>(
        Windows::ApplicationModel::Contacts::Internal::IContactsListManager **result,
        HSTRING__ **<args_0>)
{
  Windows::ApplicationModel::Contacts::Internal::ContactsListManager *v4; // rax
  int v5; // edi
  Windows::ApplicationModel::Contacts::Internal::ContactsListManager *v6; // rax
  Windows::ApplicationModel::Contacts::Internal::ContactsListManager *v7; // rbx

  *result = 0LL;
  v4 = (Windows::ApplicationModel::Contacts::Internal::ContactsListManager *)operator new(0x30uLL, &std::nothrow);
  if ( v4 )
  {
    Windows::ApplicationModel::Contacts::Internal::ContactsListManager::ContactsListManager(v4);
    v7 = v6;
    v5 = Windows::ApplicationModel::Contacts::Internal::ContactsListManager::RuntimeClassInitialize(v6, *<args_0>);
    if ( v5 >= 0 )
      v5 = v7->QueryInterface(v7, &GUID_73d6eac7_945c_41f5_9dc5_812bc0752855, (void **)result);
    if ( v7 )
      v7->Release(v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v5;
}
