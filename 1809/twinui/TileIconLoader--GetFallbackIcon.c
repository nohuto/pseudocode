/*
 * XREFs of TileIconLoader::GetFallbackIcon @ 0x1803FA898
 * Callers:
 *     TileIconLoader::GetIconAsWicBitmap @ 0x1803FABDC (TileIconLoader--GetIconAsWicBitmap.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800218C8 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     TileIconLoader::GetFallbackIcon_0 @ 0x1803FA9E8 (TileIconLoader--GetFallbackIcon_0.c)
 */

__int64 __fastcall TileIconLoader::GetFallbackIcon(__int64 a1, __int64 a2, int a3, _QWORD *a4)
{
  int v7; // eax
  unsigned int FallbackIcon_0; // ebx
  __int64 v9; // r8
  __int64 v10; // rdx
  int v11; // eax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  PCWSTR pszPath; // [rsp+68h] [rbp+38h] BYREF
  int v15; // [rsp+70h] [rbp+40h] BYREF
  __int64 v16; // [rsp+78h] [rbp+48h] BYREF

  v15 = a3;
  *a4 = 0LL;
  v16 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  v7 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))a2)(
         a2,
         &GUID_b3a4b685_b685_4805_99d9_5dead2873236,
         &v16);
  FallbackIcon_0 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5A,
      (__int64)"shell\\lib\\tileiconloader\\lib\\tileiconloader.cpp",
      (const char *)(unsigned int)v7);
    goto LABEL_11;
  }
  pszPath = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)&pszPath,
    0LL);
  (*(void (__fastcall **)(__int64, __int64, PCWSTR *))(*(_QWORD *)a2 + 40LL))(a2, 2147844096LL, &pszPath);
  v15 = 0;
  if ( pszPath && PathIsExe(pszPath) )
  {
    v10 = 2LL;
    goto LABEL_9;
  }
  v11 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)a2 + 48LL))(a2, 0x20000000LL, &v15);
  if ( v11 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x6A,
      (__int64)"shell\\lib\\tileiconloader\\lib\\tileiconloader.cpp",
      (const char *)(unsigned int)v11);
LABEL_8:
    v10 = 0LL;
    goto LABEL_9;
  }
  if ( (v15 & 0x20000000) == 0 )
    goto LABEL_8;
  v10 = 3LL;
LABEL_9:
  FallbackIcon_0 = TileIconLoader::GetFallbackIcon_0(a1, v10, v9, a4, -2LL);
  if ( pszPath )
    CoTaskMemFree((LPVOID)pszPath);
LABEL_11:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  return FallbackIcon_0;
}
