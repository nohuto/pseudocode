/*
 * XREFs of ?ExtractTicketFromTokenResult@MsaIdentityProvider@CDPDataModel@SystemSettings@@AEAAJPEAUIWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@PEAPEAUHSTRING__@@@Z @ 0x180097C28
 * Callers:
 *     ?RequestAuthTicket@MsaIdentityProvider@CDPDataModel@SystemSettings@@QEAAJPEAUHWND__@@PEAPEAG@Z @ 0x180096B28 (-RequestAuthTicket@MsaIdentityProvider@CDPDataModel@SystemSettings@@QEAAJPEAUHWND__@@PEAPEAG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E304 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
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
  __int64 v10; // rcx
  int v11; // eax
  __int64 v12; // rcx
  int v13; // eax
  __int64 v14; // r9
  __int64 v15; // rdx
  int v16; // eax
  int v17; // eax
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v21; // [rsp+20h] [rbp-28h] BYREF
  _QWORD v22[4]; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+20h]
  SystemSettings::CDPDataModel::MsaIdentityProvider *v24; // [rsp+70h] [rbp+28h] BYREF
  int v25; // [rsp+78h] [rbp+30h] BYREF
  int v26; // [rsp+80h] [rbp+38h] BYREF
  __int64 v27; // [rsp+88h] [rbp+40h] BYREF

  v24 = this;
  v22[1] = -2LL;
  *a3 = 0LL;
  v5 = (*(__int64 (__fastcall **)(struct Windows::Security::Authentication::Web::Core::IWebTokenRequestResult *, SystemSettings::CDPDataModel::MsaIdentityProvider **))(*(_QWORD *)a2 + 56LL))(
         a2,
         &v24);
  if ( (v5 & 0x80000000) != 0 )
  {
    v6 = 280LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
      (const char *)v5);
    return v5;
  }
  if ( (_DWORD)v24 )
  {
    if ( (_DWORD)v24 == 1 )
    {
      v5 = -2147023673;
      goto LABEL_33;
    }
    if ( (_DWORD)v24 != 3 )
    {
      if ( (_DWORD)v24 != 5 )
      {
        v5 = -2147024344;
LABEL_34:
        v6 = 328LL;
        goto LABEL_3;
      }
      v27 = 0LL;
      v7 = (*(__int64 (__fastcall **)(struct Windows::Security::Authentication::Web::Core::IWebTokenRequestResult *, __int64 *))(*(_QWORD *)a2 + 64LL))(
             a2,
             &v27);
      v5 = v7;
      if ( v7 < 0 )
      {
        v8 = 312LL;
LABEL_15:
        v9 = (unsigned int)v7;
        goto LABEL_16;
      }
      if ( !v27 )
      {
        v5 = -2147024344;
        v9 = 2147942952LL;
        v8 = 313LL;
        goto LABEL_16;
      }
      v7 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v27 + 48LL))(v27, &v25);
      v5 = v7;
      if ( v7 < 0 )
      {
        v8 = 317LL;
        goto LABEL_15;
      }
      v5 = (unsigned __int16)v25 | 0x80070000;
      if ( v25 <= 0 )
        v5 = v25;
      goto LABEL_30;
    }
    v27 = 0LL;
    v11 = (*(__int64 (__fastcall **)(struct Windows::Security::Authentication::Web::Core::IWebTokenRequestResult *, __int64 *))(*(_QWORD *)a2 + 64LL))(
            a2,
            &v27);
    v5 = v11;
    if ( v11 >= 0 )
    {
      if ( !v27 )
      {
        v5 = -2138701812;
        v9 = 2156265484LL;
        v8 = 299LL;
        goto LABEL_16;
      }
      v11 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v27 + 48LL))(v27, &v25);
      v5 = v11;
      if ( v11 >= 0 )
      {
        v5 = (unsigned __int16)v25 | 0x80070000;
        if ( v25 <= 0 )
          v5 = v25;
LABEL_30:
        v12 = v27;
        if ( v27 )
        {
          v27 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
        }
        goto LABEL_33;
      }
      v8 = 303LL;
    }
    else
    {
      v8 = 298LL;
    }
    v9 = (unsigned int)v11;
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
      (const char *)v9);
    v10 = v27;
    if ( v27 )
    {
      v27 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    return v5;
  }
LABEL_33:
  if ( (v5 & 0x80000000) != 0 )
    goto LABEL_34;
  v21 = 0LL;
  v13 = (*(__int64 (__fastcall **)(struct Windows::Security::Authentication::Web::Core::IWebTokenRequestResult *, __int64 *))(*(_QWORD *)a2 + 48LL))(
          a2,
          &v21);
  v5 = v13;
  if ( v13 >= 0 )
  {
    v16 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v21 + 56LL))(v21, &v26);
    v5 = v16;
    if ( v16 >= 0 )
    {
      if ( v26 == 1 )
      {
        v22[0] = 0LL;
        v17 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD *))(*(_QWORD *)v21 + 48LL))(v21, 0LL, v22);
        v5 = v17;
        if ( v17 >= 0 )
          v5 = (*(__int64 (__fastcall **)(_QWORD, HSTRING *))(*(_QWORD *)v22[0] + 48LL))(v22[0], a3);
        else
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x157,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
            (const char *)(unsigned int)v17);
        v18 = v22[0];
        if ( v22[0] )
        {
          v22[0] = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
        }
        goto LABEL_47;
      }
      v5 = -2147418113;
      v14 = 2147549183LL;
      v15 = 339LL;
    }
    else
    {
      v14 = (unsigned int)v16;
      v15 = 336LL;
    }
  }
  else
  {
    v14 = (unsigned int)v13;
    v15 = 332LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v15,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
    (const char *)v14);
LABEL_47:
  v19 = v21;
  if ( v21 )
  {
    v21 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
  }
  return v5;
}
