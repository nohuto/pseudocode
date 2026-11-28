/*
 * XREFs of ?_CopyContactNameAndThumbnail@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@KAJPEAUIContact2@345@0@Z @ 0x180170DE8
 * Callers:
 *     ?_CreateItemFromConnectedServiceAccount@PostContactActionControl@Internal@Contacts@ApplicationModel@Windows@@MEAAJPEAUIContactConnectedServiceAccount@345@W4ContactServiceActions@2345@PEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@PEAUIContactPreferenceManager@2345@PEAPEAUIContactActionControlItem@2345@@Z @ 0x180171490 (-_CreateItemFromConnectedServiceAccount@PostContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?_InitializeContactForAction@EmailContactActionControl@Internal@Contacts@ApplicationModel@Windows@@MEAAJPEAUIContact2@345@@Z @ 0x180172250 (-_InitializeContactForAction@EmailContactActionControl@Internal@Contacts@ApplicationModel@Window.c)
 *     ?_InitializeContactForAction@MapContactActionControl@Internal@Contacts@ApplicationModel@Windows@@MEAAJPEAUIContact2@345@@Z @ 0x180172380 (-_InitializeContactForAction@MapContactActionControl@Internal@Contacts@ApplicationModel@Windows@.c)
 *     ?_InitializeContactForAction@MessageContactActionControl@Internal@Contacts@ApplicationModel@Windows@@MEAAJPEAUIContact2@345@@Z @ 0x1801724D0 (-_InitializeContactForAction@MessageContactActionControl@Internal@Contacts@ApplicationModel@Wind.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase::_CopyContactNameAndThumbnail(
        struct Windows::ApplicationModel::Contacts::IContact2 *a1,
        struct Windows::ApplicationModel::Contacts::IContact2 *a2)
{
  int v4; // ebx
  __int64 v5; // rbx
  __int64 v6; // rbx
  __int64 v7; // rbx
  __int64 v8; // rbx
  __int64 v9; // rbx
  __int64 v10; // rbx
  __int64 v11; // rbx
  __int64 v12; // rbx
  HSTRING v14; // [rsp+20h] [rbp-10h] BYREF
  __int64 v15; // [rsp+28h] [rbp-8h] BYREF
  __int64 v16; // [rsp+60h] [rbp+30h] BYREF
  __int64 v17; // [rsp+70h] [rbp+40h] BYREF
  HSTRING string; // [rsp+78h] [rbp+48h] BYREF

  v15 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  v4 = (**(__int64 (__fastcall ***)(struct Windows::ApplicationModel::Contacts::IContact2 *, GUID *, __int64 *))a1)(
         a1,
         &GUID_ec0072f3_2118_4049_9ebc_17f0ab692b64,
         &v15);
  if ( v4 >= 0 )
  {
    v5 = v15;
    v17 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
    v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 64LL))(v5, &v17);
    if ( v4 >= 0 )
    {
      v16 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
      v4 = (**(__int64 (__fastcall ***)(struct Windows::ApplicationModel::Contacts::IContact2 *, GUID *, __int64 *))a2)(
             a2,
             &GUID_ec0072f3_2118_4049_9ebc_17f0ab692b64,
             &v16);
      if ( v4 >= 0 )
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v16 + 72LL))(v16, v17);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
    if ( v4 >= 0 )
    {
      v17 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
      v4 = (**(__int64 (__fastcall ***)(struct Windows::ApplicationModel::Contacts::IContact2 *, GUID *, __int64 *))a1)(
             a1,
             &GUID_f404e97b_9034_453c_8ebf_140a38c86f1d,
             &v17);
      if ( v4 >= 0 )
      {
        v16 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
        v4 = (**(__int64 (__fastcall ***)(struct Windows::ApplicationModel::Contacts::IContact2 *, GUID *, __int64 *))a2)(
               a2,
               &GUID_f404e97b_9034_453c_8ebf_140a38c86f1d,
               &v16);
        if ( v4 >= 0 )
        {
          v6 = v17;
          WindowsDeleteString(0LL);
          v14 = 0LL;
          v4 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v6 + 48LL))(v6, &v14);
          if ( v4 >= 0 )
          {
            v4 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v16 + 56LL))(v16, v14);
            if ( v4 >= 0 )
            {
              v7 = v17;
              string = 0LL;
              WindowsDeleteString(0LL);
              string = 0LL;
              v4 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v7 + 64LL))(v7, &string);
              if ( v4 >= 0 )
                v4 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v16 + 72LL))(v16, string);
              WindowsDeleteString(string);
              if ( v4 >= 0 )
              {
                v8 = v17;
                string = 0LL;
                WindowsDeleteString(0LL);
                string = 0LL;
                v4 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v8 + 80LL))(v8, &string);
                if ( v4 >= 0 )
                  v4 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v16 + 88LL))(v16, string);
                WindowsDeleteString(string);
                if ( v4 >= 0 )
                {
                  v9 = v17;
                  string = 0LL;
                  WindowsDeleteString(0LL);
                  string = 0LL;
                  v4 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v9 + 96LL))(v9, &string);
                  if ( v4 >= 0 )
                    v4 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v16 + 104LL))(v16, string);
                  WindowsDeleteString(string);
                  if ( v4 >= 0 )
                  {
                    v10 = v17;
                    string = 0LL;
                    WindowsDeleteString(0LL);
                    string = 0LL;
                    v4 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v10 + 112LL))(v10, &string);
                    if ( v4 >= 0 )
                      v4 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v16 + 120LL))(v16, string);
                    WindowsDeleteString(string);
                    if ( v4 >= 0 )
                    {
                      v11 = v17;
                      string = 0LL;
                      WindowsDeleteString(0LL);
                      string = 0LL;
                      v4 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v11 + 128LL))(v11, &string);
                      if ( v4 >= 0 )
                        v4 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v16 + 136LL))(v16, string);
                      WindowsDeleteString(string);
                      if ( v4 >= 0 )
                      {
                        v12 = v17;
                        string = 0LL;
                        WindowsDeleteString(0LL);
                        string = 0LL;
                        v4 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v12 + 144LL))(v12, &string);
                        if ( v4 >= 0 )
                          v4 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v16 + 152LL))(v16, string);
                        WindowsDeleteString(string);
                      }
                    }
                  }
                }
              }
            }
          }
          WindowsDeleteString(v14);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  return (unsigned int)v4;
}
