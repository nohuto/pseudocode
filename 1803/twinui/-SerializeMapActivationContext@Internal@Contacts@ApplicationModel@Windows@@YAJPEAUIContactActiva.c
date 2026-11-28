/*
 * XREFs of ?SerializeMapActivationContext@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUIContactActivatedEventArgs@Activation@34@PEAPEAUHSTRING__@@@Z @ 0x180173400
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18003C2F4 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?Initialize@JsonSerializer@Internal@Contacts@ApplicationModel@Windows@@QEAAJXZ @ 0x1801730C0 (-Initialize@JsonSerializer@Internal@Contacts@ApplicationModel@Windows@@QEAAJXZ.c)
 *     ?SetNumberValue@JsonSerializer@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUHSTRING__@@N@Z @ 0x180173B30 (-SetNumberValue@JsonSerializer@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUHSTRING__@@N.c)
 *     ?SetStringValue@JsonSerializer@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUHSTRING__@@0@Z @ 0x180173BB8 (-SetStringValue@JsonSerializer@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUHSTRING__@@0.c)
 *     ?Stringify@JsonSerializer@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAPEAUHSTRING__@@@Z @ 0x180173C40 (-Stringify@JsonSerializer@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAPEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::SerializeMapActivationContext(
        Windows::ApplicationModel::Contacts::Internal *this,
        HSTRING *a2,
        HSTRING *a3)
{
  int v5; // ebx
  __int64 v6; // rbx
  __int64 v7; // rbx
  HSTRING v8; // rbx
  __int64 v9; // rax
  __int64 v10; // rbx
  HSTRING v11; // rbx
  __int64 v12; // rax
  __int64 v13; // rbx
  HSTRING v14; // rbx
  __int64 v15; // rax
  __int64 v16; // rbx
  HSTRING v17; // rbx
  __int64 v18; // rax
  __int64 v19; // rbx
  HSTRING v20; // rbx
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rbx
  HSTRING v24; // rbx
  __int64 v25; // rax
  HSTRING string; // [rsp+20h] [rbp-50h] BYREF
  __int64 v28; // [rsp+28h] [rbp-48h] BYREF
  __int128 v29; // [rsp+30h] [rbp-40h] BYREF
  __int64 v30; // [rsp+40h] [rbp-30h] BYREF
  _BYTE v31[32]; // [rsp+48h] [rbp-28h] BYREF

  *a2 = 0LL;
  v29 = 0LL;
  v5 = Windows::ApplicationModel::Contacts::Internal::JsonSerializer::Initialize((Windows::ApplicationModel::Contacts::Internal::JsonSerializer *)&v29);
  if ( v5 >= 0 )
  {
    v30 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
    v5 = (**(__int64 (__fastcall ***)(Windows::ApplicationModel::Contacts::Internal *, GUID *, __int64 *))this)(
           this,
           &GUID_b32bf870_eee7_4ad2_aaf1_a87effcf00a4,
           &v30);
    if ( v5 >= 0 )
    {
      v6 = v30;
      v28 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
      v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 48LL))(v6, &v28);
      if ( v5 >= 0 )
      {
        v7 = v28;
        WindowsDeleteString(0LL);
        string = 0LL;
        v5 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v7 + 48LL))(v7, &string);
        if ( v5 >= 0 )
        {
          v8 = string;
          v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v31, (const WCHAR **)off_1804425B0);
          v5 = Windows::ApplicationModel::Contacts::Internal::JsonSerializer::SetStringValue(
                 (Windows::ApplicationModel::Contacts::Internal::JsonSerializer *)&v29,
                 *(HSTRING *)(v9 + 24),
                 v8);
        }
        WindowsDeleteString(string);
        if ( v5 >= 0 )
        {
          v10 = v28;
          string = 0LL;
          WindowsDeleteString(0LL);
          string = 0LL;
          v5 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v10 + 64LL))(v10, &string);
          if ( v5 >= 0 )
          {
            v11 = string;
            v12 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                    (__int64)v31,
                    (const WCHAR **)off_1804425A8);
            v5 = Windows::ApplicationModel::Contacts::Internal::JsonSerializer::SetStringValue(
                   (Windows::ApplicationModel::Contacts::Internal::JsonSerializer *)&v29,
                   *(HSTRING *)(v12 + 24),
                   v11);
          }
          WindowsDeleteString(string);
          if ( v5 >= 0 )
          {
            v13 = v28;
            string = 0LL;
            WindowsDeleteString(0LL);
            string = 0LL;
            v5 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v13 + 80LL))(v13, &string);
            if ( v5 >= 0 )
            {
              v14 = string;
              v15 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                      (__int64)v31,
                      (const WCHAR **)off_180442590);
              v5 = Windows::ApplicationModel::Contacts::Internal::JsonSerializer::SetStringValue(
                     (Windows::ApplicationModel::Contacts::Internal::JsonSerializer *)&v29,
                     *(HSTRING *)(v15 + 24),
                     v14);
            }
            WindowsDeleteString(string);
            if ( v5 >= 0 )
            {
              v16 = v28;
              string = 0LL;
              WindowsDeleteString(0LL);
              string = 0LL;
              v5 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v16 + 96LL))(v16, &string);
              if ( v5 >= 0 )
              {
                v17 = string;
                v18 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                        (__int64)v31,
                        (const WCHAR **)off_180442588);
                v5 = Windows::ApplicationModel::Contacts::Internal::JsonSerializer::SetStringValue(
                       (Windows::ApplicationModel::Contacts::Internal::JsonSerializer *)&v29,
                       *(HSTRING *)(v18 + 24),
                       v17);
              }
              WindowsDeleteString(string);
              if ( v5 >= 0 )
              {
                v19 = v28;
                string = 0LL;
                WindowsDeleteString(0LL);
                string = 0LL;
                v5 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v19 + 112LL))(v19, &string);
                if ( v5 >= 0 )
                {
                  v20 = string;
                  v21 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                          (__int64)v31,
                          (const WCHAR **)off_180442580);
                  v5 = Windows::ApplicationModel::Contacts::Internal::JsonSerializer::SetStringValue(
                         (Windows::ApplicationModel::Contacts::Internal::JsonSerializer *)&v29,
                         *(HSTRING *)(v21 + 24),
                         v20);
                }
                WindowsDeleteString(string);
                if ( v5 >= 0 )
                {
                  v5 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v28 + 128LL))(v28, &string);
                  if ( v5 >= 0 )
                  {
                    v22 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                            (__int64)v31,
                            (const WCHAR **)off_180442578);
                    v5 = Windows::ApplicationModel::Contacts::Internal::JsonSerializer::SetNumberValue(
                           (Windows::ApplicationModel::Contacts::Internal::JsonSerializer *)&v29,
                           *(HSTRING *)(v22 + 24),
                           (double)(int)string);
                    if ( v5 >= 0 )
                    {
                      v23 = v28;
                      string = 0LL;
                      WindowsDeleteString(0LL);
                      string = 0LL;
                      v5 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v23 + 144LL))(v23, &string);
                      if ( v5 >= 0 )
                      {
                        v24 = string;
                        v25 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                                (__int64)v31,
                                (const WCHAR **)off_180442598);
                        v5 = Windows::ApplicationModel::Contacts::Internal::JsonSerializer::SetStringValue(
                               (Windows::ApplicationModel::Contacts::Internal::JsonSerializer *)&v29,
                               *(HSTRING *)(v25 + 24),
                               v24);
                      }
                      WindowsDeleteString(string);
                      if ( v5 >= 0 )
                        v5 = Windows::ApplicationModel::Contacts::Internal::JsonSerializer::Stringify(
                               (Windows::ApplicationModel::Contacts::Internal::JsonSerializer *)&v29,
                               a2);
                    }
                  }
                }
              }
            }
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29 + 1);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
  return (unsigned int)v5;
}
