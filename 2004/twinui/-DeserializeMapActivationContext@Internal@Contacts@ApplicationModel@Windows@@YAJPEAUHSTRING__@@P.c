/*
 * XREFs of ?DeserializeMapActivationContext@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUHSTRING__@@PEAPEAUIContactAddress@234@@Z @ 0x1801C7D24
 * Callers:
 *     ?ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUIContact2@234@PEAUHSTRING__@@1PEAPEAUIContactActionControlItem@1234@@Z @ 0x1801BD884 (-ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUICon.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18003FE60 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18008285C (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ??$ActivateInstance@V?$ComPtr@UIContactAddress@Contacts@ApplicationModel@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIContactAddress@Contacts@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801C7BDC (--$ActivateInstance@V-$ComPtr@UIContactAddress@Contacts@ApplicationModel@Windows@@@WRL@Microsoft.c)
 *     ?Initialize@JsonDeserializer@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUHSTRING__@@@Z @ 0x1801C8224 (-Initialize@JsonDeserializer@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::DeserializeMapActivationContext(
        HSTRING this,
        __int64 *a2,
        struct Windows::ApplicationModel::Contacts::IContactAddress **a3)
{
  int v4; // ebx
  unsigned int v5; // r8d
  HSTRING_HEADER *v6; // rax
  unsigned int v7; // r8d
  HSTRING_HEADER *v8; // rax
  unsigned int v9; // r8d
  HSTRING_HEADER *v10; // rax
  unsigned int v11; // r8d
  HSTRING_HEADER *v12; // rax
  unsigned int v13; // r8d
  HSTRING_HEADER *v14; // rax
  unsigned int v15; // r8d
  HSTRING_HEADER *v16; // rax
  unsigned int v17; // r8d
  HSTRING_HEADER *v18; // rax
  __int64 v19; // rax
  HSTRING string; // [rsp+20h] [rbp-50h] BYREF
  __int64 v22; // [rsp+28h] [rbp-48h] BYREF
  __int128 v23; // [rsp+30h] [rbp-40h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+40h] [rbp-30h] BYREF
  __int64 v25; // [rsp+58h] [rbp-18h]

  *a2 = 0LL;
  v23 = 0LL;
  v4 = Windows::ApplicationModel::Contacts::Internal::JsonDeserializer::Initialize(
         (Windows::ApplicationModel::Contacts::Internal::JsonDeserializer *)&v23,
         this);
  if ( v4 >= 0 )
  {
    v22 = 0LL;
    v25 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.ApplicationModel.Contacts.ContactAddress",
      0x31u,
      0x30u);
    v4 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::ApplicationModel::Contacts::IContactAddress>>(
           v25,
           &v22);
    if ( v4 >= 0 )
    {
      WindowsDeleteString(0LL);
      *(double *)&string = 0.0;
      v6 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
             &hstringHeader,
             (const WCHAR **)off_180474C00,
             v5);
      v4 = (*(__int64 (__fastcall **)(_QWORD, PVOID, HSTRING *))(*(_QWORD *)v23 + 80LL))(
             v23,
             v6[1].Reserved.Reserved1,
             &string);
      if ( v4 >= 0 )
        v4 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v22 + 56LL))(v22, string);
      WindowsDeleteString(string);
      if ( v4 >= 0 )
      {
        WindowsDeleteString(0LL);
        *(double *)&string = 0.0;
        v8 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
               &hstringHeader,
               (const WCHAR **)off_180474BF8,
               v7);
        v4 = (*(__int64 (__fastcall **)(_QWORD, PVOID, HSTRING *))(*(_QWORD *)v23 + 80LL))(
               v23,
               v8[1].Reserved.Reserved1,
               &string);
        if ( v4 >= 0 )
          v4 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v22 + 72LL))(v22, string);
        WindowsDeleteString(string);
        if ( v4 >= 0 )
        {
          WindowsDeleteString(0LL);
          *(double *)&string = 0.0;
          v10 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                  &hstringHeader,
                  (const WCHAR **)off_180474BF0,
                  v9);
          v4 = (*(__int64 (__fastcall **)(_QWORD, PVOID, HSTRING *))(*(_QWORD *)v23 + 80LL))(
                 v23,
                 v10[1].Reserved.Reserved1,
                 &string);
          if ( v4 >= 0 )
            v4 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v22 + 88LL))(v22, string);
          WindowsDeleteString(string);
          if ( v4 >= 0 )
          {
            WindowsDeleteString(0LL);
            *(double *)&string = 0.0;
            v12 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                    &hstringHeader,
                    (const WCHAR **)off_180474BE8,
                    v11);
            v4 = (*(__int64 (__fastcall **)(_QWORD, PVOID, HSTRING *))(*(_QWORD *)v23 + 80LL))(
                   v23,
                   v12[1].Reserved.Reserved1,
                   &string);
            if ( v4 >= 0 )
              v4 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v22 + 104LL))(v22, string);
            WindowsDeleteString(string);
            if ( v4 >= 0 )
            {
              WindowsDeleteString(0LL);
              *(double *)&string = 0.0;
              v14 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                      &hstringHeader,
                      (const WCHAR **)off_180474BC8,
                      v13);
              v4 = (*(__int64 (__fastcall **)(_QWORD, PVOID, HSTRING *))(*(_QWORD *)v23 + 80LL))(
                     v23,
                     v14[1].Reserved.Reserved1,
                     &string);
              if ( v4 >= 0 )
                v4 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v22 + 120LL))(v22, string);
              WindowsDeleteString(string);
              if ( v4 >= 0 )
              {
                v16 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                        &hstringHeader,
                        (const WCHAR **)off_180474BC0,
                        v15);
                v4 = (*(__int64 (__fastcall **)(_QWORD, PVOID, HSTRING *))(*(_QWORD *)v23 + 88LL))(
                       v23,
                       v16[1].Reserved.Reserved1,
                       &string);
                if ( v4 >= 0 )
                {
                  v4 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v22 + 136LL))(
                         v22,
                         (unsigned int)(int)*(double *)&string);
                  if ( v4 >= 0 )
                  {
                    WindowsDeleteString(0LL);
                    *(double *)&string = 0.0;
                    v18 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                            &hstringHeader,
                            (const WCHAR **)off_180474BB8,
                            v17);
                    v4 = (*(__int64 (__fastcall **)(_QWORD, PVOID, HSTRING *))(*(_QWORD *)v23 + 80LL))(
                           v23,
                           v18[1].Reserved.Reserved1,
                           &string);
                    if ( v4 >= 0 )
                      v4 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v22 + 152LL))(v22, string);
                    WindowsDeleteString(string);
                    if ( v4 >= 0 )
                    {
                      v19 = v22;
                      v22 = 0LL;
                      *a2 = v19;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23 + 1);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
  return (unsigned int)v4;
}
