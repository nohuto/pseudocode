/*
 * XREFs of ?Invoke@PCSystemShieldProviderItem@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18005F2A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180089E70 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0V?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBV?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x1800C3A88 (--$-0V-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800C3B38 (--$GetActivationFactory@V-$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@.c)
 *     ??$?0$0BI@@StringReference@Internal@Windows@@QEAA@AEAY0BI@$$CBG@Z @ 0x1800CD800 (--$-0$0BI@@StringReference@Internal@Windows@@QEAA@AEAY0BI@$$CBG@Z.c)
 *     ??$As@UILauncherStatics@System@Windows@@@?$ComPtr@UIActivationFactory@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UILauncherStatics@System@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18010C260 (--$As@UILauncherStatics@System@Windows@@@-$ComPtr@UIActivationFactory@@@WRL@Microsoft@@QEBAJV-$C.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIActivationFactory@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIActivationFactory@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18010C2DC (--$GetActivationFactory@V-$ComPtr@UIActivationFactory@@@WRL@Microsoft@@@Foundation@Windows@@YAJP.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall SystemSettings::DataModel::PCSystemShieldProviderItem::Invoke(
        SystemSettings::DataModel::PCSystemShieldProviderItem *this,
        HWND a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 v4; // rdi
  __int64 v5; // rbx
  int v6; // eax
  const unsigned __int16 *v7; // rdx
  _QWORD *v8; // rax
  int v9; // eax
  int v10; // eax
  __int64 v11; // rbx
  int v12; // eax
  __int64 v14; // [rsp+20h] [rbp-60h] BYREF
  __int64 v15; // [rsp+28h] [rbp-58h] BYREF
  __int64 v16; // [rsp+30h] [rbp-50h] BYREF
  __int64 v17; // [rsp+38h] [rbp-48h] BYREF
  __int64 v18[2]; // [rsp+40h] [rbp-40h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-30h] BYREF
  __int64 v20; // [rsp+68h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  v18[1] = -2LL;
  v18[0] = 0LL;
  v20 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Windows.Foundation.Uri", 0x17u, 0x16u);
  v2 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory>>(
         v20,
         v18);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v14 = 0LL;
    v4 = v18[0];
    v5 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v4 + 48LL))(v4, *(_QWORD *)(v5 + 24), &v14);
    v3 = v6;
    if ( v6 >= 0 )
    {
      v17 = 0LL;
      v8 = (_QWORD *)Windows::Internal::StringReference::StringReference(
                       (HSTRING *)&hstringHeader,
                       (const unsigned __int16 (*)[24])v7);
      v9 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<IActivationFactory>>(*v8, &v17);
      v3 = v9;
      if ( v9 >= 0 )
      {
        v16 = 0LL;
        v10 = Microsoft::WRL::ComPtr<IActivationFactory>::As<Windows::System::ILauncherStatics>(&v17, &v16);
        v3 = v10;
        if ( v10 >= 0 )
        {
          v15 = 0LL;
          v11 = v16;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
          v12 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v11 + 64LL))(v11, v14, &v15);
          v3 = v12;
          if ( v12 >= 0 )
            v3 = 0;
          else
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xAA,
              (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\defender\\defender.cpp",
              (const char *)(unsigned int)v12,
              v14);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xA7,
            (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\defender\\defender.cpp",
            (const char *)(unsigned int)v10,
            v14);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xA4,
          (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\defender\\defender.cpp",
          (const char *)(unsigned int)v9,
          v14);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xA1,
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\defender\\defender.cpp",
        (const char *)(unsigned int)v6,
        v14);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x9E,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\defender\\defender.cpp",
      (const char *)(unsigned int)v2,
      v14);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v18);
  return v3;
}
