/*
 * XREFs of ?GetIdentityInfo@ApplicationIdentityInfo@@UEAAJPEAPEAG0@Z @ 0x18011CBC0
 * Callers:
 *     <none>
 * Callees:
 *     ??$make_unique_string@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x1800DBB40 (--$make_unique_string@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTa.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ApplicationIdentityInfo::GetIdentityInfo(
        HSTRING *this,
        unsigned __int16 **a2,
        unsigned __int16 **a3)
{
  char *StringRawBuffer; // rax
  char *v7; // rax
  const char *v8; // r9
  unsigned __int16 *v9; // rax
  unsigned __int16 *v10; // rax
  __int64 result; // rax
  LPVOID v12[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  LPVOID pv; // [rsp+58h] [rbp+20h] BYREF

  v12[1] = (LPVOID)-2LL;
  try
  {
    *a2 = 0LL;
    *a3 = 0LL;
    StringRawBuffer = (char *)WindowsGetStringRawBuffer(this[7], 0LL);
    wil::make_unique_string<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>(
      v12,
      StringRawBuffer,
      0xFFFFFFFFFFFFFFFFuLL);
    v7 = (char *)WindowsGetStringRawBuffer(this[9], 0LL);
    wil::make_unique_string<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>(
      &pv,
      v7,
      0xFFFFFFFFFFFFFFFFuLL);
    v9 = (unsigned __int16 *)v12[0];
    v12[0] = 0LL;
    *a2 = v9;
    v10 = (unsigned __int16 *)pv;
    pv = 0LL;
    *a3 = v10;
    if ( pv )
      CoTaskMemFree(pv);
    if ( v12[0] )
      CoTaskMemFree(v12[0]);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xD4,
                           (__int64)"shell\\twinui\\centennial\\centennialactivation.cpp",
                           v8);
  }
  return result;
}
