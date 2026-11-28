/*
 * XREFs of ?CreateAndAddComponentSite@ComponentUIHostedActivationManager@@AEAAJXZ @ 0x180301D1C
 * Callers:
 *     ?EnsureApplicationActivated@ComponentUIHostedActivationManager@@AEAAJXZ @ 0x180302A18 (-EnsureApplicationActivated@ComponentUIHostedActivationManager@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0$0CN@@StringReference@Internal@Windows@@QEAA@AEAY0CN@$$CBG@Z @ 0x1800693C4 (--$-0$0CN@@StringReference@Internal@Windows@@QEAA@AEAY0CN@$$CBG@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??$ActivateInstance@V?$ComPtr@UICompositionDevice@Private@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UICompositionDevice@Private@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180300A18 (--$ActivateInstance@V-$ComPtr@UICompositionDevice@Private@Foundation@Windows@@@WRL@Microsoft@@@F.c)
 *     ??$As@UIComponentSite@Private@Foundation@Windows@@@?$ComPtr@UIComponentSitePicker@Private@Foundation@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIComponentSite@Private@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180300AC0 (--$As@UIComponentSite@Private@Foundation@Windows@@@-$ComPtr@UIComponentSitePicker@Private@Founda.c)
 *     ??$As@UIComponentSitePrivate@@@?$ComPtr@UIComponentSitePicker@Private@Foundation@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIComponentSitePrivate@@@WRL@Microsoft@@@Details@12@@Z @ 0x180300B04 (--$As@UIComponentSitePrivate@@@-$ComPtr@UIComponentSitePicker@Private@Foundation@Windows@@@WRL@M.c)
 *     ??$As@UIHostPrivate@Core@ApplicationModel@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIHostPrivate@Core@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180300B48 (--$As@UIHostPrivate@Core@ApplicationModel@Windows@@@-$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBA.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall ComponentUIHostedActivationManager::CreateAndAddComponentSite(
        ComponentUIHostedActivationManager *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  int v4; // eax
  __int64 v5; // rdx
  __int64 v6; // rbx
  int v7; // eax
  __int64 v8; // rdx
  int v9; // eax
  __int64 v10; // rdx
  __int64 *v11; // rax
  int v12; // eax
  int v13; // eax
  __int64 v14; // rdx
  __int64 (__fastcall ***v16)(_QWORD, GUID *, char *); // [rsp+28h] [rbp-19h] BYREF
  __int64 v17; // [rsp+30h] [rbp-11h] BYREF
  __int64 (__fastcall ***v18)(_QWORD, GUID *, __int64 *); // [rsp+38h] [rbp-9h] BYREF
  __int64 v19; // [rsp+40h] [rbp-1h] BYREF
  __int64 v20; // [rsp+48h] [rbp+7h] BYREF
  __int64 v21; // [rsp+50h] [rbp+Fh] BYREF
  HSTRING v22[2]; // [rsp+58h] [rbp+17h] BYREF
  HSTRING string; // [rsp+68h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]

  v22[1] = (HSTRING)-2LL;
  v19 = 0LL;
  v2 = Microsoft::WRL::ComPtr<IInspectable>::As<Windows::ApplicationModel::Core::IHostPrivate>(
         (_QWORD *)this + 32,
         &v19);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v16 = 0LL;
    v4 = (*(__int64 (__fastcall **)(_QWORD, HSTRING *))(**((_QWORD **)this + 49) + 32LL))(*((_QWORD *)this + 49), v22);
    v3 = v4;
    if ( v4 < 0 )
    {
      v5 = 274LL;
LABEL_11:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v5,
        (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        (const char *)(unsigned int)v4);
LABEL_36:
      Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v16);
      goto LABEL_37;
    }
    v6 = v19;
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v16);
    v4 = (*(__int64 (__fastcall **)(__int64, HSTRING, _QWORD))(*(_QWORD *)v6 + 56LL))(v6, v22[0], &v16);
    v3 = v4;
    if ( v4 < 0 )
    {
      v5 = 275LL;
      goto LABEL_11;
    }
    v4 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall ***)(_QWORD, GUID *, char *)))(*(_QWORD *)v19 + 64LL))(
           v19,
           v16);
    v3 = v4;
    if ( v4 < 0 )
    {
      v5 = 278LL;
      goto LABEL_11;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 34);
    v4 = (**v16)(v16, &GUID_9e987a71_7f34_4d85_9738_d1498fa9fbda, (char *)this + 272);
    v3 = v4;
    if ( v4 < 0 )
    {
      v5 = 281LL;
      goto LABEL_11;
    }
    v21 = 0LL;
    v7 = Microsoft::WRL::ComPtr<Windows::Foundation::Private::IComponentSitePicker>::As<Windows::Foundation::Private::IComponentSite>(
           (_QWORD *)this + 34,
           &v21);
    v3 = v7;
    if ( v7 < 0 )
    {
      v8 = 283LL;
LABEL_16:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v8,
        (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        (const char *)(unsigned int)v7);
LABEL_35:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
      goto LABEL_36;
    }
    v7 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v21 + 88LL))(v21, (char *)this + 204);
    v3 = v7;
    if ( v7 < 0 )
    {
      v8 = 286LL;
      goto LABEL_16;
    }
    v20 = 0LL;
    v9 = Microsoft::WRL::ComPtr<Windows::Foundation::Private::IComponentSitePicker>::As<IComponentSitePrivate>(
           (_QWORD *)this + 34,
           &v20);
    v3 = v9;
    if ( v9 < 0 )
    {
      v10 = 289LL;
LABEL_21:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v10,
        (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        (const char *)(unsigned int)v9);
LABEL_34:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
      goto LABEL_35;
    }
    v9 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v20 + 48LL))(v20, (char *)this + 236);
    v3 = v9;
    if ( v9 < 0 )
    {
      v10 = 292LL;
      goto LABEL_21;
    }
    v18 = 0LL;
    v11 = (__int64 *)Windows::Internal::StringReference::StringReference(
                       &string,
                       L"Windows.Foundation.Private.CompositionDevice");
    v12 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::Private::ICompositionDevice>>(
            *v11,
            (__int64 *)&v18);
    v3 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x128,
        (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        (const char *)(unsigned int)v12);
LABEL_33:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
      goto LABEL_34;
    }
    v17 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
    v13 = (**v18)(v18, &GUID_2f4688bd_7f61_4b95_adcf_248d89e971bc, &v17);
    v3 = v13;
    if ( v13 >= 0 )
    {
      v13 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v17 + 32LL))(v17, *((_QWORD *)this + 35));
      v3 = v13;
      if ( v13 >= 0 )
      {
        v13 = (*(__int64 (__fastcall **)(_QWORD, __int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(**((_QWORD **)this + 34) + 64LL))(
                *((_QWORD *)this + 34),
                v18);
        v3 = v13;
        if ( v13 >= 0 )
        {
          v3 = 0;
          goto LABEL_32;
        }
        v14 = 303LL;
      }
      else
      {
        v14 = 301LL;
      }
    }
    else
    {
      v14 = 299LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
      (const char *)(unsigned int)v13);
LABEL_32:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
    goto LABEL_33;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x10D,
    (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
    (const char *)(unsigned int)v2);
LABEL_37:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  return v3;
}
