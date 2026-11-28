/*
 * XREFs of ?GetIdentityInfo@ApplicationIdentityInfo@@UEAAJPEAPEAG0@Z @ 0x18018E9C0
 * Callers:
 *     <none>
 * Callees:
 *     ??$make_unique_string@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x180064210 (--$make_unique_string@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTa.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ApplicationIdentityInfo::GetIdentityInfo(
        HSTRING *this,
        unsigned __int16 **a2,
        unsigned __int16 **a3)
{
  char *StringRawBuffer; // rax
  const char *v7; // r9
  char *v8; // rax
  const char *v9; // r9
  const char *v10; // r9
  unsigned __int16 *v11; // rax
  unsigned __int16 *v12; // rax
  __int64 result; // rax
  LPVOID v14[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  LPVOID pv; // [rsp+58h] [rbp+20h] BYREF

  v14[1] = (LPVOID)-2LL;
  try
  {
    *a2 = 0LL;
    *a3 = 0LL;
    StringRawBuffer = (char *)WindowsGetStringRawBuffer(this[7], 0LL);
    wil::make_unique_string<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      v14,
      StringRawBuffer,
      0xFFFFFFFFFFFFFFFFuLL,
      v7);
    v8 = (char *)WindowsGetStringRawBuffer(this[9], 0LL);
    wil::make_unique_string<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      &pv,
      v8,
      0xFFFFFFFFFFFFFFFFuLL,
      v9);
    v11 = (unsigned __int16 *)v14[0];
    v14[0] = 0LL;
    *a2 = v11;
    v12 = (unsigned __int16 *)pv;
    pv = 0LL;
    *a3 = v12;
    if ( pv )
      CoTaskMemFree(pv);
    if ( v14[0] )
      CoTaskMemFree(v14[0]);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xD9,
                           (__int64)"shell\\twinui\\centennial\\centennialactivation.cpp",
                           v10);
  }
  return result;
}
