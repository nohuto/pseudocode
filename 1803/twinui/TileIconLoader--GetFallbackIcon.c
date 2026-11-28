/*
 * XREFs of TileIconLoader::GetFallbackIcon @ 0x1803B5180
 * Callers:
 *     TileIconLoader::GetIconAsWicBitmap @ 0x1803B5484 (TileIconLoader--GetIconAsWicBitmap.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18000B510 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     TileIconLoader::GetFallbackIcon_0 @ 0x1803B52C4 (TileIconLoader--GetFallbackIcon_0.c)
 */

__int64 __fastcall TileIconLoader::GetFallbackIcon(__int64 a1, __int64 a2, int a3, _QWORD *a4)
{
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // r8
  __int64 v10; // rdx
  int v11; // eax
  int FallbackIcon_0; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+28h]
  PCWSTR pszPath; // [rsp+58h] [rbp+38h] BYREF
  int v16; // [rsp+60h] [rbp+40h] BYREF
  __int64 v17; // [rsp+68h] [rbp+48h] BYREF

  v16 = a3;
  *a4 = 0LL;
  v17 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  v7 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))a2)(
         a2,
         &GUID_b3a4b685_b685_4805_99d9_5dead2873236,
         &v17);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      81LL,
      (__int64)"shell\\lib\\tileiconloader\\tileiconloader.cpp",
      (const char *)(unsigned int)v7);
    goto LABEL_13;
  }
  pszPath = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)&pszPath,
    0LL);
  (*(void (__fastcall **)(__int64, __int64, PCWSTR *))(*(_QWORD *)a2 + 40LL))(a2, 2147844096LL, &pszPath);
  v16 = 0;
  if ( pszPath && PathIsExe(pszPath) )
  {
    v10 = 2LL;
  }
  else
  {
    v11 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)a2 + 48LL))(a2, 0x20000000LL, &v16);
    if ( v11 >= 0 )
    {
      if ( (v16 & 0x20000000) != 0 )
      {
        v10 = 3LL;
        goto LABEL_9;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        97LL,
        (__int64)"shell\\lib\\tileiconloader\\tileiconloader.cpp",
        (const char *)(unsigned int)v11);
    }
    v10 = 0LL;
  }
LABEL_9:
  FallbackIcon_0 = TileIconLoader::GetFallbackIcon_0(a1, v10, v9, a4);
  v8 = FallbackIcon_0;
  if ( FallbackIcon_0 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      106LL,
      (__int64)"shell\\lib\\tileiconloader\\tileiconloader.cpp",
      (const char *)(unsigned int)FallbackIcon_0);
  if ( pszPath )
    CoTaskMemFree((LPVOID)pszPath);
LABEL_13:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  return v8;
}
