/*
 * XREFs of ?GetCurrentUserConnectedState@@YAJPEA_N@Z @ 0x1801C9ABC
 * Callers:
 *     ??0CMeteredSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180150B4C (--0CMeteredSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$BlockOnCompletionAndGetResults@PEAU?$IVectorView@PEAVWebAccount@Credentials@Security@Windows@@@Collections@Foundation@Windows@@U1234@@@YAJPEAU?$IAsyncOperation@PEAU?$IVectorView@PEAVWebAccount@Credentials@Security@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@V?$ComPtrRef@V?$ComPtr@U?$IVectorView@PEAVWebAccount@Credentials@Security@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x180098694 (--$BlockOnCompletionAndGetResults@PEAU-$IVectorView@PEAVWebAccount@Credentials@Security@Windows@.c)
 *     IsAccountConnected @ 0x1801C98DC (IsAccountConnected.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 *     RaiseException_0 @ 0x180237610 (RaiseException_0.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetCurrentUserConnectedState(bool *a1)
{
  HSTRING v2; // rbx
  int ActivationFactory; // eax
  unsigned int v4; // ebx
  int v5; // eax
  int v6; // eax
  __int64 v7; // rdx
  unsigned int v8; // ebx
  int (__fastcall ***v9)(_QWORD, GUID *, __int64 *); // rcx
  int (__fastcall ***v10)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  int (__fastcall ***v15)(_QWORD, GUID *, __int64 *); // [rsp+20h] [rbp-50h] BYREF
  unsigned int v16; // [rsp+28h] [rbp-48h] BYREF
  __int64 v17; // [rsp+30h] [rbp-40h] BYREF
  __int64 v18; // [rsp+38h] [rbp-38h] BYREF
  __int64 v19; // [rsp+40h] [rbp-30h] BYREF
  HSTRING string; // [rsp+48h] [rbp-28h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  v18 = 0LL;
  *a1 = 0;
  if ( WindowsCreateStringReference(
         L"Windows.Internal.Security.Authentication.Web.TokenBrokerInternal",
         0x40u,
         &hstringHeader,
         &string) < 0 )
    RaiseException_0(0xC000000D, 1u, 0, 0LL);
  v2 = string;
  if ( v18 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
  ActivationFactory = RoGetActivationFactory(v2, &GUID_07650a66_66ea_489d_aa90_0dabc75f3567, &v18);
  v4 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xF3,
      (__int64)"shell\\lib\\connectedidhelpers.cpp",
      (const char *)(unsigned int)ActivationFactory);
    goto LABEL_28;
  }
  v19 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v18 + 96LL))(v18, &v19);
  v4 = v5;
  if ( v5 >= 0 )
  {
    v17 = 0LL;
    v6 = BlockOnCompletionAndGetResults<Windows::Foundation::Collections::IVectorView<Windows::Security::Credentials::WebAccount *> *,Windows::Foundation::Collections::IVectorView<Windows::Security::Credentials::WebAccount *>>(
           v19,
           &v17,
           0);
    v4 = v6;
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v17 + 56LL))(v17, &v16);
      v4 = v6;
      if ( v6 >= 0 )
      {
        v8 = 0;
        if ( v16 )
        {
          while ( 1 )
          {
            v15 = 0LL;
            if ( (*(int (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v17 + 48LL))(v17, v8, &v15) >= 0 )
            {
              if ( IsAccountConnected(&v15) )
                break;
            }
            v9 = v15;
            if ( v15 )
            {
              v15 = 0LL;
              ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v9)[2])(v9);
            }
            if ( ++v8 >= v16 )
              goto LABEL_23;
          }
          v10 = v15;
          *a1 = 1;
          if ( v10 )
          {
            v15 = 0LL;
            ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v10)[2])(v10);
          }
        }
LABEL_23:
        v4 = 0;
        goto LABEL_24;
      }
      v7 = 253LL;
    }
    else
    {
      v7 = 249LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shell\\lib\\connectedidhelpers.cpp",
      (const char *)(unsigned int)v6);
LABEL_24:
    v11 = v17;
    if ( v17 )
    {
      v17 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
    goto LABEL_26;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xF7,
    (__int64)"shell\\lib\\connectedidhelpers.cpp",
    (const char *)(unsigned int)v5);
LABEL_26:
  v12 = v19;
  if ( v19 )
  {
    v19 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
LABEL_28:
  v13 = v18;
  if ( v18 )
  {
    v18 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  return v4;
}
