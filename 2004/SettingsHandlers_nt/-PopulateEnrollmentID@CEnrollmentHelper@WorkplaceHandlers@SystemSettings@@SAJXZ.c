/*
 * XREFs of ?PopulateEnrollmentID@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAJXZ @ 0x18014F5DC
 * Callers:
 *     ?AddEnrollmentToSettingsList@CCorpDeviceManagementEnrollmentCollection@WorkplaceHandlers@SystemSettings@@AEAAJPEBGW4EnrollmentEnrollType@@@Z @ 0x18014A17C (-AddEnrollmentToSettingsList@CCorpDeviceManagementEnrollmentCollection@WorkplaceHandlers@SystemS.c)
 *     ??0CAccountEnthusiast@WorkplaceHandlers@SystemSettings@@QEAA@XZ @ 0x18014D0D0 (--0CAccountEnthusiast@WorkplaceHandlers@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Assign_rv@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX$$QEAV12@@Z @ 0x180014D98 (-_Assign_rv@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX$$QEAV12@@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x1800151E8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?insert@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K0G@Z @ 0x180049374 (-insert@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_K0G@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z @ 0x1800D4768 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KG@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180236298 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
__int64 SystemSettings::WorkplaceHandlers::CEnrollmentHelper::PopulateEnrollmentID(void)
{
  __int64 v0; // rdi
  OLECHAR *v1; // rax
  __int64 v2; // rcx
  volatile signed __int32 *v3; // rbx
  __int64 DatabaseManagerInstance; // rbx
  int v5; // eax
  unsigned int v6; // ebx
  int v7; // eax
  __int64 v8; // rdx
  unsigned __int64 v9; // r8
  void **v10; // rax
  void **v11; // rax
  const WCHAR *v12; // rcx
  WCHAR *v13; // rax
  unsigned __int64 v14; // rdx
  __int64 v15; // rcx
  _QWORD *v16; // rcx
  __int64 v18; // [rsp+28h] [rbp-49h] BYREF
  _QWORD *v19; // [rsp+30h] [rbp-41h] BYREF
  BSTR bstrString; // [rsp+38h] [rbp-39h] BYREF
  int v21; // [rsp+40h] [rbp-31h]
  __int64 v22; // [rsp+48h] [rbp-29h]
  __int64 v23; // [rsp+50h] [rbp-21h]
  __int64 v24; // [rsp+58h] [rbp-19h]
  PCNZWCH sourceString[2]; // [rsp+60h] [rbp-11h] BYREF
  __int64 v26; // [rsp+70h] [rbp-1h]
  unsigned __int64 v27; // [rsp+78h] [rbp+7h]
  void *v28[2]; // [rsp+80h] [rbp+Fh] BYREF
  __int64 v29; // [rsp+90h] [rbp+1Fh]
  unsigned __int64 v30; // [rsp+98h] [rbp+27h]
  void *v31[3]; // [rsp+A0h] [rbp+2Fh] BYREF
  unsigned __int64 v32; // [rsp+B8h] [rbp+47h]
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  v22 = -2LL;
  v21 = 0;
  SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_value = 0LL;
  v0 = -1LL;
  if ( !SystemSettings::WorkplaceHandlers::CEnrollmentHelper::spAccountEnthusiastSingleton )
  {
    v1 = (OLECHAR *)operator new(0x28uLL);
    v2 = (__int64)v1;
    bstrString = v1;
    if ( v1 )
    {
      *((_DWORD *)v1 + 2) = 1;
      *((_DWORD *)v1 + 3) = 1;
      *(_QWORD *)v1 = &std::_Ref_count_obj<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>>>::`vftable';
      *((_QWORD *)v1 + 2) = &SystemSettings::WorkplaceHandlers::CAccountEnthusiastData::`vftable';
      *((_QWORD *)v1 + 3) = 0LL;
      *((_QWORD *)v1 + 4) = 0LL;
    }
    else
    {
      v2 = 0LL;
    }
    v21 = 1;
    v24 = 0LL;
    v23 = 0LL;
    v3 = (volatile signed __int32 *)qword_18039B8B8;
    qword_18039B8B8 = v2;
    SystemSettings::WorkplaceHandlers::CEnrollmentHelper::spAccountEnthusiastSingleton = v2 + 16;
    if ( v3 )
    {
      if ( !_InterlockedDecrement(v3 + 2) )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v3)(v3);
        if ( !_InterlockedDecrement(v3 + 3) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 8LL))(v3);
      }
    }
  }
  v19 = 0LL;
  v18 = 0LL;
  DatabaseManagerInstance = GetDatabaseManagerInstance();
  v5 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD **))(*(_QWORD *)DatabaseManagerInstance + 32LL))(
         DatabaseManagerInstance,
         20979809LL,
         &v19);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x35,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\enrollmenthelper.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_38;
  }
  v6 = (*(__int64 (__fastcall **)(_QWORD *, __int64 *))(*v19 + 24LL))(v19, &v18);
  if ( !v6 )
  {
    if ( SystemSettings::WorkplaceHandlers::CEnrollmentHelper::spAccountEnthusiastSingleton )
    {
      bstrString = 0LL;
      v7 = (*(__int64 (__fastcall **)(__int64, BSTR *))(*(_QWORD *)v18 + 32LL))(v18, &bstrString);
      v6 = v7;
      if ( v7 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x3F,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\enrollmenthelper.cpp",
          (const char *)(unsigned int)v7);
        if ( bstrString )
          SysFreeString(bstrString);
        goto LABEL_38;
      }
      if ( SystemSettings::WorkplaceHandlers::CEnrollmentHelper::spAccountEnthusiastSingleton )
      {
        v8 = -1LL;
        do
          ++v8;
        while ( bstrString[v8] );
        WindowsCreateString(
          bstrString,
          v8,
          (HSTRING *)(SystemSettings::WorkplaceHandlers::CEnrollmentHelper::spAccountEnthusiastSingleton + 8));
      }
      v32 = 7LL;
      v31[2] = 0LL;
      LOWORD(v31[0]) = 0;
      if ( *bstrString )
      {
        v9 = -1LL;
        do
          ++v9;
        while ( bstrString[v9] );
      }
      else
      {
        v9 = 0LL;
      }
      std::wstring::assign(v31, (char *)bstrString, v9);
      v10 = std::wstring::insert(v31, 0LL, 1uLL, 123);
      v30 = 7LL;
      v29 = 0LL;
      LOWORD(v28[0]) = 0;
      std::wstring::_Assign_rv(v28, v10);
      v11 = std::wstring::append(v28, 1uLL, 125);
      v27 = 7LL;
      v26 = 0LL;
      LOWORD(sourceString[0]) = 0;
      std::wstring::_Assign_rv(sourceString, v11);
      if ( v30 >= 8 )
        operator delete(v28[0]);
      v30 = 7LL;
      v29 = 0LL;
      LOWORD(v28[0]) = 0;
      if ( v32 >= 8 )
        operator delete(v31[0]);
      v12 = (const WCHAR *)sourceString;
      v13 = (WCHAR *)sourceString[0];
      v14 = v27;
      if ( v27 >= 8 )
        v12 = sourceString[0];
      if ( SystemSettings::WorkplaceHandlers::CEnrollmentHelper::spAccountEnthusiastSingleton )
      {
        do
          ++v0;
        while ( v12[v0] );
        WindowsCreateString(
          v12,
          v0,
          (HSTRING *)(SystemSettings::WorkplaceHandlers::CEnrollmentHelper::spAccountEnthusiastSingleton + 16));
        v14 = v27;
        v13 = (WCHAR *)sourceString[0];
      }
      if ( v14 >= 8 )
        operator delete(v13);
      v27 = 7LL;
      v26 = 0LL;
      LOWORD(sourceString[0]) = 0;
      if ( bstrString )
        SysFreeString(bstrString);
    }
    v6 = 0;
  }
LABEL_38:
  v15 = v18;
  if ( v18 )
  {
    v18 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
  v16 = v19;
  if ( v19 )
  {
    v19 = 0LL;
    (*(void (__fastcall **)(_QWORD *, _QWORD))(*v16 + 16LL))(v16, *v16);
  }
  return v6;
}
