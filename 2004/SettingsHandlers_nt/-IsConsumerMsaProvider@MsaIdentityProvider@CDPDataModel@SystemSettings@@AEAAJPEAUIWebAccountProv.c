/*
 * XREFs of ?IsConsumerMsaProvider@MsaIdentityProvider@CDPDataModel@SystemSettings@@AEAAJPEAUIWebAccountProvider@Credentials@Security@Windows@@PEA_N@Z @ 0x1800983B4
 * Callers:
 *     ?GetConnectedMsaId@MsaIdentityProvider@CDPDataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x180097ACC (-GetConnectedMsaId@MsaIdentityProvider@CDPDataModel@SystemSettings@@AEAAJPEAPEAG@Z.c)
 *     ?GetSoleSecondaryMsaId@MsaIdentityProvider@CDPDataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x180097D68 (-GetSoleSecondaryMsaId@MsaIdentityProvider@CDPDataModel@SystemSettings@@AEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::CDPDataModel::MsaIdentityProvider::IsConsumerMsaProvider(
        SystemSettings::CDPDataModel::MsaIdentityProvider *this,
        struct Windows::Security::Credentials::IWebAccountProvider *a2,
        bool *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // eax
  int v9; // eax
  PCWSTR StringRawBuffer; // rax
  __int64 v11; // rdx
  __int64 v12; // r10
  const WCHAR *v13; // r14
  const WCHAR *v14; // r8
  const WCHAR *v15; // rcx
  bool v16; // si
  PCWSTR v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rdx
  const WCHAR *v20; // r8
  __int64 v21; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+38h]
  __int64 v24; // [rsp+88h] [rbp+48h] BYREF
  HSTRING v25; // [rsp+90h] [rbp+50h] BYREF
  HSTRING string; // [rsp+98h] [rbp+58h] BYREF

  *a3 = 0;
  string = 0LL;
  v6 = (*(__int64 (__fastcall **)(struct Windows::Security::Credentials::IWebAccountProvider *, HSTRING *))(*(_QWORD *)a2 + 48LL))(
         a2,
         &string);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v24 = 0LL;
    v8 = (**(__int64 (__fastcall ***)(struct Windows::Security::Credentials::IWebAccountProvider *, GUID *, __int64 *))a2)(
           a2,
           &GUID_4a01eb05_4e42_41d4_b518_e008a5163614,
           &v24);
    v7 = v8;
    if ( v8 >= 0 )
    {
      v25 = 0LL;
      v9 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v24 + 56LL))(v24, &v25);
      v7 = v9;
      if ( v9 >= 0 )
      {
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
        v11 = *((_QWORD *)this + 6);
        v12 = *((_QWORD *)this + 5);
        if ( v11 == -1 )
        {
          if ( v12 )
          {
            do
              ++v11;
            while ( *(_WORD *)(v12 + 2 * v11) );
          }
          else
          {
            LODWORD(v11) = 0;
          }
        }
        v13 = &pszDefault;
        v14 = &pszDefault;
        if ( StringRawBuffer )
          v14 = StringRawBuffer;
        v15 = &pszDefault;
        if ( v12 )
          v15 = (const WCHAR *)*((_QWORD *)this + 5);
        v16 = 1;
        if ( CompareStringOrdinal(v15, v11, v14, -(StringRawBuffer != 0LL), 1) != 2 )
          goto LABEL_27;
        v17 = WindowsGetStringRawBuffer(v25, 0LL);
        v18 = *((_QWORD *)this + 9);
        v19 = *((_QWORD *)this + 8);
        if ( v18 == -1 )
        {
          if ( v19 )
          {
            do
              ++v18;
            while ( *(_WORD *)(v19 + 2 * v18) );
          }
          else
          {
            LODWORD(v18) = 0;
          }
        }
        v20 = &pszDefault;
        if ( v17 )
          v20 = v17;
        if ( v19 )
          v13 = (const WCHAR *)*((_QWORD *)this + 8);
        if ( CompareStringOrdinal(v13, v18, v20, -(v17 != 0LL), 1) != 2 )
LABEL_27:
          v16 = 0;
        *a3 = v16;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x16B,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
          (const char *)(unsigned int)v9);
      }
      if ( v25 )
        WindowsDeleteString(v25);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x167,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
        (const char *)(unsigned int)v8);
    }
    v21 = v24;
    if ( v24 )
    {
      v24 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x163,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
      (const char *)(unsigned int)v6);
  }
  if ( string )
    WindowsDeleteString(string);
  return v7;
}
