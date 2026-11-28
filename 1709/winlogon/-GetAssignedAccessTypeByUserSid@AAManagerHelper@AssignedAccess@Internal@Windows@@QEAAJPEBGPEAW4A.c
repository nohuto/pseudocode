/*
 * XREFs of ?GetAssignedAccessTypeByUserSid@AAManagerHelper@AssignedAccess@Internal@Windows@@QEAAJPEBGPEAW4AssignedAccessType@234@@Z @ 0x140034814
 * Callers:
 *     IsUserSidAssignedAccessSingleApp @ 0x140034520 (IsUserSidAssignedAccessSingleApp.c)
 * Callees:
 *     __security_check_cookie @ 0x140032090 (__security_check_cookie.c)
 *     ??1?$com_ptr_t@UIAssignedAccessConfiguration@AssignedAccess@Internal@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1400347BC (--1-$com_ptr_t@UIAssignedAccessConfiguration@AssignedAccess@Internal@Windows@@Uerr_returncode_po.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1400347DC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x1400349C4 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x140034D00 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x14004C2A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x14004C31C (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Windows::Internal::AssignedAccess::AAManagerHelper::GetAssignedAccessTypeByUserSid(
        Windows::Internal::AssignedAccess::AAManagerHelper *this,
        const WCHAR *a2,
        enum Windows::Internal::AssignedAccess::AssignedAccessType *a3)
{
  int v4; // ebx
  int v6; // eax
  __int64 v7; // rbx
  unsigned __int64 v8; // rax
  int v9; // eax
  __int64 v10; // rdx
  __int64 v12; // [rsp+20h] [rbp-40h] BYREF
  __int64 v13; // [rsp+28h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-30h] BYREF
  __int64 v15; // [rsp+48h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  *(_DWORD *)a3 = 0;
  v4 = *((_DWORD *)this + 2);
  v13 = 0LL;
  if ( v4 )
  {
    if ( v4 == -2147221164 || v4 >= 0 )
    {
LABEL_10:
      v7 = v13;
      v8 = -1LL;
      v12 = 0LL;
      v15 = 0LL;
      do
        ++v8;
      while ( a2[v8] );
      if ( v8 > 0xFFFFFFFF )
      {
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL, (int)a2, (unsigned int)a3);
        __debugbreak();
      }
      if ( (int)v8 + 1 < (unsigned int)v8 )
      {
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL, (int)a2, (unsigned int)a3);
        JUMPOUT(0x1400349C1LL);
      }
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, a2, v8 + 1, v8);
      v9 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v7 + 64LL))(v7, v15, &v12);
      v4 = v9;
      if ( v9 >= 0 )
      {
        if ( !v12
          || (v9 = (*(__int64 (__fastcall **)(__int64, enum Windows::Internal::AssignedAccess::AssignedAccessType *))(*(_QWORD *)v12 + 72LL))(
                     v12,
                     a3),
              v4 = v9,
              v9 >= 0) )
        {
          v4 = 0;
          goto LABEL_21;
        }
        v10 = 191LL;
      }
      else
      {
        v10 = 188LL;
      }
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v10,
        (unsigned int)"base\\embedded\\sys\\lockdown\\config\\aamanagerhelper.cpp",
        (const char *)(unsigned int)v9,
        v12);
LABEL_21:
      wil::com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>::~com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>(&v12);
      goto LABEL_22;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xC8,
      (unsigned int)"base\\embedded\\sys\\lockdown\\config\\aamanagerhelper.cpp",
      (const char *)(unsigned int)v4,
      v12);
  }
  else
  {
    v6 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)this + 64LL))(*(_QWORD *)this, &v13);
    v4 = v6;
    if ( v6 >= 0 )
      v4 = 0;
    else
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0xCA,
        (unsigned int)"base\\embedded\\sys\\lockdown\\config\\aamanagerhelper.cpp",
        (const char *)(unsigned int)v6,
        v12);
  }
  if ( v4 >= 0 )
    goto LABEL_10;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0xB9,
    (unsigned int)"base\\embedded\\sys\\lockdown\\config\\aamanagerhelper.cpp",
    (const char *)(unsigned int)v4,
    v12);
LABEL_22:
  wil::com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>::~com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>(&v13);
  return (unsigned int)v4;
}
