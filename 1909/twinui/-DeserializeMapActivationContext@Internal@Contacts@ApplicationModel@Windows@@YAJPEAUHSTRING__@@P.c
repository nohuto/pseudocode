/*
 * XREFs of ?DeserializeMapActivationContext@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUHSTRING__@@PEAPEAUIContactAddress@234@@Z @ 0x1801E5C64
 * Callers:
 *     ?ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUIContact2@234@PEAUHSTRING__@@1PEAPEAUIContactActionControlItem@1234@@Z @ 0x1801DBFE8 (-ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUICon.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18003CC64 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18003F970 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??$ActivateInstance@V?$ComPtr@UIContactAddress@Contacts@ApplicationModel@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIContactAddress@Contacts@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801E5B1C (--$ActivateInstance@V-$ComPtr@UIContactAddress@Contacts@ApplicationModel@Windows@@@WRL@Microsoft.c)
 *     ?Initialize@JsonDeserializer@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUHSTRING__@@@Z @ 0x1801E6174 (-Initialize@JsonDeserializer@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::DeserializeMapActivationContext(
        HSTRING this,
        _QWORD *a2,
        struct Windows::ApplicationModel::Contacts::IContactAddress **a3)
{
  int v4; // ebx
  unsigned int v5; // r8d
  __int64 v6; // rax
  unsigned int v7; // r8d
  __int64 v8; // rax
  unsigned int v9; // r8d
  __int64 v10; // rax
  unsigned int v11; // r8d
  __int64 v12; // rax
  unsigned int v13; // r8d
  __int64 v14; // rax
  unsigned int v15; // r8d
  __int64 v16; // rax
  unsigned int v17; // r8d
  __int64 v18; // rax
  HSTRING string; // [rsp+20h] [rbp-50h] BYREF
  __int64 v21; // [rsp+28h] [rbp-48h] BYREF
  __int128 v22; // [rsp+30h] [rbp-40h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+40h] [rbp-30h] BYREF
  __int64 v24; // [rsp+58h] [rbp-18h]

  *a2 = 0LL;
  v22 = 0LL;
  v4 = Windows::ApplicationModel::Contacts::Internal::JsonDeserializer::Initialize(
         (Windows::ApplicationModel::Contacts::Internal::JsonDeserializer *)&v22,
         this);
  if ( v4 >= 0 )
  {
    v21 = 0LL;
    v24 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.ApplicationModel.Contacts.ContactAddress",
      0x31u,
      0x30u);
    v4 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::ApplicationModel::Contacts::IContactAddress>>(
           v24,
           &v21);
    if ( v4 >= 0 )
    {
      WindowsDeleteString(0LL);
      *(double *)&string = 0.0;
      v6 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
             (__int64)&hstringHeader,
             (const WCHAR **)off_1804AD600,
             v5);
      v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, HSTRING *))(*(_QWORD *)v22 + 80LL))(
             v22,
             *(_QWORD *)(v6 + 24),
             &string);
      if ( v4 >= 0 )
        v4 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v21 + 56LL))(v21, string);
      WindowsDeleteString(string);
      if ( v4 >= 0 )
      {
        *(double *)&string = 0.0;
        WindowsDeleteString(0LL);
        *(double *)&string = 0.0;
        v8 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
               (__int64)&hstringHeader,
               (const WCHAR **)off_1804AD5E8,
               v7);
        v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, HSTRING *))(*(_QWORD *)v22 + 80LL))(
               v22,
               *(_QWORD *)(v8 + 24),
               &string);
        if ( v4 >= 0 )
          v4 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v21 + 72LL))(v21, string);
        WindowsDeleteString(string);
        if ( v4 >= 0 )
        {
          *(double *)&string = 0.0;
          WindowsDeleteString(0LL);
          *(double *)&string = 0.0;
          v10 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                  (__int64)&hstringHeader,
                  (const WCHAR **)off_1804AD5F0,
                  v9);
          v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, HSTRING *))(*(_QWORD *)v22 + 80LL))(
                 v22,
                 *(_QWORD *)(v10 + 24),
                 &string);
          if ( v4 >= 0 )
            v4 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v21 + 88LL))(v21, string);
          WindowsDeleteString(string);
          if ( v4 >= 0 )
          {
            *(double *)&string = 0.0;
            WindowsDeleteString(0LL);
            *(double *)&string = 0.0;
            v12 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                    (__int64)&hstringHeader,
                    (const WCHAR **)off_1804AD618,
                    v11);
            v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, HSTRING *))(*(_QWORD *)v22 + 80LL))(
                   v22,
                   *(_QWORD *)(v12 + 24),
                   &string);
            if ( v4 >= 0 )
              v4 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v21 + 104LL))(v21, string);
            WindowsDeleteString(string);
            if ( v4 >= 0 )
            {
              *(double *)&string = 0.0;
              WindowsDeleteString(0LL);
              *(double *)&string = 0.0;
              v14 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                      (__int64)&hstringHeader,
                      (const WCHAR **)off_1804AD620,
                      v13);
              v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, HSTRING *))(*(_QWORD *)v22 + 80LL))(
                     v22,
                     *(_QWORD *)(v14 + 24),
                     &string);
              if ( v4 >= 0 )
                v4 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v21 + 120LL))(v21, string);
              WindowsDeleteString(string);
              if ( v4 >= 0 )
              {
                v16 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                        (__int64)&hstringHeader,
                        (const WCHAR **)off_1804AD608,
                        v15);
                v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, HSTRING *))(*(_QWORD *)v22 + 88LL))(
                       v22,
                       *(_QWORD *)(v16 + 24),
                       &string);
                if ( v4 >= 0 )
                {
                  v4 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v21 + 136LL))(
                         v21,
                         (unsigned int)(int)*(double *)&string);
                  if ( v4 >= 0 )
                  {
                    *(double *)&string = 0.0;
                    WindowsDeleteString(0LL);
                    *(double *)&string = 0.0;
                    v18 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                            (__int64)&hstringHeader,
                            (const WCHAR **)off_1804AD610,
                            v17);
                    v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, HSTRING *))(*(_QWORD *)v22 + 80LL))(
                           v22,
                           *(_QWORD *)(v18 + 24),
                           &string);
                    if ( v4 >= 0 )
                      v4 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v21 + 152LL))(v21, string);
                    WindowsDeleteString(string);
                    if ( v4 >= 0 )
                    {
                      *a2 = v21;
                      v21 = 0LL;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22 + 1);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
  return (unsigned int)v4;
}
