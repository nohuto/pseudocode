/*
 * XREFs of _lambda_268b07d21abf1f0f6daf303cdd71b129_::operator() @ 0x18049648C
 * Callers:
 *     ?IsDefaultHandler@StateRepoNewMenuCache@@AEAA_NPEBGPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@@Z @ 0x180497A44 (-IsDefaultHandler@StateRepoNewMenuCache@@AEAA_NPEBGPEAUIFileTypeAssociation@StateRepository@Inte.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180019250 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180035B1C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_268b07d21abf1f0f6daf303cdd71b129_::operator()(__int64 a1)
{
  _QWORD *v2; // rax
  int v3; // eax
  unsigned int v4; // ebx
  HRESULT v5; // eax
  LPVOID v6; // rbx
  int v7; // eax
  const WCHAR *StringRawBuffer; // rax
  LPCWCH lpString1; // [rsp+30h] [rbp-20h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-18h] BYREF
  HSTRING string; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  string = 0LL;
  WindowsDeleteString(0LL);
  v2 = *(_QWORD **)a1;
  string = 0LL;
  v3 = (*(__int64 (__fastcall **)(_QWORD, HSTRING *))(*(_QWORD *)*v2 + 192LL))(*v2, &string);
  v4 = v3;
  if ( v3 >= 0 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    v5 = CoCreateInstance(
           &GUID_591209c7_767b_42b2_9fba_44ee4615f2c7,
           0LL,
           3u,
           &GUID_4e530b0a_e611_4c77_a3ac_9031d022281b,
           &ppv);
    v4 = v5;
    if ( v5 >= 0 )
    {
      lpString1 = 0LL;
      v6 = ppv;
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        (void **)&lpString1,
        0LL);
      v7 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD, __int64, LPCWCH *))(*(_QWORD *)v6 + 24LL))(
             v6,
             **(_QWORD **)(a1 + 8),
             0LL,
             1LL,
             &lpString1);
      v4 = v7;
      if ( v7 >= 0 )
      {
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
        v4 = 0;
        **(_BYTE **)(a1 + 16) = CompareStringOrdinal(lpString1, -1, StringRawBuffer, -1, 1) == 2;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xC7,
          (__int64)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
          (const char *)(unsigned int)v7);
      }
      if ( lpString1 )
        CoTaskMemFree((LPVOID)lpString1);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xC4,
        (__int64)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
        (const char *)(unsigned int)v5);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xC1,
      (__int64)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)(unsigned int)v3);
  }
  WindowsDeleteString(string);
  return v4;
}
