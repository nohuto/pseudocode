/*
 * XREFs of ?DeserializeMapActivationContext@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUHSTRING__@@PEAPEAUIContactAddress@234@@Z @ 0x180172B4C
 * Callers:
 *     ?ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUIContact2@234@PEAUHSTRING__@@1PEAPEAUIContactActionControlItem@1234@@Z @ 0x1801690A4 (-ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUICon.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18003C2C0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18003C2F4 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??$ActivateInstance@V?$ComPtr@UIContactAddress@Contacts@ApplicationModel@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIContactAddress@Contacts@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180172A14 (--$ActivateInstance@V-$ComPtr@UIContactAddress@Contacts@ApplicationModel@Windows@@@WRL@Microsoft.c)
 *     ?Initialize@JsonDeserializer@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUHSTRING__@@@Z @ 0x180172FEC (-Initialize@JsonDeserializer@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::DeserializeMapActivationContext(
        HSTRING this,
        _QWORD *a2,
        struct Windows::ApplicationModel::Contacts::IContactAddress **a3)
{
  int v4; // ebx
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  HSTRING string; // [rsp+20h] [rbp-50h] BYREF
  __int64 v14; // [rsp+28h] [rbp-48h] BYREF
  __int128 v15; // [rsp+30h] [rbp-40h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+40h] [rbp-30h] BYREF
  __int64 v17; // [rsp+58h] [rbp-18h]

  *a2 = 0LL;
  v15 = 0LL;
  v4 = Windows::ApplicationModel::Contacts::Internal::JsonDeserializer::Initialize(
         (Windows::ApplicationModel::Contacts::Internal::JsonDeserializer *)&v15,
         this);
  if ( v4 >= 0 )
  {
    v14 = 0LL;
    v17 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.ApplicationModel.Contacts.ContactAddress",
      0x31u,
      0x30u);
    v4 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::ApplicationModel::Contacts::IContactAddress>>(
           v17,
           &v14);
    if ( v4 >= 0 )
    {
      WindowsDeleteString(0LL);
      *(double *)&string = 0.0;
      v5 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
             (__int64)&hstringHeader,
             (const WCHAR **)off_1804425B0);
      v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, HSTRING *))(*(_QWORD *)v15 + 80LL))(
             v15,
             *(_QWORD *)(v5 + 24),
             &string);
      if ( v4 >= 0 )
        v4 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v14 + 56LL))(v14, string);
      WindowsDeleteString(string);
      if ( v4 >= 0 )
      {
        *(double *)&string = 0.0;
        WindowsDeleteString(0LL);
        *(double *)&string = 0.0;
        v6 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
               (__int64)&hstringHeader,
               (const WCHAR **)off_1804425A8);
        v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, HSTRING *))(*(_QWORD *)v15 + 80LL))(
               v15,
               *(_QWORD *)(v6 + 24),
               &string);
        if ( v4 >= 0 )
          v4 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v14 + 72LL))(v14, string);
        WindowsDeleteString(string);
        if ( v4 >= 0 )
        {
          *(double *)&string = 0.0;
          WindowsDeleteString(0LL);
          *(double *)&string = 0.0;
          v7 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                 (__int64)&hstringHeader,
                 (const WCHAR **)off_180442590);
          v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, HSTRING *))(*(_QWORD *)v15 + 80LL))(
                 v15,
                 *(_QWORD *)(v7 + 24),
                 &string);
          if ( v4 >= 0 )
            v4 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v14 + 88LL))(v14, string);
          WindowsDeleteString(string);
          if ( v4 >= 0 )
          {
            *(double *)&string = 0.0;
            WindowsDeleteString(0LL);
            *(double *)&string = 0.0;
            v8 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                   (__int64)&hstringHeader,
                   (const WCHAR **)off_180442588);
            v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, HSTRING *))(*(_QWORD *)v15 + 80LL))(
                   v15,
                   *(_QWORD *)(v8 + 24),
                   &string);
            if ( v4 >= 0 )
              v4 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v14 + 104LL))(v14, string);
            WindowsDeleteString(string);
            if ( v4 >= 0 )
            {
              *(double *)&string = 0.0;
              WindowsDeleteString(0LL);
              *(double *)&string = 0.0;
              v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                     (__int64)&hstringHeader,
                     (const WCHAR **)off_180442580);
              v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, HSTRING *))(*(_QWORD *)v15 + 80LL))(
                     v15,
                     *(_QWORD *)(v9 + 24),
                     &string);
              if ( v4 >= 0 )
                v4 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v14 + 120LL))(v14, string);
              WindowsDeleteString(string);
              if ( v4 >= 0 )
              {
                v10 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                        (__int64)&hstringHeader,
                        (const WCHAR **)off_180442578);
                v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, HSTRING *))(*(_QWORD *)v15 + 88LL))(
                       v15,
                       *(_QWORD *)(v10 + 24),
                       &string);
                if ( v4 >= 0 )
                {
                  v4 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v14 + 136LL))(
                         v14,
                         (unsigned int)(int)*(double *)&string);
                  if ( v4 >= 0 )
                  {
                    *(double *)&string = 0.0;
                    WindowsDeleteString(0LL);
                    *(double *)&string = 0.0;
                    v11 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                            (__int64)&hstringHeader,
                            (const WCHAR **)off_180442598);
                    v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, HSTRING *))(*(_QWORD *)v15 + 80LL))(
                           v15,
                           *(_QWORD *)(v11 + 24),
                           &string);
                    if ( v4 >= 0 )
                      v4 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v14 + 152LL))(v14, string);
                    WindowsDeleteString(string);
                    if ( v4 >= 0 )
                    {
                      *a2 = v14;
                      v14 = 0LL;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15 + 1);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  return (unsigned int)v4;
}
