/*
 * XREFs of ??$MakeAndInitialize@VContactsListManager@Internal@Contacts@ApplicationModel@Windows@@UIContactsListManager@2345@PEAUHSTRING__@@@Details@WRL@Microsoft@@YAJPEAPEAUIContactsListManager@Internal@Contacts@ApplicationModel@Windows@@$$QEAPEAUHSTRING__@@@Z @ 0x18015F1D4
 * Callers:
 *     ?GetContactDisplayInformation@ContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@UEAAJPEAU?$IVectorView@PEAVContact@Contacts@ApplicationModel@Windows@@@Collections@Foundation@5@PEAPEAU?$IVectorView@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@785@@Z @ 0x18015FC90 (-GetContactDisplayInformation@ContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@UEAAJP.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??0ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ @ 0x18015F5E0 (--0ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUHSTRING__@@@Z @ 0x1803ECCEC (-RuntimeClassInitialize@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEA.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Windows::ApplicationModel::Contacts::Internal::ContactsListManager,Windows::ApplicationModel::Contacts::Internal::IContactsListManager,HSTRING__ *>(
        _QWORD *a1,
        HSTRING *a2)
{
  Windows::ApplicationModel::Contacts::Internal::ContactsListManager *v4; // rax
  int v5; // edi
  Windows::ApplicationModel::Contacts::Internal::ContactsListManager *v6; // rbx

  *a1 = 0LL;
  v4 = (Windows::ApplicationModel::Contacts::Internal::ContactsListManager *)operator new(
                                                                               0x30uLL,
                                                                               (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v6 = (Windows::ApplicationModel::Contacts::Internal::ContactsListManager *)Windows::ApplicationModel::Contacts::Internal::ContactsListManager::ContactsListManager(v4);
    v5 = Windows::ApplicationModel::Contacts::Internal::ContactsListManager::RuntimeClassInitialize(v6, *a2);
    if ( v5 >= 0 )
      v5 = (**(__int64 (__fastcall ***)(Windows::ApplicationModel::Contacts::Internal::ContactsListManager *, GUID *, _QWORD *))v6)(
             v6,
             &GUID_73d6eac7_945c_41f5_9dc5_812bc0752855,
             a1);
    if ( v6 )
      (*(void (__fastcall **)(Windows::ApplicationModel::Contacts::Internal::ContactsListManager *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v5;
}
