/*
 * XREFs of _lambda_79f009b23088b8a5ebca1297f4390c86_::operator() @ 0x1803AE420
 * Callers:
 *     ?TryFallbackToFilePath@Common@ShellMRTHelper@@YAJPEAUHSTRING__@@00PEAPEAU3@@Z @ 0x1803B5530 (-TryFallbackToFilePath@Common@ShellMRTHelper@@YAJPEAUHSTRING__@@00PEAPEAU3@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?TryGetStagedPackagePathByFullNameAlloc@Common@ShellMRTHelper@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@PEBG@Z @ 0x1803B5898 (-TryGetStagedPackagePathByFullNameAlloc@Common@ShellMRTHelper@@YA-AV-$unique_any_t@V-$unique_sto.c)
 */

__int64 __fastcall lambda_79f009b23088b8a5ebca1297f4390c86_::operator()(HSTRING *a1, const WCHAR *a2, PWSTR *a3)
{
  const WCHAR *StringRawBuffer; // rax
  HRESULT v6; // eax
  unsigned __int32 v7; // ebx
  HSTRING v9; // rcx
  PCWSTR v10; // rax
  WCHAR *v11; // rbx
  HRESULT v12; // eax
  unsigned __int32 v13; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  PCWSTR pszPathIn; // [rsp+30h] [rbp+8h] BYREF

  *a3 = 0LL;
  if ( *a1 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(*a1, 0LL);
    v6 = PathAllocCombine(StringRawBuffer, a2, 1u, a3);
    v7 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x102,
        (__int64)"internal\\onecoreuapshell\\inc\\shellmrthelper.common.h",
        (const char *)(unsigned int)v6);
      return v7;
    }
  }
  else
  {
    v9 = a1[1];
    if ( v9 )
    {
      v10 = WindowsGetStringRawBuffer(v9, 0LL);
      ShellMRTHelper::Common::TryGetStagedPackagePathByFullNameAlloc(&pszPathIn, v10);
      v11 = (WCHAR *)pszPathIn;
      if ( pszPathIn )
      {
        v12 = PathAllocCombine(pszPathIn, a2, 1u, a3);
        v13 = v12;
        if ( v12 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x108,
            (__int64)"internal\\onecoreuapshell\\inc\\shellmrthelper.common.h",
            (const char *)(unsigned int)v12);
          CoTaskMemFree(v11);
          return v13;
        }
        CoTaskMemFree(v11);
      }
    }
  }
  return 0LL;
}
