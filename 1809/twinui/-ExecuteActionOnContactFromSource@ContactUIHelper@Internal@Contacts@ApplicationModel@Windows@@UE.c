/*
 * XREFs of ?ExecuteActionOnContactFromSource@ContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@UEAAJPEAU?$IVectorView@PEAVContact@Contacts@ApplicationModel@Windows@@@Collections@Foundation@5@PEAUHSTRING__@@1_K2W4ActivationSource@2345@@Z @ 0x1801B3EE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180046358 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?SplitActionAndServiceId@@YAJPEAUHSTRING__@@PEAPEAU1@1@Z @ 0x1801B50DC (-SplitActionAndServiceId@@YAJPEAUHSTRING__@@PEAPEAU1@1@Z.c)
 *     ?ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUIContact2@234@PEAUHSTRING__@@1PEAPEAUIContactActionControlItem@1234@@Z @ 0x1801BDC88 (-ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUICon.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ContactUIHelper::ExecuteActionOnContactFromSource(
        __int64 a1,
        __int64 a2,
        HSTRING a3,
        HSTRING a4,
        __int64 a5,
        __int64 a6,
        unsigned int a7)
{
  int Instance; // ebx
  HSTRING *v11; // r8
  struct Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem **v13; // [rsp+20h] [rbp-60h]
  HSTRING__ v14[2]; // [rsp+30h] [rbp-50h] BYREF
  Windows::ApplicationModel::Contacts::Internal *v15; // [rsp+38h] [rbp-48h] BYREF
  __int64 (__fastcall ***v16)(_QWORD, GUID *, Windows::ApplicationModel::Contacts::Internal **); // [rsp+40h] [rbp-40h] BYREF
  HSTRING string; // [rsp+48h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-30h] BYREF
  __int64 v19; // [rsp+68h] [rbp-18h]

  v16 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  Instance = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)a2 + 48LL))(a2, 0LL, &v16);
  if ( Instance >= 0 )
  {
    v15 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
    Instance = (**v16)(v16, &GUID_f312f365_bb77_4c94_802d_8328cee40c08, &v15);
    if ( Instance >= 0 )
    {
      WindowsDeleteString(0LL);
      string = 0LL;
      Instance = SplitActionAndServiceId(a3, &string, v11);
      if ( Instance >= 0 )
      {
        *(_QWORD *)&v14[0].unused = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14[0].unused);
        Instance = Windows::ApplicationModel::Contacts::Internal::ContactActionControlItem_CreateInstance(
                     v15,
                     (struct Windows::ApplicationModel::Contacts::IContact2 *)string,
                     a4,
                     v14,
                     v13);
        if ( Instance >= 0 )
        {
          v19 = 0LL;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, (PCWSTR)&word_1804A8493[1], 1u, 0);
          Instance = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, _QWORD, __int64))(**(_QWORD **)&v14[0].unused
                                                                                          + 80LL))(
                       *(_QWORD *)&v14[0].unused,
                       a5,
                       a6,
                       a7,
                       v19);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14[0].unused);
      }
      WindowsDeleteString(string);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  return (unsigned int)Instance;
}
