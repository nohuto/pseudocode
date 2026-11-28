/*
 * XREFs of ?GetAssignedAccessTypeForUserWithGroup@AAManagerHelper@AssignedAccess@Internal@Windows@@AEAAJPEBGPEAW4AssignedAccessType@234@@Z @ 0x1803DD8FC
 * Callers:
 *     GetAssignedAccessTypeForUser_0 @ 0x180049820 (GetAssignedAccessTypeForUser_0.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180058538 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180127BB0 (--1-$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?GetAssignedAccessConfiguration@AAManagerHelper@AssignedAccess@Internal@Windows@@AEAAJPEAPEAUIAssignedAccessConfiguration@234@@Z @ 0x1803DD88C (-GetAssignedAccessConfiguration@AAManagerHelper@AssignedAccess@Internal@Windows@@AEAAJPEAPEAUIAs.c)
 */

__int64 __fastcall Windows::Internal::AssignedAccess::AAManagerHelper::GetAssignedAccessTypeForUserWithGroup(
        Windows::Internal::AssignedAccess::AAManagerHelper *this,
        const WCHAR *a2,
        enum Windows::Internal::AssignedAccess::AssignedAccessType *a3)
{
  int AssignedAccessConfiguration; // eax
  unsigned int v5; // r8d
  unsigned int v6; // ebx
  struct Windows::Internal::AssignedAccess::IAssignedAccessConfiguration *v7; // rbx
  __int64 v8; // rax
  int v9; // eax
  __int64 v10; // rdx
  __int64 v12; // [rsp+20h] [rbp-40h] BYREF
  struct Windows::Internal::AssignedAccess::IAssignedAccessConfiguration *v13; // [rsp+28h] [rbp-38h] BYREF
  const WCHAR *v14; // [rsp+30h] [rbp-30h] BYREF
  _BYTE v15[32]; // [rsp+38h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  *(_DWORD *)a3 = 0;
  v13 = 0LL;
  v14 = a2;
  AssignedAccessConfiguration = Windows::Internal::AssignedAccess::AAManagerHelper::GetAssignedAccessConfiguration(
                                  this,
                                  &v13);
  v6 = AssignedAccessConfiguration;
  if ( AssignedAccessConfiguration >= 0 )
  {
    v7 = v13;
    v12 = 0LL;
    v8 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v15, &v14, v5);
    v9 = (*(__int64 (__fastcall **)(struct Windows::Internal::AssignedAccess::IAssignedAccessConfiguration *, _QWORD, __int64 *))(*(_QWORD *)v7 + 64LL))(
           v7,
           *(_QWORD *)(v8 + 24),
           &v12);
    v6 = v9;
    if ( v9 >= 0 )
    {
      if ( !v12
        || (v9 = (*(__int64 (__fastcall **)(__int64, enum Windows::Internal::AssignedAccess::AssignedAccessType *))(*(_QWORD *)v12 + 80LL))(
                   v12,
                   a3),
            v6 = v9,
            v9 >= 0) )
      {
        v6 = 0;
        goto LABEL_10;
      }
      v10 = 212LL;
    }
    else
    {
      v10 = 210LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"onecoreuap\\base\\embedded\\sys\\lockdown\\config\\lib\\aamanagerhelper.cpp",
      (const char *)(unsigned int)v9);
LABEL_10:
    wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>(&v12);
    goto LABEL_11;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xD0,
    (__int64)"onecoreuap\\base\\embedded\\sys\\lockdown\\config\\lib\\aamanagerhelper.cpp",
    (const char *)(unsigned int)AssignedAccessConfiguration);
LABEL_11:
  wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)&v13);
  return v6;
}
