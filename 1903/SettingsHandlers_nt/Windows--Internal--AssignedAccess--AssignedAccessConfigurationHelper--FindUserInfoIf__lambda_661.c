/*
 * XREFs of Windows::Internal::AssignedAccess::AssignedAccessConfigurationHelper::FindUserInfoIf__lambda_661bc23c674c805837064d315685ee67___ @ 0x18009FFE4
 * Callers:
 *     ?GetAssignedAccessTypeForUserWithoutGroup@AAManagerHelper@AssignedAccess@Internal@Windows@@AEAAJPEBGPEAW4AssignedAccessType@234@@Z @ 0x1800A0390 (-GetAssignedAccessTypeForUserWithoutGroup@AAManagerHelper@AssignedAccess@Internal@Windows@@AEAAJ.c)
 * Callees:
 *     ??1?$com_ptr_t@UIWebAccount@Credentials@Security@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180031ED8 (--1-$com_ptr_t@UIWebAccount@Credentials@Security@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@.c)
 *     ??1?$vector_range_nothrow@U?$IVectorView@PEAVAssignedAccessUserInfo@AssignedAccess@Internal@Windows@@@Collections@Foundation@Windows@@@wil@@QEAA@XZ @ 0x1800679A8 (--1-$vector_range_nothrow@U-$IVectorView@PEAVAssignedAccessUserInfo@AssignedAccess@Internal@Wind.c)
 *     ?begin@?$vector_range_nothrow@U?$IVectorView@PEAVLockScreenSettingsTileData@lockframework@@@Collections@Foundation@Windows@@@wil@@QEAA?AVvector_iterator_nothrow@12@XZ @ 0x180067C9C (-begin@-$vector_range_nothrow@U-$IVectorView@PEAVLockScreenSettingsTileData@lockframework@@@Coll.c)
 *     ?get_at_current@?$vector_range_nothrow@U?$IVectorView@PEAVLockScreenSettingsTileData@lockframework@@@Collections@Foundation@Windows@@@wil@@QEAAXI@Z @ 0x180067CD0 (-get_at_current@-$vector_range_nothrow@U-$IVectorView@PEAVLockScreenSettingsTileData@lockframewo.c)
 *     ??$GetRangeNoThrow@PEAVAssignedAccessUserInfo@AssignedAccess@Internal@Windows@@@wil@@YA?AV?$vector_range_nothrow@U?$IVectorView@PEAVAssignedAccessUserInfo@AssignedAccess@Internal@Windows@@@Collections@Foundation@Windows@@@0@PEAU?$IVectorView@PEAVAssignedAccessUserInfo@AssignedAccess@Internal@Windows@@@Collections@Foundation@Windows@@PEAJ@Z @ 0x18006E3F8 (--$GetRangeNoThrow@PEAVAssignedAccessUserInfo@AssignedAccess@Internal@Windows@@@wil@@YA-AV-$vect.c)
 *     _lambda_661bc23c674c805837064d315685ee67_::operator() @ 0x1800A0174 (_lambda_661bc23c674c805837064d315685ee67_--operator().c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACD68 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Windows::Internal::AssignedAccess::AssignedAccessConfigurationHelper::FindUserInfoIf__lambda_661bc23c674c805837064d315685ee67___(
        __int64 a1,
        __int64 *a2,
        _QWORD *a3)
{
  unsigned int v4; // ebx
  __int64 v5; // rax
  int v6; // eax
  int v7; // r14d
  __int64 v8; // rbx
  unsigned int i; // edi
  __int64 v10; // rcx
  __int64 v12; // [rsp+20h] [rbp-40h] BYREF
  unsigned int v13; // [rsp+28h] [rbp-38h]
  _BYTE v14[8]; // [rsp+30h] [rbp-30h] BYREF
  int v15; // [rsp+38h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  __int64 v17; // [rsp+80h] [rbp+20h] BYREF
  __int64 v18; // [rsp+88h] [rbp+28h] BYREF

  v17 = a1;
  if ( a2 )
  {
    *a3 = 0LL;
    v5 = *a2;
    v18 = 0LL;
    v6 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v5 + 80))(a2, &v18);
    v4 = v6;
    if ( v6 >= 0 )
    {
      wil::GetRangeNoThrow<Windows::Internal::AssignedAccess::AssignedAccessUserInfo *>((__int64)v14, v18);
      wil::vector_range_nothrow<Windows::Foundation::Collections::IVectorView<lockframework::LockScreenSettingsTileData *>>::begin(
        (__int64)v14,
        (__int64)&v12);
      v7 = v15;
      v8 = v12;
      for ( i = v13;
            **(int **)(v8 + 16) >= 0 && i != v7;
            wil::vector_range_nothrow<Windows::Foundation::Collections::IVectorView<lockframework::LockScreenSettingsTileData *>>::get_at_current(
              (__int64 *)v8,
              i) )
      {
        if ( (unsigned __int8)lambda_661bc23c674c805837064d315685ee67_::operator()(&v17, *(_QWORD *)(v8 + 32)) )
        {
          v10 = *(_QWORD *)(v8 + 32);
          if ( v10 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
            v10 = *(_QWORD *)(v8 + 32);
          }
          *a3 = v10;
          break;
        }
        ++i;
      }
      wil::vector_range_nothrow<Windows::Foundation::Collections::IVectorView<Windows::Internal::AssignedAccess::AssignedAccessUserInfo *>>::~vector_range_nothrow<Windows::Foundation::Collections::IVectorView<Windows::Internal::AssignedAccess::AssignedAccessUserInfo *>>((__int64)v14);
      v4 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x12,
        (unsigned int)"onecoreuap\\base\\embedded\\sys\\lockdown\\inc\\assignedaccessconfigurationhelper.h",
        (const char *)(unsigned int)v6,
        v12);
    }
    wil::com_ptr_t<Windows::Security::Credentials::IWebAccount,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Credentials::IWebAccount,wil::err_exception_policy>(&v18);
  }
  else
  {
    v4 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xF,
      (unsigned int)"onecoreuap\\base\\embedded\\sys\\lockdown\\inc\\assignedaccessconfigurationhelper.h",
      (const char *)0x80070057LL,
      v12);
  }
  return v4;
}
