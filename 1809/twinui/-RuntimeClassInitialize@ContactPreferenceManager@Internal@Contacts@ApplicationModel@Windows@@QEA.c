/*
 * XREFs of ?RuntimeClassInitialize@ContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUIContactsListManager@2345@PEAUHKEY__@@PEAUHSTRING__@@@Z @ 0x180437FA4
 * Callers:
 *     ??$MakeAndInitialize@VContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@UIContactPreferenceManager@2345@PEAVContactsListManager@2345@AEAV?$CAutoHandle@PEAUHKEY__@@@@AEAPEAUHSTRING__@@@Details@WRL@Microsoft@@YAJPEAPEAUIContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@$$QEAPEAVContactsListManager@4567@AEAV?$CAutoHandle@PEAUHKEY__@@@@AEAPEAUHSTRING__@@@Z @ 0x1804378D4 (--$MakeAndInitialize@VContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@UICon.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800256F4 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180049748 (-ResultFromKnownLastError@@YAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?GetStringHash@ContactPreferenceHelper@Internal@Contacts@ApplicationModel@Windows@@SA_KPEAUHSTRING__@@@Z @ 0x180437E90 (-GetStringHash@ContactPreferenceHelper@Internal@Contacts@ApplicationModel@Windows@@SA_KPEAUHSTRI.c)
 */

int __fastcall Windows::ApplicationModel::Contacts::Internal::ContactPreferenceManager::RuntimeClassInitialize(
        Windows::ApplicationModel::Contacts::Internal::ContactPreferenceManager *this,
        struct Windows::ApplicationModel::Contacts::Internal::IContactsListManager *a2,
        HKEY a3,
        HSTRING a4)
{
  struct Windows::ApplicationModel::Contacts::Internal::IContactsListManager *v4; // rax
  unsigned __int64 StringHash; // rax
  int result; // eax
  LSTATUS v11; // eax
  unsigned int v12; // ecx
  HANDLE CurrentProcess; // rbx
  HANDLE v14; // rax
  struct Windows::ApplicationModel::Contacts::Internal::IContactsListManager *v15; // [rsp+50h] [rbp+8h] BYREF

  v4 = (struct Windows::ApplicationModel::Contacts::Internal::IContactsListManager *)*((_QWORD *)this + 6);
  if ( v4 != a2 )
  {
    if ( a2 )
    {
      (*(void (__fastcall **)(struct Windows::ApplicationModel::Contacts::Internal::IContactsListManager *))(*(_QWORD *)a2 + 8LL))(a2);
      v4 = (struct Windows::ApplicationModel::Contacts::Internal::IContactsListManager *)*((_QWORD *)this + 6);
    }
    v15 = v4;
    *((_QWORD *)this + 6) = a2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  }
  StringHash = Windows::ApplicationModel::Contacts::Internal::ContactPreferenceHelper::GetStringHash(a4);
  *((_QWORD *)this + 7) = StringHash;
  result = StringCchPrintfW((unsigned __int16 *)this + 32, 0x11uLL, (size_t *)L"%016I64X", StringHash);
  if ( result >= 0 )
  {
    v11 = RegOpenKeyExW(a3, (LPCWSTR)this + 32, 0, 0xF003Fu, (PHKEY)this + 5);
    v12 = v11;
    if ( v11 > 0 )
      v12 = (unsigned __int16)v11 | 0x80070000;
    result = 0;
    if ( v12 != -2147024894 )
      result = v12;
    if ( result >= 0 )
    {
      CurrentProcess = GetCurrentProcess();
      v14 = GetCurrentProcess();
      if ( DuplicateHandle(v14, a3, CurrentProcess, (LPHANDLE)this + 4, 0, 0, 2u) )
        return 0;
      else
        return ResultFromKnownLastError();
    }
  }
  return result;
}
