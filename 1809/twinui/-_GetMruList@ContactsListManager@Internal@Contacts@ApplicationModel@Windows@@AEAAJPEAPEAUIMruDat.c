/*
 * XREFs of ?_GetMruList@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@AEAAJPEAPEAUIMruDataList2@@@Z @ 0x1804384B0
 * Callers:
 *     ?AddNewContact@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@UEAAJ_KPEAEPEA_K@Z @ 0x180437A70 (-AddNewContact@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@UEAAJ_KPEAEPEA_K@.c)
 *     ?UpdateExistingContact@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@UEAAJ_K@Z @ 0x1804381D0 (-UpdateExistingContact@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@UEAAJ_K@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ContactsListManager::_GetMruList(
        Windows::ApplicationModel::Contacts::Internal::ContactsListManager *this,
        struct IMruDataList2 **a2)
{
  HRESULT v4; // ebx
  LPVOID ppv; // [rsp+58h] [rbp+10h] BYREF

  *a2 = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v4 = CoCreateInstance(
         &GUID_53bd6b4e_3780_4693_afc3_7161c2f3ee9c,
         0LL,
         3u,
         &GUID_714629e5_da8f_49cd_ad14_605b09744c4a,
         &ppv);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(LPVOID, __int64, _QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)ppv + 80LL))(
           ppv,
           100LL,
           0LL,
           *((_QWORD *)this + 5),
           0LL,
           0LL);
    if ( v4 >= 0 )
      v4 = (**(__int64 (__fastcall ***)(LPVOID, GUID *, struct IMruDataList2 **))ppv)(
             ppv,
             &GUID_714629e5_da8f_49cd_ad14_605b09744c4a,
             a2);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v4;
}
