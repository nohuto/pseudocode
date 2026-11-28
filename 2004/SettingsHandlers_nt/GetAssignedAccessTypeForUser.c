/*
 * XREFs of GetAssignedAccessTypeForUser @ 0x18023283C
 * Callers:
 *     IsUserAssignedAccessSingleApp @ 0x180232C14 (IsUserAssignedAccessSingleApp.c)
 *     IsCurrentUserAssignedAccessMultiApp @ 0x180232C84 (IsCurrentUserAssignedAccessMultiApp.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18001745C (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?Initialize@AssignedAccessConfigStoreHelper@AssignedAccess@Internal@Windows@@AEAA_NXZ @ 0x180233160 (-Initialize@AssignedAccessConfigStoreHelper@AssignedAccess@Internal@Windows@@AEAA_NXZ.c)
 *     ?DoesTargetProfileExist@AssignedAccessConfigStoreHelper@AssignedAccess@Internal@Windows@@QEAA_NPEBG@Z @ 0x180233210 (-DoesTargetProfileExist@AssignedAccessConfigStoreHelper@AssignedAccess@Internal@Windows@@QEAA_NP.c)
 *     ?DoesGroupConfigExist@AssignedAccessConfigStoreHelper@AssignedAccess@Internal@Windows@@QEAA_NXZ @ 0x18023339C (-DoesGroupConfigExist@AssignedAccessConfigStoreHelper@AssignedAccess@Internal@Windows@@QEAA_NXZ.c)
 *     ?IsGlobalProfileConfigured@AssignedAccessConfigStoreHelper@AssignedAccess@Internal@Windows@@QEAA_NXZ @ 0x180233520 (-IsGlobalProfileConfigured@AssignedAccessConfigStoreHelper@AssignedAccess@Internal@Windows@@QEAA.c)
 *     ??0AAManagerHelper@AssignedAccess@Internal@Windows@@QEAA@XZ @ 0x18023393C (--0AAManagerHelper@AssignedAccess@Internal@Windows@@QEAA@XZ.c)
 *     ?GetAssignedAccessConfiguration@AAManagerHelper@AssignedAccess@Internal@Windows@@AEAAJPEAPEAUIAssignedAccessConfiguration@234@@Z @ 0x1802339BC (-GetAssignedAccessConfiguration@AAManagerHelper@AssignedAccess@Internal@Windows@@AEAAJPEAPEAUIAs.c)
 *     Windows::Internal::AssignedAccess::AssignedAccessConfigurationHelper::FindUserInfoIf__lambda_661bc23c674c805837064d315685ee67___ @ 0x180233A24 (Windows--Internal--AssignedAccess--AssignedAccessConfigurationHelper--FindUserInfoIf__lambda_661.c)
 *     ??2@YAPEAX_K@Z @ 0x180236298 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetAssignedAccessTypeForUser(unsigned __int16 *a1, char a2, _DWORD *a3)
{
  Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper *v6; // rax
  Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper *v7; // rdi
  Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper *v8; // rbx
  int v9; // esi
  int v10; // eax
  struct Windows::Internal::AssignedAccess::IAssignedAccessConfiguration *v11; // rcx
  int UserInfoIf__lambda_661bc23c674c805837064d315685ee67; // eax
  __int64 v13; // rax
  __int64 *v14; // rdi
  struct Windows::Internal::AssignedAccess::IAssignedAccessConfiguration *v15; // rcx
  int v16; // eax
  struct Windows::Internal::AssignedAccess::IAssignedAccessConfiguration *v17; // rcx
  int AssignedAccessConfiguration; // eax
  struct Windows::Internal::AssignedAccess::IAssignedAccessConfiguration *v19; // rdi
  HSTRING_HEADER *v20; // rax
  int v21; // eax
  __int64 v22; // rdx
  __int64 *v24; // [rsp+20h] [rbp-60h] BYREF
  struct Windows::Internal::AssignedAccess::IAssignedAccessConfiguration *v25; // [rsp+28h] [rbp-58h] BYREF
  struct Windows::Internal::AssignedAccess::IAssignedAccessConfiguration *v26; // [rsp+30h] [rbp-50h] BYREF
  unsigned __int16 *v27; // [rsp+38h] [rbp-48h] BYREF
  const WCHAR *v28; // [rsp+40h] [rbp-40h] BYREF
  _QWORD v29[2]; // [rsp+48h] [rbp-38h] BYREF
  HSTRING_HEADER v30; // [rsp+58h] [rbp-28h] BYREF
  __int64 v31; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  v6 = (Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper *)operator new(0x20uLL);
  v7 = v6;
  if ( v6 )
  {
    *((_QWORD *)v6 + 3) = 0LL;
    *(_QWORD *)v6 = 0LL;
    *((_QWORD *)v6 + 1) = 0LL;
    *((_QWORD *)v6 + 2) = 0LL;
  }
  else
  {
    v7 = 0LL;
  }
  v8 = v7;
  if ( !v7 || !Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper::Initialize(v7) )
  {
    v8 = 0LL;
    if ( !v7 )
    {
LABEL_54:
      v9 = -2147418113;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2B,
        (__int64)"onecoreuap\\base\\embedded\\sys\\lockdown\\config\\lib\\assignedaccessconfig.cpp",
        (const char *)0x8000FFFFLL);
      goto LABEL_55;
    }
    if ( *(_QWORD *)v7 )
    {
      CoTaskMemFree(*(LPVOID *)v7);
      *(_QWORD *)v7 = 0LL;
    }
    *((_QWORD *)v7 + 1) = 0LL;
    *((_QWORD *)v7 + 2) = 0LL;
    operator delete(v7);
    v7 = 0LL;
  }
  if ( !v7 )
    goto LABEL_54;
  if ( !Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper::DoesTargetProfileExist(v8, a1)
    && !Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper::DoesGroupConfigExist(v8)
    && !Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper::IsGlobalProfileConfigured(v8) )
  {
    *a3 = 0;
    v9 = 0;
    goto LABEL_55;
  }
  Windows::Internal::AssignedAccess::AAManagerHelper::AAManagerHelper((Windows::Internal::AssignedAccess::AAManagerHelper *)v29);
  *a3 = 0;
  if ( !a2 )
  {
    v28 = (const WCHAR *)a1;
    v26 = 0LL;
    AssignedAccessConfiguration = Windows::Internal::AssignedAccess::AAManagerHelper::GetAssignedAccessConfiguration(
                                    (Windows::Internal::AssignedAccess::AAManagerHelper *)v29,
                                    &v26);
    v9 = AssignedAccessConfiguration;
    if ( AssignedAccessConfiguration >= 0 )
    {
      v19 = v26;
      v24 = 0LL;
      v20 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v30, &v28);
      v21 = (*(__int64 (__fastcall **)(struct Windows::Internal::AssignedAccess::IAssignedAccessConfiguration *, PVOID, __int64 **))(*(_QWORD *)v19 + 96LL))(
              v19,
              v20[1].Reserved.Reserved1,
              &v24);
      v31 = 0LL;
      v9 = v21;
      if ( v21 >= 0 )
      {
        if ( !v24 )
        {
          v15 = v26;
LABEL_25:
          if ( v15 )
            (*(void (__fastcall **)(struct Windows::Internal::AssignedAccess::IAssignedAccessConfiguration *))(*(_QWORD *)v15 + 16LL))(v15);
          goto LABEL_27;
        }
        v21 = (*(__int64 (__fastcall **)(__int64 *, _DWORD *))(*v24 + 80))(v24, a3);
        v9 = v21;
        if ( v21 >= 0 )
        {
          if ( v24 )
            (*(void (__fastcall **)(__int64 *))(*v24 + 16))(v24);
          v17 = v26;
          goto LABEL_49;
        }
        v22 = 218LL;
      }
      else
      {
        v22 = 216LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v22,
        (__int64)"onecoreuap\\base\\embedded\\sys\\lockdown\\config\\lib\\aamanagerhelper.cpp",
        (const char *)(unsigned int)v21);
      if ( v24 )
        (*(void (__fastcall **)(__int64 *))(*v24 + 16))(v24);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xD6,
        (__int64)"onecoreuap\\base\\embedded\\sys\\lockdown\\config\\lib\\aamanagerhelper.cpp",
        (const char *)(unsigned int)AssignedAccessConfiguration);
    }
    v11 = v26;
LABEL_36:
    if ( v11 )
      (*(void (__fastcall **)(struct Windows::Internal::AssignedAccess::IAssignedAccessConfiguration *))(*(_QWORD *)v11 + 16LL))(v11);
    goto LABEL_52;
  }
  v27 = a1;
  v25 = 0LL;
  v10 = Windows::Internal::AssignedAccess::AAManagerHelper::GetAssignedAccessConfiguration(
          (Windows::Internal::AssignedAccess::AAManagerHelper *)v29,
          &v25);
  v9 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xBF,
      (__int64)"onecoreuap\\base\\embedded\\sys\\lockdown\\config\\lib\\aamanagerhelper.cpp",
      (const char *)(unsigned int)v10);
LABEL_18:
    v11 = v25;
    goto LABEL_36;
  }
  v24 = 0LL;
  UserInfoIf__lambda_661bc23c674c805837064d315685ee67 = Windows::Internal::AssignedAccess::AssignedAccessConfigurationHelper::FindUserInfoIf__lambda_661bc23c674c805837064d315685ee67___(
                                                          &v27,
                                                          v25,
                                                          &v24);
  v9 = UserInfoIf__lambda_661bc23c674c805837064d315685ee67;
  if ( UserInfoIf__lambda_661bc23c674c805837064d315685ee67 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xCB,
      (__int64)"onecoreuap\\base\\embedded\\sys\\lockdown\\config\\lib\\aamanagerhelper.cpp",
      (const char *)(unsigned int)UserInfoIf__lambda_661bc23c674c805837064d315685ee67);
    if ( !v24 )
      goto LABEL_18;
    v13 = *v24;
LABEL_22:
    (*(void (**)(void))(v13 + 16))();
    goto LABEL_18;
  }
  v14 = v24;
  if ( !v24 )
  {
    v15 = v25;
    goto LABEL_25;
  }
  v16 = (*(__int64 (__fastcall **)(__int64 *, _DWORD *))(*v24 + 80))(v24, a3);
  v9 = v16;
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xCE,
      (__int64)"onecoreuap\\base\\embedded\\sys\\lockdown\\config\\lib\\aamanagerhelper.cpp",
      (const char *)(unsigned int)v16);
    v13 = *v14;
    goto LABEL_22;
  }
  (*(void (__fastcall **)(__int64 *))(*v14 + 16))(v14);
  v17 = v25;
LABEL_49:
  if ( v17 )
    (*(void (__fastcall **)(struct Windows::Internal::AssignedAccess::IAssignedAccessConfiguration *))(*(_QWORD *)v17 + 16LL))(v17);
  v9 = 0;
LABEL_52:
  if ( v9 >= 0 )
  {
LABEL_27:
    v9 = 0;
    goto LABEL_28;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x33,
    (__int64)"onecoreuap\\base\\embedded\\sys\\lockdown\\config\\lib\\assignedaccessconfig.cpp",
    (const char *)(unsigned int)v9);
LABEL_28:
  if ( v29[0] )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v29[0] + 16LL))(v29[0]);
LABEL_55:
  if ( v8 )
  {
    if ( *(_QWORD *)v8 )
    {
      CoTaskMemFree(*(LPVOID *)v8);
      *(_QWORD *)v8 = 0LL;
    }
    *((_QWORD *)v8 + 1) = 0LL;
    *((_QWORD *)v8 + 2) = 0LL;
    operator delete(v8);
  }
  return (unsigned int)v9;
}
