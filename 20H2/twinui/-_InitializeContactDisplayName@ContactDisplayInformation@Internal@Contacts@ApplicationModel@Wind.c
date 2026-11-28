/*
 * XREFs of ?_InitializeContactDisplayName@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@AEAAJPEAUIContact2@345@@Z @ 0x1801BCB60
 * Callers:
 *     ?_InitializeContactInfo@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@AEAAJPEAUIContact@345@PEAUIContactsListManager@2345@@Z @ 0x1801BCE98 (-_InitializeContactInfo@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@AE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     ?_InitializeContactDisplayNameFromJobInfo@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@AEAAJPEAUIContact2@345@@Z @ 0x1801BCE24 (-_InitializeContactDisplayNameFromJobInfo@ContactDisplayInformation@Internal@Contacts@Applicatio.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ContactDisplayInformation::_InitializeContactDisplayName(
        HSTRING *this,
        struct Windows::ApplicationModel::Contacts::IContact2 *a2)
{
  int v4; // edi
  __int64 v5; // rbx
  __int64 v6; // rbx
  __int64 v7; // rbx
  __int64 v8; // rbx
  HSTRING v9; // r14
  HSTRING v10; // rbx
  __int64 v11; // rdi
  char *v12; // rbx
  __int64 (__fastcall *v13)(__int64, char *); // rax
  HSTRING v14; // rcx
  __int64 v15; // rbx
  int v16; // eax
  HSTRING v17; // rcx
  HSTRING v19; // [rsp+20h] [rbp-20h] BYREF
  HSTRING v20; // [rsp+28h] [rbp-18h] BYREF
  HSTRING string[2]; // [rsp+30h] [rbp-10h] BYREF
  __int64 v22; // [rsp+88h] [rbp+48h] BYREF
  __int64 v23; // [rsp+90h] [rbp+50h] BYREF
  HSTRING v24; // [rsp+98h] [rbp+58h] BYREF

  v22 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
  v4 = (**(__int64 (__fastcall ***)(struct Windows::ApplicationModel::Contacts::IContact2 *, GUID *, __int64 *))a2)(
         a2,
         &GUID_f404e97b_9034_453c_8ebf_140a38c86f1d,
         &v22);
  if ( v4 >= 0 )
  {
    v5 = v22;
    WindowsDeleteString(0LL);
    v19 = 0LL;
    v4 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v5 + 48LL))(v5, &v19);
    if ( v4 < 0 )
    {
LABEL_32:
      WindowsDeleteString(v19);
      goto LABEL_33;
    }
    v6 = v22;
    WindowsDeleteString(0LL);
    v24 = 0LL;
    v4 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v6 + 64LL))(v6, &v24);
    if ( v4 < 0 )
    {
LABEL_31:
      WindowsDeleteString(v24);
      goto LABEL_32;
    }
    v7 = v22;
    WindowsDeleteString(0LL);
    v20 = 0LL;
    v4 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v7 + 96LL))(v7, &v20);
    if ( v4 < 0 )
    {
LABEL_30:
      WindowsDeleteString(v20);
      goto LABEL_31;
    }
    v8 = v22;
    WindowsDeleteString(0LL);
    string[0] = 0LL;
    v4 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v8 + 112LL))(v8, string);
    if ( v4 < 0 )
    {
LABEL_29:
      WindowsDeleteString(string[0]);
      goto LABEL_30;
    }
    v23 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
    v4 = (**(__int64 (__fastcall ***)(struct Windows::ApplicationModel::Contacts::IContact2 *, GUID *, __int64 *))a2)(
           a2,
           &GUID_811233d1_3151_4e14_83da_ad47404c0b41,
           &v23);
    if ( v4 < 0 )
    {
LABEL_28:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
      goto LABEL_29;
    }
    v9 = v19;
    v10 = v24;
    if ( v19 && v24 )
    {
      v11 = v23;
      v12 = (char *)(this + 6);
      WindowsDeleteString(this[6]);
      this[6] = 0LL;
      v13 = *(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v11 + 72LL);
LABEL_26:
      v16 = v13(v11, v12);
      goto LABEL_27;
    }
    if ( string[0] )
    {
      if ( v20 )
      {
        if ( !v19 )
        {
          v14 = this[6];
          if ( !v24 )
          {
            v15 = v23;
            WindowsDeleteString(v14);
            this[6] = 0LL;
            v16 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v15 + 80LL))(v15, (char *)this + 48);
LABEL_27:
            v4 = v16;
            goto LABEL_28;
          }
          goto LABEL_22;
        }
LABEL_24:
        v17 = this[6];
        v19 = 0LL;
        WindowsDeleteString(v17);
        this[6] = v9;
        goto LABEL_28;
      }
    }
    else if ( v20 )
    {
      if ( v19 )
        goto LABEL_24;
      goto LABEL_25;
    }
    if ( !string[0] )
    {
      if ( v19 )
        goto LABEL_24;
      if ( !v24 )
      {
        v16 = Windows::ApplicationModel::Contacts::Internal::ContactDisplayInformation::_InitializeContactDisplayNameFromJobInfo(
                (Windows::ApplicationModel::Contacts::Internal::ContactDisplayInformation *)this,
                a2);
        goto LABEL_27;
      }
LABEL_21:
      v14 = this[6];
LABEL_22:
      v24 = 0LL;
      WindowsDeleteString(v14);
      this[6] = v10;
      goto LABEL_28;
    }
    if ( v24 )
      goto LABEL_21;
LABEL_25:
    v11 = v23;
    v12 = (char *)(this + 6);
    WindowsDeleteString(this[6]);
    this[6] = 0LL;
    v13 = *(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v11 + 80LL);
    goto LABEL_26;
  }
LABEL_33:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
  return (unsigned int)v4;
}
