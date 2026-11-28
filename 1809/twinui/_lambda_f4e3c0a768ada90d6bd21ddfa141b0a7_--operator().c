/*
 * XREFs of _lambda_f4e3c0a768ada90d6bd21ddfa141b0a7_::operator() @ 0x180021724
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f4e3c0a768ada90d6bd21ddfa141b0a7___::Run @ 0x18001F3F0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_f4e3c0a768ada90d6bd21ddfa141b0a7___--Run.c)
 * Callees:
 *     _anonymous_namespace_::GetPackageFamilyNameFromAumid @ 0x18002164C (_anonymous_namespace_--GetPackageFamilyNameFromAumid.c)
 *     ?GetStateHandle@CallerIdentity@@YAJPEBGPEAPEAX@Z @ 0x1800216E4 (-GetStateHandle@CallerIdentity@@YAJPEBGPEAPEAX@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800218C8 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z @ 0x180023978 (-SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z.c)
 *     ?GetStateRegKey@CallerIdentity@@YAJPEAXPEBGKPEAPEAUHKEY__@@@Z @ 0x180023F40 (-GetStateRegKey@CallerIdentity@@YAJPEAXPEBGKPEAPEAUHKEY__@@@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800250E8 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall lambda_f4e3c0a768ada90d6bd21ddfa141b0a7_::operator()(__int64 a1)
{
  int PackageFamilyNameFromAumid; // eax
  void **v3; // r8
  unsigned int v4; // edi
  CallerIdentity *v5; // rsi
  int StateRegKey; // eax
  unsigned __int32 v7; // eax
  int v8; // eax
  HKEY v9; // rcx
  HKEY v10; // rcx
  HKEY *v12; // [rsp+20h] [rbp-58h]
  int v13; // [rsp+20h] [rbp-58h]
  unsigned int v14; // [rsp+20h] [rbp-58h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+20h]
  LPVOID pv; // [rsp+A0h] [rbp+28h] BYREF
  HKEY phkResult; // [rsp+A8h] [rbp+30h] BYREF
  HKEY hKey; // [rsp+B0h] [rbp+38h] BYREF
  CallerIdentity *v19; // [rsp+B8h] [rbp+40h] BYREF

  pv = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
    &pv,
    0LL);
  PackageFamilyNameFromAumid = anonymous_namespace_::GetPackageFamilyNameFromAumid(
                                 *(const wchar_t **)(*(_QWORD *)a1 + 8LL),
                                 &pv);
  v4 = PackageFamilyNameFromAumid;
  if ( PackageFamilyNameFromAumid < 0
    || (PackageFamilyNameFromAumid = CallerIdentity::GetStateHandle((CallerIdentity *)pv, (unsigned __int16 *)&v19, v3),
        v4 = PackageFamilyNameFromAumid,
        PackageFamilyNameFromAumid < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5B5,
      (unsigned int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)PackageFamilyNameFromAumid,
      (int)v12);
  }
  else
  {
    v5 = v19;
    hKey = 0LL;
    StateRegKey = CallerIdentity::GetStateRegKey(v19, 0LL, (const unsigned __int16 *)0x2001F, (unsigned int)&hKey, v12);
    v4 = StateRegKey;
    if ( StateRegKey < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5B5,
        (unsigned int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)StateRegKey,
        v13);
    }
    else
    {
      phkResult = 0LL;
      v7 = RegCreateKeyExW(hKey, L"PersistedTitleBarData", 0, 0LL, 0, 0xF003Fu, 0LL, &phkResult, 0LL);
      if ( v7 )
      {
        v4 = wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x5B5,
               (unsigned int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
               (const char *)v7,
               v14);
      }
      else
      {
        v8 = SHRegSetBOOL(phkResult, *(const unsigned __int16 **)(*(_QWORD *)a1 + 8LL), L"ExtendViewIntoTitleBar", 1);
        v4 = v8;
        if ( v8 < 0 )
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x5B5,
            (unsigned int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            (const char *)(unsigned int)v8,
            v14);
        else
          v4 = 0;
      }
      v9 = phkResult;
      phkResult = 0LL;
      if ( v9 )
        RegCloseKey(v9);
    }
    v10 = hKey;
    hKey = 0LL;
    if ( v10 )
      RegCloseKey(v10);
    CloseState(v5);
  }
  if ( pv )
    CoTaskMemFree(pv);
  return v4;
}
