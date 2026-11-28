/*
 * XREFs of _lambda_2653779511ef6ca074efc7050a5d5314_::operator() @ 0x18006949C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2653779511ef6ca074efc7050a5d5314___::Run @ 0x180069490 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_2653779511ef6ca074efc7050a5d5314___--Run.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800695E8 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z @ 0x180069628 (-SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z.c)
 *     ?GetStateHandle@CallerIdentity@@YAJPEBGPEAPEAX@Z @ 0x180069720 (-GetStateHandle@CallerIdentity@@YAJPEBGPEAPEAX@Z.c)
 *     _anonymous_namespace_::GetPackageFamilyNameFromAumid @ 0x180069754 (_anonymous_namespace_--GetPackageFamilyNameFromAumid.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18007A284 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetStateRegKey@CallerIdentity@@YAJPEAXPEBGKPEAPEAUHKEY__@@@Z @ 0x18007D1C0 (-GetStateRegKey@CallerIdentity@@YAJPEAXPEBGKPEAPEAUHKEY__@@@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall lambda_2653779511ef6ca074efc7050a5d5314_::operator()(__int64 a1)
{
  HRESULT PackageFamilyNameFromAumid; // eax
  unsigned int v3; // edi
  void *v4; // rsi
  HRESULT StateRegKey; // eax
  LSTATUS Key; // eax
  HRESULT v7; // eax
  HKEY__ *obj; // rcx
  HKEY__ *v9; // rcx
  void *retaddr; // [rsp+98h] [rbp+20h]
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > packageFamilyName; // [rsp+A0h] [rbp+28h] BYREF
  CAutoHandle<HKEY__ *> shKeyPickerBase; // [rsp+A8h] [rbp+30h] BYREF
  CAutoHandle<HKEY__ *> shKeyBase; // [rsp+B0h] [rbp+38h] BYREF
  void *hState; // [rsp+B8h] [rbp+40h] BYREF

  packageFamilyName.m_ptr = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
    &packageFamilyName,
    0LL);
  PackageFamilyNameFromAumid = anonymous_namespace_::GetPackageFamilyNameFromAumid(
                                 *(const wchar_t **)(*(_QWORD *)a1 + 8LL),
                                 &packageFamilyName.m_ptr);
  v3 = PackageFamilyNameFromAumid;
  if ( PackageFamilyNameFromAumid < 0
    || (PackageFamilyNameFromAumid = CallerIdentity::GetStateHandle(packageFamilyName.m_ptr, &hState),
        v3 = PackageFamilyNameFromAumid,
        PackageFamilyNameFromAumid < 0) )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x5ABu,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      PackageFamilyNameFromAumid);
  }
  else
  {
    v4 = hState;
    shKeyBase._obj = 0LL;
    StateRegKey = CallerIdentity::GetStateRegKey(hState, 0LL, 0x2001Fu, &shKeyBase._obj);
    v3 = StateRegKey;
    if ( StateRegKey < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x5ABu,
        "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        StateRegKey);
    }
    else
    {
      shKeyPickerBase._obj = 0LL;
      Key = RegCreateKeyExW(
              shKeyBase._obj,
              L"PersistedTitleBarData",
              0,
              0LL,
              0,
              0xF003Fu,
              0LL,
              &shKeyPickerBase._obj,
              0LL);
      if ( Key )
      {
        v3 = wil::details::in1diag3::Return_Win32(
               retaddr,
               0x5ABu,
               "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
               Key);
      }
      else
      {
        v7 = SHRegSetBOOL(shKeyPickerBase._obj, *(const wchar_t **)(*(_QWORD *)a1 + 8LL), L"ExtendViewIntoTitleBar", 1);
        v3 = v7;
        if ( v7 < 0 )
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            0x5ABu,
            "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            v7);
        else
          v3 = 0;
      }
      obj = shKeyPickerBase._obj;
      shKeyPickerBase._obj = 0LL;
      if ( obj )
        RegCloseKey(obj);
    }
    v9 = shKeyBase._obj;
    shKeyBase._obj = 0LL;
    if ( v9 )
      RegCloseKey(v9);
    CloseState(v4);
  }
  if ( packageFamilyName.m_ptr )
    CoTaskMemFree(packageFamilyName.m_ptr);
  return v3;
}
