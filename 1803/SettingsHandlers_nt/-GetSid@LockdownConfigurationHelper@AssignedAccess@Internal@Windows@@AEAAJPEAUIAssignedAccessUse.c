/*
 * XREFs of ?GetSid@LockdownConfigurationHelper@AssignedAccess@Internal@Windows@@AEAAJPEAUIAssignedAccessUserInfo@234@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@34@@Z @ 0x18005B6D4
 * Callers:
 *     ?GetSingleAppInfo@LockdownConfigurationHelper@AssignedAccess@Internal@Windows@@QEAAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@34@0PEAW4ConfigSource@234@@Z @ 0x18005B78C (-GetSingleAppInfo@LockdownConfigurationHelper@AssignedAccess@Internal@Windows@@QEAAJAEAV-$Native.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800B956C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHSTRING__@@XZ @ 0x1800BE8B4 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-WindowsDele.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x1800C6C8C (--1String@Internal@Windows@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::AssignedAccess::LockdownConfigurationHelper::GetSid(
        __int64 a1,
        __int64 *a2,
        __int64 a3)
{
  __int64 v5; // rbx
  __int64 v6; // rax
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  PCWSTR StringRawBuffer; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  HSTRING string; // [rsp+40h] [rbp+8h] BYREF

  string = 0LL;
  v5 = *a2;
  v6 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t>>>::operator&(&string);
  v7 = (*(__int64 (__fastcall **)(__int64 *, __int64))(v5 + 48))(a2, v6);
  v8 = v7;
  if ( v7 >= 0 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           a3,
           StringRawBuffer,
           -1LL);
    v8 = v7;
    if ( v7 >= 0 )
    {
      v8 = 0;
      goto LABEL_7;
    }
    v9 = 94LL;
  }
  else
  {
    v9 = 93LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\lockdown\\lockdownconfigurationhelper.h",
    (const char *)(unsigned int)v7,
    -2);
LABEL_7:
  Windows::Internal::String::~String((Windows::Internal::String *)&string);
  return v8;
}
