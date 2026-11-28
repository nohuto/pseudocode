/*
 * XREFs of ?PopulateEnrollmentID@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAJXZ @ 0x1801B5464
 * Callers:
 *     ?CreateInstance@CEnrollmentProfileSetting@WorkplaceHandlers@SystemSettings@@SAJPEBGW4EnrollmentEnrollType@@PEAPEAV123@@Z @ 0x1801AD61C (-CreateInstance@CEnrollmentProfileSetting@WorkplaceHandlers@SystemSettings@@SAJPEBGW4EnrollmentE.c)
 *     ??0CAccountEnthusiast@WorkplaceHandlers@SystemSettings@@QEAA@XZ @ 0x1801B2978 (--0CAccountEnthusiast@WorkplaceHandlers@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18000A1F0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18000DB60 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??$make_shared@VCAccountEnthusiastData@WorkplaceHandlers@SystemSettings@@@std@@YA?AV?$shared_ptr@VCAccountEnthusiastData@WorkplaceHandlers@SystemSettings@@@0@XZ @ 0x18001236C (--$make_shared@VCAccountEnthusiastData@WorkplaceHandlers@SystemSettings@@@std@@YA-AV-$shared_ptr.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180014F84 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093038 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x180095060 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ?insert@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K0G@Z @ 0x1800B5B74 (-insert@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_K0G@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z @ 0x1801B5874 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KG@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 SystemSettings::WorkplaceHandlers::CEnrollmentHelper::PopulateEnrollmentID(void)
{
  PCNZWCH *v0; // rax
  std::_Ref_count_base *v1; // rdx
  PCNZWCH v2; // r8
  std::_Ref_count_base *v3; // rcx
  __int64 DatabaseManagerInstance; // rbx
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rbx
  int v8; // eax
  __int64 v9; // rbx
  __int64 v10; // rdx
  _QWORD *v11; // rax
  _QWORD *v12; // rax
  _QWORD *v13; // rax
  const WCHAR *v14; // rcx
  __int64 v16; // [rsp+28h] [rbp-39h] BYREF
  __int64 v17; // [rsp+30h] [rbp-31h] BYREF
  BSTR bstrString; // [rsp+38h] [rbp-29h] BYREF
  std::_Ref_count_base *v19; // [rsp+40h] [rbp-21h]
  __int64 v20; // [rsp+48h] [rbp-19h]
  PCNZWCH sourceString[4]; // [rsp+50h] [rbp-11h] BYREF
  void *v22[4]; // [rsp+70h] [rbp+Fh] BYREF
  void *v23[4]; // [rsp+90h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  v20 = -2LL;
  SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_value = 0LL;
  if ( !SystemSettings::WorkplaceHandlers::CEnrollmentHelper::spAccountEnthusiastSingleton )
  {
    v0 = (PCNZWCH *)std::make_shared<SystemSettings::WorkplaceHandlers::CAccountEnthusiastData>(&bstrString);
    v1 = 0LL;
    v2 = 0LL;
    if ( sourceString != v0 )
    {
      v1 = (std::_Ref_count_base *)v0[1];
      v0[1] = 0LL;
      v2 = *v0;
      *v0 = 0LL;
    }
    v3 = qword_1803E4D58;
    qword_1803E4D58 = v1;
    SystemSettings::WorkplaceHandlers::CEnrollmentHelper::spAccountEnthusiastSingleton = (__int64)v2;
    if ( v3 )
      std::_Ref_count_base::_Decref(v3);
    if ( v19 )
      std::_Ref_count_base::_Decref(v19);
  }
  v17 = 0LL;
  v16 = 0LL;
  DatabaseManagerInstance = GetDatabaseManagerInstance();
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  v5 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)DatabaseManagerInstance + 32LL))(
         DatabaseManagerInstance,
         4202593LL,
         &v17);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      53LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\enrollmenthelper.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_27;
  }
  v7 = v17;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v7 + 24LL))(v7, &v16);
  if ( v6 )
    goto LABEL_27;
  if ( !SystemSettings::WorkplaceHandlers::CEnrollmentHelper::spAccountEnthusiastSingleton )
  {
LABEL_26:
    v6 = 0;
    goto LABEL_27;
  }
  bstrString = 0LL;
  v8 = (*(__int64 (__fastcall **)(__int64, BSTR *))(*(_QWORD *)v16 + 32LL))(v16, &bstrString);
  v6 = v8;
  if ( v8 >= 0 )
  {
    v9 = -1LL;
    if ( SystemSettings::WorkplaceHandlers::CEnrollmentHelper::spAccountEnthusiastSingleton )
    {
      v10 = -1LL;
      do
        ++v10;
      while ( bstrString[v10] );
      WindowsCreateString(
        bstrString,
        v10,
        (HSTRING *)(SystemSettings::WorkplaceHandlers::CEnrollmentHelper::spAccountEnthusiastSingleton + 8));
    }
    v11 = std::wstring::wstring(v23, bstrString);
    v12 = std::wstring::insert(v11, 0LL, 1uLL, 0x7Bu);
    std::wstring::wstring(v22, v12);
    v13 = (_QWORD *)std::wstring::append(v22, 1LL, 125LL);
    std::wstring::wstring(sourceString, v13);
    std::wstring::_Tidy(v22, 1, 0LL);
    std::wstring::_Tidy(v23, 1, 0LL);
    v14 = (const WCHAR *)sourceString;
    if ( sourceString[3] >= (PCNZWCH)8 )
      v14 = sourceString[0];
    if ( SystemSettings::WorkplaceHandlers::CEnrollmentHelper::spAccountEnthusiastSingleton )
    {
      do
        ++v9;
      while ( v14[v9] );
      WindowsCreateString(
        v14,
        v9,
        (HSTRING *)(SystemSettings::WorkplaceHandlers::CEnrollmentHelper::spAccountEnthusiastSingleton + 16));
    }
    std::wstring::_Tidy((void **)sourceString, 1, 0LL);
    if ( bstrString )
      SysFreeString(bstrString);
    goto LABEL_26;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    63LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\enrollmenthelper.cpp",
    (const char *)(unsigned int)v8);
  if ( bstrString )
    SysFreeString(bstrString);
LABEL_27:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  return v6;
}
