/*
 * XREFs of ?SetEnlightenedUserAboutApp@CEnlightenmentPromptHelpers@@UEAAJPEAUHSTRING__@@@Z @ 0x1803E7840
 * Callers:
 *     <none>
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180070C6C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x1802130D0 (-SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 *     ?ComputeUserHash@@YAJPEBGPEAPEAG@Z @ 0x1803E723C (-ComputeUserHash@@YAJPEBGPEAPEAG@Z.c)
 *     ?EnsureCallingProcessIsShellExperience@CallerIdentity@@YAJXZ @ 0x180556D78 (-EnsureCallingProcessIsShellExperience@CallerIdentity@@YAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CEnlightenmentPromptHelpers::SetEnlightenedUserAboutApp(
        CEnlightenmentPromptHelpers *this,
        HSTRING a2)
{
  int IsShellExperience; // eax
  unsigned int v4; // ebx
  const unsigned __int16 *StringRawBuffer; // rsi
  int v7; // eax
  unsigned int v8; // edi
  void *v9; // rbx
  __int64 v10; // rdx
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  IsShellExperience = CallerIdentity::EnsureCallingProcessIsShellExperience(this);
  v4 = IsShellExperience;
  if ( IsShellExperience < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x87,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\EnlightenmentPromptHelpers.cpp",
      (const char *)(unsigned int)IsShellExperience);
    return v4;
  }
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  pv = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    &pv,
    0LL);
  v7 = ComputeUserHash(StringRawBuffer, (char **)&pv);
  v8 = v7;
  v9 = pv;
  if ( v7 >= 0 )
  {
    v7 = SHRegSetString(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\FileAssociations\\MicrosoftExperiences",
           StringRawBuffer,
           (BYTE *)pv);
    v8 = v7;
    if ( v7 >= 0 )
    {
      v8 = 0;
      goto LABEL_9;
    }
    v10 = 142LL;
  }
  else
  {
    v10 = 139LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\EnlightenmentPromptHelpers.cpp",
    (const char *)(unsigned int)v7);
LABEL_9:
  if ( v9 )
    CoTaskMemFree(v9);
  return v8;
}
