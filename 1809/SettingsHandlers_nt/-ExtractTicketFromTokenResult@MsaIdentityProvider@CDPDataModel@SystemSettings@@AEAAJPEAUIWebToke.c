/*
 * XREFs of ?ExtractTicketFromTokenResult@MsaIdentityProvider@CDPDataModel@SystemSettings@@AEAAJPEAUIWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@PEAPEAUHSTRING__@@@Z @ 0x1800E0648
 * Callers:
 *     ?RequestAuthTicket@MsaIdentityProvider@CDPDataModel@SystemSettings@@QEAAJPEAUHWND__@@PEAPEAG@Z @ 0x1800E13D4 (-RequestAuthTicket@MsaIdentityProvider@CDPDataModel@SystemSettings@@QEAAJPEAUHWND__@@PEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093038 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::CDPDataModel::MsaIdentityProvider::ExtractTicketFromTokenResult(
        SystemSettings::CDPDataModel::MsaIdentityProvider *this,
        struct Windows::Security::Authentication::Web::Core::IWebTokenRequestResult *a2,
        HSTRING *a3)
{
  unsigned int v5; // ebx
  __int64 v6; // rdx
  int v7; // eax
  __int64 v8; // rdx
  __int64 v9; // r9
  int v10; // eax
  int v11; // eax
  __int64 v12; // r9
  __int64 v13; // rdx
  int v14; // eax
  __int64 v15; // rbx
  int v16; // eax
  __int64 v18; // [rsp+20h] [rbp-28h] BYREF
  __int64 v19[4]; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+20h]
  SystemSettings::CDPDataModel::MsaIdentityProvider *v21; // [rsp+70h] [rbp+28h] BYREF
  int v22; // [rsp+78h] [rbp+30h] BYREF
  int v23; // [rsp+80h] [rbp+38h] BYREF
  __int64 v24; // [rsp+88h] [rbp+40h] BYREF

  v21 = this;
  v19[1] = -2LL;
  *a3 = 0LL;
  v5 = (*(__int64 (__fastcall **)(struct Windows::Security::Authentication::Web::Core::IWebTokenRequestResult *, SystemSettings::CDPDataModel::MsaIdentityProvider **))(*(_QWORD *)a2 + 56LL))(
         a2,
         &v21);
  if ( (v5 & 0x80000000) == 0 )
  {
    if ( !(_DWORD)v21 )
      goto LABEL_31;
    if ( (_DWORD)v21 == 1 )
    {
      v5 = -2147023673;
LABEL_31:
      if ( (v5 & 0x80000000) != 0 )
        goto LABEL_32;
      v18 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
      v11 = (*(__int64 (__fastcall **)(struct Windows::Security::Authentication::Web::Core::IWebTokenRequestResult *, __int64 *))(*(_QWORD *)a2 + 48LL))(
              a2,
              &v18);
      v5 = v11;
      if ( v11 >= 0 )
      {
        v14 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v18 + 56LL))(v18, &v23);
        v5 = v14;
        if ( v14 >= 0 )
        {
          if ( v23 == 1 )
          {
            v19[0] = 0LL;
            v15 = v18;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v19);
            v16 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v15 + 48LL))(v15, 0LL, v19);
            v5 = v16;
            if ( v16 >= 0 )
              v5 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v19[0] + 48LL))(v19[0], a3);
            else
              wil::details::in1diag3::Return_Hr(
                retaddr,
                343LL,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
                (const char *)(unsigned int)v16);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v19);
            goto LABEL_44;
          }
          v5 = -2147418113;
          v12 = 2147549183LL;
          v13 = 339LL;
        }
        else
        {
          v12 = (unsigned int)v14;
          v13 = 336LL;
        }
      }
      else
      {
        v12 = (unsigned int)v11;
        v13 = 332LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v13,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
        (const char *)v12);
LABEL_44:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
      return v5;
    }
    if ( (_DWORD)v21 != 3 )
    {
      if ( (_DWORD)v21 != 5 )
      {
        v5 = -2147024344;
LABEL_32:
        v6 = 328LL;
        goto LABEL_3;
      }
      v24 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
      v7 = (*(__int64 (__fastcall **)(struct Windows::Security::Authentication::Web::Core::IWebTokenRequestResult *, __int64 *))(*(_QWORD *)a2 + 64LL))(
             a2,
             &v24);
      v5 = v7;
      if ( v7 < 0 )
      {
        v8 = 312LL;
LABEL_15:
        v9 = (unsigned int)v7;
        goto LABEL_16;
      }
      if ( !v24 )
      {
        v5 = -2147024344;
        v9 = 2147942952LL;
        v8 = 313LL;
LABEL_16:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v8,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
          (const char *)v9);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
        return v5;
      }
      v7 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v24 + 48LL))(v24, &v22);
      v5 = v7;
      if ( v7 < 0 )
      {
        v8 = 317LL;
        goto LABEL_15;
      }
      v5 = v22;
      if ( v22 > 0 )
        v5 = (unsigned __int16)v22 | 0x80070000;
      goto LABEL_29;
    }
    v24 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
    v10 = (*(__int64 (__fastcall **)(struct Windows::Security::Authentication::Web::Core::IWebTokenRequestResult *, __int64 *))(*(_QWORD *)a2 + 64LL))(
            a2,
            &v24);
    v5 = v10;
    if ( v10 >= 0 )
    {
      if ( !v24 )
      {
        v5 = -2138701812;
        v9 = 2156265484LL;
        v8 = 299LL;
        goto LABEL_16;
      }
      v10 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v24 + 48LL))(v24, &v22);
      v5 = v10;
      if ( v10 >= 0 )
      {
        v5 = v22;
        if ( v22 > 0 )
          v5 = (unsigned __int16)v22 | 0x80070000;
LABEL_29:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
        goto LABEL_31;
      }
      v8 = 303LL;
    }
    else
    {
      v8 = 298LL;
    }
    v9 = (unsigned int)v10;
    goto LABEL_16;
  }
  v6 = 280LL;
LABEL_3:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v6,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
    (const char *)v5);
  return v5;
}
