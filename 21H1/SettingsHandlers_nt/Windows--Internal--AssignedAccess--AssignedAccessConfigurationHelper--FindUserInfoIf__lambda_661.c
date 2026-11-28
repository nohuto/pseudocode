/*
 * XREFs of Windows::Internal::AssignedAccess::AssignedAccessConfigurationHelper::FindUserInfoIf__lambda_661bc23c674c805837064d315685ee67___ @ 0x1802321A4
 * Callers:
 *     GetAssignedAccessTypeForUser @ 0x180230FBC (GetAssignedAccessTypeForUser.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?close_reset@?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@SAXPEAUHSTRING__@@@Z @ 0x18005AFA4 (-close_reset@-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-WindowsDeleteString@@YAJ0@ZU-$integ.c)
 *     ??Evector_iterator_nothrow@?$vector_range_nothrow@U?$IVectorView@PEAVAssignedAccessUserInfo@AssignedAccess@Internal@Windows@@@Collections@Foundation@Windows@@@wil@@QEAAAEAV012@XZ @ 0x180167458 (--Evector_iterator_nothrow@-$vector_range_nothrow@U-$IVectorView@PEAVAssignedAccessUserInfo@Assi.c)
 *     ??$GetRangeNoThrow@PEAVAssignedAccessUserInfo@AssignedAccess@Internal@Windows@@@wil@@YA?AV?$vector_range_nothrow@U?$IVectorView@PEAVAssignedAccessUserInfo@AssignedAccess@Internal@Windows@@@Collections@Foundation@Windows@@@0@PEAU?$IVectorView@PEAVAssignedAccessUserInfo@AssignedAccess@Internal@Windows@@@Collections@Foundation@Windows@@PEAJ@Z @ 0x180167578 (--$GetRangeNoThrow@PEAVAssignedAccessUserInfo@AssignedAccess@Internal@Windows@@@wil@@YA-AV-$vect.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::AssignedAccess::AssignedAccessConfigurationHelper::FindUserInfoIf__lambda_661bc23c674c805837064d315685ee67___(
        const wchar_t **a1,
        __int64 a2,
        _QWORD *a3)
{
  int v6; // eax
  unsigned int v7; // edi
  __int64 v8; // rcx
  int v9; // eax
  __int64 *v10; // rdi
  int v11; // ecx
  int v12; // r15d
  __int64 v13; // rsi
  const wchar_t *StringRawBuffer; // rax
  char v15; // si
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19[2]; // [rsp+20h] [rbp-50h] BYREF
  __int64 *v20; // [rsp+30h] [rbp-40h] BYREF
  int v21; // [rsp+38h] [rbp-38h]
  __int64 v22; // [rsp+40h] [rbp-30h] BYREF
  int v23; // [rsp+48h] [rbp-28h]
  int *v24; // [rsp+50h] [rbp-20h]
  __int64 v25; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]
  unsigned int v27; // [rsp+A8h] [rbp+38h] BYREF
  HSTRING string; // [rsp+B8h] [rbp+48h] BYREF

  v19[1] = -2LL;
  if ( a2 )
  {
    *a3 = 0LL;
    v19[0] = 0LL;
    v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 80LL))(a2, v19);
    v7 = v6;
    if ( v6 >= 0 )
    {
      wil::GetRangeNoThrow<Windows::Internal::AssignedAccess::AssignedAccessUserInfo *>((__int64)&v22, v19[0]);
      if ( *v24 >= 0 && v23 )
      {
        v8 = v25;
        if ( v25 )
        {
          v25 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
        }
        v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v22 + 48LL))(v22, 0LL, &v25);
        *v24 = v9;
      }
      v10 = &v22;
      v20 = &v22;
      v11 = 0;
      v21 = 0;
      v12 = v23;
      while ( *(int *)v10[2] >= 0 && v11 != v12 )
      {
        v13 = v10[4];
        string = 0LL;
        if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v13 + 88LL))(v13, &v27) < 0 || v27 > 1 )
          goto LABEL_20;
        if ( string )
          wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>::close_reset(string);
        string = 0LL;
        if ( (*(int (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v13 + 48LL))(v13, &string) < 0
          || (StringRawBuffer = (const wchar_t *)WindowsGetStringRawBuffer(string, 0LL), _wcsicmp(*a1, StringRawBuffer)) )
        {
LABEL_20:
          v15 = 0;
        }
        else
        {
          v15 = 1;
        }
        if ( string )
          WindowsDeleteString(string);
        if ( v15 )
        {
          v16 = v10[4];
          if ( v16 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 8LL))(v16);
            v16 = v10[4];
          }
          *a3 = v16;
          v17 = v25;
          if ( v25 )
          {
            v25 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
          }
          goto LABEL_32;
        }
        wil::vector_range_nothrow<Windows::Foundation::Collections::IVectorView<Windows::Internal::AssignedAccess::AssignedAccessUserInfo *>>::vector_iterator_nothrow::operator++(&v20);
        v11 = v21;
        v10 = v20;
      }
      v18 = v25;
      if ( v25 )
      {
        v25 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
      }
LABEL_32:
      v7 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x12,
        (__int64)"onecoreuap\\base\\embedded\\sys\\lockdown\\inc\\assignedaccessconfigurationhelper.h",
        (const char *)(unsigned int)v6);
    }
    if ( v19[0] )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v19[0] + 16LL))(v19[0]);
    return v7;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xF,
      (__int64)"onecoreuap\\base\\embedded\\sys\\lockdown\\inc\\assignedaccessconfigurationhelper.h",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
}
